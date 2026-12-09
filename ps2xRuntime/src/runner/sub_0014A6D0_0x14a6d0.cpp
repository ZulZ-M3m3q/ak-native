#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0014A6D0
// Address: 0x14a6d0 - 0x14a830
void sub_0014A6D0_0x14a6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A6D0_0x14a6d0");
#endif

    switch (ctx->pc) {
        case 0x14a6ecu: goto label_14a6ec;
        case 0x14a700u: goto label_14a700;
        case 0x14a770u: goto label_14a770;
        case 0x14a77cu: goto label_14a77c;
        case 0x14a788u: goto label_14a788;
        case 0x14a794u: goto label_14a794;
        case 0x14a7a0u: goto label_14a7a0;
        case 0x14a7a8u: goto label_14a7a8;
        case 0x14a7b8u: goto label_14a7b8;
        case 0x14a7c8u: goto label_14a7c8;
        case 0x14a7ecu: goto label_14a7ec;
        case 0x14a800u: goto label_14a800;
        case 0x14a814u: goto label_14a814;
        default: break;
    }

    ctx->pc = 0x14a6d0u;

    // 0x14a6d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x14a6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x14a6d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14a6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a6d8: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x14a6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    // 0x14a6dc: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x14a6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x14a6e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14a6e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a6e4: 0xc05637c  jal         func_158DF0
    ctx->pc = 0x14A6E4u;
    SET_GPR_U32(ctx, 31, 0x14A6ECu);
    ctx->pc = 0x14A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A6E4u;
    // 0x14a6e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158DF0u, 0x14A6E4u, 0x14A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A6ECu;
label_14a6ec:
    // 0x14a6ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14a6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14a6f0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x14a6f0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a6f4: 0x25efaa44  addiu       $t7, $t7, -0x55BC
    ctx->pc = 0x14a6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945348));
    // 0x14a6f8: 0x27ae0010  addiu       $t6, $sp, 0x10
    ctx->pc = 0x14a6f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14a6fc: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x14a6fcu;
    { uint32_t bits = FAST_READ32(0x37AA44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_14a700:
    // 0x14a700: 0xc5c20008  lwc1        $f2, 0x8($t6)
    ctx->pc = 0x14a700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14a704: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x14a704u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x14a708: 0xc5c1000c  lwc1        $f1, 0xC($t6)
    ctx->pc = 0x14a708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14a70c: 0x2daf0003  sltiu       $t7, $t5, 0x3
    ctx->pc = 0x14a70cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x14a710: 0xc5c00010  lwc1        $f0, 0x10($t6)
    ctx->pc = 0x14a710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a714: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x14a714u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x14a718: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x14a718u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x14a71c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x14a71cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x14a720: 0xe5c20008  swc1        $f2, 0x8($t6)
    ctx->pc = 0x14a720u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    // 0x14a724: 0xe5c1000c  swc1        $f1, 0xC($t6)
    ctx->pc = 0x14a724u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 12), bits); }
    // 0x14a728: 0xe5c00010  swc1        $f0, 0x10($t6)
    ctx->pc = 0x14a728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 16), bits); }
    // 0x14a72c: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x14A72Cu;
    {
        const bool branch_taken_0x14a72c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A72Cu;
        // 0x14a730: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a72c) {
            ctx->pc = 0x14A700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a700;
        }
    }
    ctx->pc = 0x14A734u;
    // 0x14a734: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14a734u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14a738: 0xc7a20068  lwc1        $f2, 0x68($sp)
    ctx->pc = 0x14a738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14a73c: 0x25efaa44  addiu       $t7, $t7, -0x55BC
    ctx->pc = 0x14a73cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945348));
    // 0x14a740: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x14a740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14a744: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x14a744u;
    { uint32_t bits = FAST_READ32(0x37AA44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14a748: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14a748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a74c: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x14a74cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14a750: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14a750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a754: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x14a754u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x14a758: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x14a758u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x14a75c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x14a75cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x14a760: 0xe7a20068  swc1        $f2, 0x68($sp)
    ctx->pc = 0x14a760u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x14a764: 0xe7a1006c  swc1        $f1, 0x6C($sp)
    ctx->pc = 0x14a764u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x14a768: 0xc0529aa  jal         func_14A6A8
    ctx->pc = 0x14A768u;
    SET_GPR_U32(ctx, 31, 0x14A770u);
    ctx->pc = 0x14A76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A768u;
    // 0x14a76c: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A6A8u, 0x14A768u, 0x14A770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A770u;
label_14a770:
    // 0x14a770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14a770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a774: 0xc052a1a  jal         func_14A868
    ctx->pc = 0x14A774u;
    SET_GPR_U32(ctx, 31, 0x14A77Cu);
    ctx->pc = 0x14A778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A774u;
    // 0x14a778: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A868u, 0x14A774u, 0x14A77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A77Cu;
label_14a77c:
    // 0x14a77c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x14a77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a780: 0xc05637c  jal         func_158DF0
    ctx->pc = 0x14A780u;
    SET_GPR_U32(ctx, 31, 0x14A788u);
    ctx->pc = 0x14A784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A780u;
    // 0x14a784: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158DF0u, 0x14A780u, 0x14A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A788u;
label_14a788:
    // 0x14a788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14a788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a78c: 0xc0529aa  jal         func_14A6A8
    ctx->pc = 0x14A78Cu;
    SET_GPR_U32(ctx, 31, 0x14A794u);
    ctx->pc = 0x14A790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A78Cu;
    // 0x14a790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A6A8u, 0x14A78Cu, 0x14A794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A794u;
label_14a794:
    // 0x14a794: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x14a794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a798: 0xc052a1a  jal         func_14A868
    ctx->pc = 0x14A798u;
    SET_GPR_U32(ctx, 31, 0x14A7A0u);
    ctx->pc = 0x14A79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A798u;
    // 0x14a79c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A868u, 0x14A798u, 0x14A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A7A0u;
label_14a7a0:
    // 0x14a7a0: 0xc050fde  jal         func_143F78
    ctx->pc = 0x14A7A0u;
    SET_GPR_U32(ctx, 31, 0x14A7A8u);
    ctx->pc = 0x14A7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A7A0u;
    // 0x14a7a4: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143F78u, 0x14A7A0u, 0x14A7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A7A8u;
label_14a7a8:
    // 0x14a7a8: 0xc7ac0080  lwc1        $f12, 0x80($sp)
    ctx->pc = 0x14a7a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a7ac: 0xc7ad0084  lwc1        $f13, 0x84($sp)
    ctx->pc = 0x14a7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a7b0: 0xc067fb6  jal         func_19FED8
    ctx->pc = 0x14A7B0u;
    SET_GPR_U32(ctx, 31, 0x14A7B8u);
    ctx->pc = 0x14A7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A7B0u;
    // 0x14a7b4: 0xc7ae0088  lwc1        $f14, 0x88($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FED8u, 0x14A7B0u, 0x14A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A7B8u;
label_14a7b8:
    // 0x14a7b8: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x14a7b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14a7bc: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x14a7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x14a7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x14A7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A7C0u;
        // 0x14a7c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A7C8u;
label_14a7c8:
    // 0x14a7c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14a7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14a7cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14a7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14a7d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14a7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14a7d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14a7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14a7d8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x14a7d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a7dc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x14a7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x14a7e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14a7e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a7e4: 0xc052a0c  jal         func_14A830
    ctx->pc = 0x14A7E4u;
    SET_GPR_U32(ctx, 31, 0x14A7ECu);
    ctx->pc = 0x14A7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A7E4u;
    // 0x14a7e8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A830u, 0x14A7E4u, 0x14A7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A7ECu;
label_14a7ec:
    // 0x14a7ec: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14a7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14a7f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14a7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a7f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14a7f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a7f8: 0xc059838  jal         func_1660E0
    ctx->pc = 0x14A7F8u;
    SET_GPR_U32(ctx, 31, 0x14A800u);
    ctx->pc = 0x14A7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A7F8u;
    // 0x14a7fc: 0x24840628  addiu       $a0, $a0, 0x628 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x14A7F8u, 0x14A800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A800u;
label_14a800:
    // 0x14a800: 0xae220134  sw          $v0, 0x134($s1)
    ctx->pc = 0x14a800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 2));
    // 0x14a804: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14a804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a808: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14a808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a80c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x14A80Cu;
    SET_GPR_U32(ctx, 31, 0x14A814u);
    ctx->pc = 0x14A810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A80Cu;
    // 0x14a810: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x14A80Cu, 0x14A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A814u;
label_14a814:
    // 0x14a814: 0xae200130  sw          $zero, 0x130($s1)
    ctx->pc = 0x14a814u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 304), GPR_U32(ctx, 0));
    // 0x14a818: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14a818u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14a81c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14a81cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14a820: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14a820u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14a824: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x14a824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14a828: 0x3e00008  jr          $ra
    ctx->pc = 0x14A828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A828u;
        // 0x14a82c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A830u;
}
