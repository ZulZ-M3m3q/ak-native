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

// Function: sub_0018D8F8
// Address: 0x18d8f8 - 0x18dd40
void sub_0018D8F8_0x18d8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D8F8_0x18d8f8");
#endif

    switch (ctx->pc) {
        case 0x18d964u: goto label_18d964;
        case 0x18d980u: goto label_18d980;
        case 0x18d98cu: goto label_18d98c;
        case 0x18d9a8u: goto label_18d9a8;
        case 0x18d9ccu: goto label_18d9cc;
        case 0x18d9d8u: goto label_18d9d8;
        case 0x18da04u: goto label_18da04;
        case 0x18da08u: goto label_18da08;
        case 0x18da14u: goto label_18da14;
        case 0x18da24u: goto label_18da24;
        case 0x18da30u: goto label_18da30;
        case 0x18da44u: goto label_18da44;
        case 0x18da8cu: goto label_18da8c;
        case 0x18da94u: goto label_18da94;
        case 0x18dae8u: goto label_18dae8;
        case 0x18dafcu: goto label_18dafc;
        case 0x18db0cu: goto label_18db0c;
        case 0x18db34u: goto label_18db34;
        case 0x18db54u: goto label_18db54;
        case 0x18db70u: goto label_18db70;
        case 0x18dc0cu: goto label_18dc0c;
        case 0x18dc2cu: goto label_18dc2c;
        case 0x18dc3cu: goto label_18dc3c;
        case 0x18dc58u: goto label_18dc58;
        case 0x18dc74u: goto label_18dc74;
        case 0x18dc88u: goto label_18dc88;
        case 0x18dcb8u: goto label_18dcb8;
        case 0x18dd10u: goto label_18dd10;
        case 0x18dd28u: goto label_18dd28;
        default: break;
    }

    ctx->pc = 0x18d8f8u;

    // 0x18d8f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x18d8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x18d8fc: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x18d8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x18d900: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x18d900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x18d904: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x18d904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x18d908: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x18d908u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x18d90c: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x18d90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
    // 0x18d910: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18d910u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d914: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x18d914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x18d918: 0x2610dc68  addiu       $s0, $s0, -0x2398
    ctx->pc = 0x18d918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958184));
    // 0x18d91c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x18d91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x18d920: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x18d920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d924: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x18d924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x18d928: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x18d928u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d92c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x18d92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x18d930: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x18d930u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d934: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x18d934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
    // 0x18d938: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x18d938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d93c: 0xe7b70084  swc1        $f23, 0x84($sp)
    ctx->pc = 0x18d93cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x18d940: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x18d940u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d944: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x18d944u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x18d948: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x18d948u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d94c: 0xe7b5007c  swc1        $f21, 0x7C($sp)
    ctx->pc = 0x18d94cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x18d950: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18d950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d954: 0xe7b40078  swc1        $f20, 0x78($sp)
    ctx->pc = 0x18d954u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x18d958: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x18d958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d95c: 0xc063b94  jal         func_18EE50
    ctx->pc = 0x18D95Cu;
    SET_GPR_U32(ctx, 31, 0x18D964u);
    ctx->pc = 0x18D960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D95Cu;
    // 0x18d960: 0x27b70010  addiu       $s7, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE50u, 0x18D95Cu, 0x18D964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D964u;
label_18d964:
    // 0x18d964: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18d964u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18d968: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x18d968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x18d96c: 0x25efb7ac  addiu       $t7, $t7, -0x4854
    ctx->pc = 0x18d96cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948780));
    // 0x18d970: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18d970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d974: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x18d974u;
    { uint32_t bits = FAST_READ32(0x37B7ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18d978: 0xc063b94  jal         func_18EE50
    ctx->pc = 0x18D978u;
    SET_GPR_U32(ctx, 31, 0x18D980u);
    ctx->pc = 0x18D97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D978u;
    // 0x18d97c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE50u, 0x18D978u, 0x18D980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D980u;
label_18d980:
    // 0x18d980: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x18d980u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
    // 0x18d984: 0xc063b8e  jal         func_18EE38
    ctx->pc = 0x18D984u;
    SET_GPR_U32(ctx, 31, 0x18D98Cu);
    ctx->pc = 0x18D988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D984u;
    // 0x18d988: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE38u, 0x18D984u, 0x18D98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D98Cu;
label_18d98c:
    // 0x18d98c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x18d98cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x18d990: 0x92a40007  lbu         $a0, 0x7($s5)
    ctx->pc = 0x18d990u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x18d994: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x18d994u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x18d998: 0xc66d0010  lwc1        $f13, 0x10($s3)
    ctx->pc = 0x18d998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x18d99c: 0xc66e0014  lwc1        $f14, 0x14($s3)
    ctx->pc = 0x18d99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x18d9a0: 0xc0638ba  jal         func_18E2E8
    ctx->pc = 0x18D9A0u;
    SET_GPR_U32(ctx, 31, 0x18D9A8u);
    ctx->pc = 0x18D9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D9A0u;
    // 0x18d9a4: 0xc66f000c  lwc1        $f15, 0xC($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E2E8u, 0x18D9A0u, 0x18D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D9A8u;
label_18d9a8:
    // 0x18d9a8: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x18d9a8u;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x18d9ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18d9acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d9b0: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x18d9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d9b4: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x18d9b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d9b8: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x18D9B8u;
    {
        const bool branch_taken_0x18d9b8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18D9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D9B8u;
        // 0x18d9bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d9b8) {
            ctx->pc = 0x18DA08u;
            goto label_18da08;
        }
    }
    ctx->pc = 0x18D9C0u;
    // 0x18d9c0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x18d9c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18d9c4: 0xc063b94  jal         func_18EE50
    ctx->pc = 0x18D9C4u;
    SET_GPR_U32(ctx, 31, 0x18D9CCu);
    ctx->pc = 0x18D9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D9C4u;
    // 0x18d9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE50u, 0x18D9C4u, 0x18D9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D9CCu;
label_18d9cc:
    // 0x18d9cc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x18d9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d9d0: 0xc0639a8  jal         func_18E6A0
    ctx->pc = 0x18D9D0u;
    SET_GPR_U32(ctx, 31, 0x18D9D8u);
    ctx->pc = 0x18D9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D9D0u;
    // 0x18d9d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E6A0u, 0x18D9D0u, 0x18D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D9D8u;
label_18d9d8:
    // 0x18d9d8: 0xc66e0000  lwc1        $f14, 0x0($s3)
    ctx->pc = 0x18d9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x18d9dc: 0x46007034  c.lt.s      $f14, $f0
    ctx->pc = 0x18d9dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[14], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d9e0: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x18D9E0u;
    {
        const bool branch_taken_0x18d9e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D9E0u;
        // 0x18d9e4: 0x46000406  mov.s       $f16, $f0 (Delay Slot)
        ctx->f[16] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d9e0) {
            ctx->pc = 0x18DA94u;
            goto label_18da94;
        }
    }
    ctx->pc = 0x18D9E8u;
    // 0x18d9e8: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x18d9e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d9ec: 0x46008034  c.lt.s      $f16, $f0
    ctx->pc = 0x18d9ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[16], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d9f0: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x18D9F0u;
    {
        const bool branch_taken_0x18d9f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D9F0u;
        // 0x18d9f4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d9f0) {
            ctx->pc = 0x18DA8Cu;
            goto label_18da8c;
        }
    }
    ctx->pc = 0x18D9F8u;
    // 0x18d9f8: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x18d9f8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x18d9fc: 0xc063996  jal         func_18E658
    ctx->pc = 0x18D9FCu;
    SET_GPR_U32(ctx, 31, 0x18DA04u);
    ctx->pc = 0x18DA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D9FCu;
    // 0x18da00: 0xc66d0008  lwc1        $f13, 0x8($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E658u, 0x18D9FCu, 0x18DA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA04u;
label_18da04:
    // 0x18da04: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x18da04u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
label_18da08:
    // 0x18da08: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18da08u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18da0c: 0xc0639e0  jal         func_18E780
    ctx->pc = 0x18DA0Cu;
    SET_GPR_U32(ctx, 31, 0x18DA14u);
    ctx->pc = 0x18DA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA0Cu;
    // 0x18da10: 0x92a40004  lbu         $a0, 0x4($s5) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E780u, 0x18DA0Cu, 0x18DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA14u;
label_18da14:
    // 0x18da14: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x18da14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18da18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18da18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18da1c: 0xc063902  jal         func_18E408
    ctx->pc = 0x18DA1Cu;
    SET_GPR_U32(ctx, 31, 0x18DA24u);
    ctx->pc = 0x18DA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA1Cu;
    // 0x18da20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E408u, 0x18DA1Cu, 0x18DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA24u;
label_18da24:
    // 0x18da24: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x18da24u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x18da28: 0xc063954  jal         func_18E550
    ctx->pc = 0x18DA28u;
    SET_GPR_U32(ctx, 31, 0x18DA30u);
    ctx->pc = 0x18DA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA28u;
    // 0x18da2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E550u, 0x18DA28u, 0x18DA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA30u;
label_18da30:
    // 0x18da30: 0x4616b802  mul.s       $f0, $f23, $f22
    ctx->pc = 0x18da30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[22]);
    // 0x18da34: 0xa6820004  sh          $v0, 0x4($s4)
    ctx->pc = 0x18da34u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x18da38: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18da38u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18da3c: 0xc06393a  jal         func_18E4E8
    ctx->pc = 0x18DA3Cu;
    SET_GPR_U32(ctx, 31, 0x18DA44u);
    ctx->pc = 0x18DA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA3Cu;
    // 0x18da40: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E4E8u, 0x18DA3Cu, 0x18DA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA44u;
label_18da44:
    // 0x18da44: 0xa290000c  sb          $s0, 0xC($s4)
    ctx->pc = 0x18da44u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 16));
    // 0x18da48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18da48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18da4c: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x18da4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x18da50: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x18da50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18da54: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x18da54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18da58: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x18da58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18da5c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x18da5cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18da60: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x18da60u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18da64: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x18da64u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x18da68: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x18da68u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18da6c: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x18da6cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x18da70: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x18da70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18da74: 0xc7b70084  lwc1        $f23, 0x84($sp)
    ctx->pc = 0x18da74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x18da78: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x18da78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x18da7c: 0xc7b5007c  lwc1        $f21, 0x7C($sp)
    ctx->pc = 0x18da7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18da80: 0xc7b40078  lwc1        $f20, 0x78($sp)
    ctx->pc = 0x18da80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18da84: 0x3e00008  jr          $ra
    ctx->pc = 0x18DA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA84u;
        // 0x18da88: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DA8Cu;
label_18da8c:
    // 0x18da8c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x18DA8Cu;
    {
        const bool branch_taken_0x18da8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA8Cu;
        // 0x18da90: 0xc6760008  lwc1        $f22, 0x8($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18da8c) {
            ctx->pc = 0x18DA08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18da08;
        }
    }
    ctx->pc = 0x18DA94u;
label_18da94:
    // 0x18da94: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x18DA94u;
    {
        const bool branch_taken_0x18da94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA94u;
        // 0x18da98: 0x4600ad86  mov.s       $f22, $f21 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18da94) {
            ctx->pc = 0x18DA08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18da08;
        }
    }
    ctx->pc = 0x18DA9Cu;
    // 0x18da9c: 0x0  nop
    ctx->pc = 0x18da9cu;
    // NOP
    // 0x18daa0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x18daa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x18daa4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18daa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18daa8: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x18daa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x18daac: 0x35ef001a  ori         $t7, $t7, 0x1A
    ctx->pc = 0x18daacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)26);
    // 0x18dab0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x18dab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x18dab4: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x18dab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x18dab8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x18dab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dabc: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x18dabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x18dac0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x18dac0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18dac4: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x18dac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x18dac8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x18dac8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dacc: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x18daccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x18dad0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x18dad0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dad4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x18dad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x18dad8: 0x10e00026  beqz        $a3, . + 4 + (0x26 << 2)
    ctx->pc = 0x18DAD8u;
    {
        const bool branch_taken_0x18dad8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAD8u;
        // 0x18dadc: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dad8) {
            ctx->pc = 0x18DB74u;
            goto label_18db74;
        }
    }
    ctx->pc = 0x18DAE0u;
    // 0x18dae0: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x18DAE0u;
    SET_GPR_U32(ctx, 31, 0x18DAE8u);
    ctx->pc = 0x18DAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DAE0u;
    // 0x18dae4: 0x8ce40008  lw          $a0, 0x8($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x18DAE0u, 0x18DAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DAE8u;
label_18dae8:
    // 0x18dae8: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18dae8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18daec: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x18DAECu;
    {
        const bool branch_taken_0x18daec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAECu;
        // 0x18daf0: 0x35ef0016  ori         $t7, $t7, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18daec) {
            ctx->pc = 0x18DB74u;
            goto label_18db74;
        }
    }
    ctx->pc = 0x18DAF4u;
    // 0x18daf4: 0xc060fd4  jal         func_183F50
    ctx->pc = 0x18DAF4u;
    SET_GPR_U32(ctx, 31, 0x18DAFCu);
    ctx->pc = 0x18DAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DAF4u;
    // 0x18daf8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F50u, 0x18DAF4u, 0x18DAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DAFCu;
label_18dafc:
    // 0x18dafc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x18DAFCu;
    {
        const bool branch_taken_0x18dafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAFCu;
        // 0x18db00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dafc) {
            ctx->pc = 0x18DB44u;
            goto label_18db44;
        }
    }
    ctx->pc = 0x18DB04u;
    // 0x18db04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18db04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18db08: 0x2117817  dsrav       $t7, $s1, $s0
    ctx->pc = 0x18db08u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 17) >> (GPR_U32(ctx, 16) & 0x3F));
label_18db0c:
    // 0x18db0c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x18db0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x18db10: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x18db10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x18db14: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x18db14u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x18db18: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x18DB18u;
    {
        const bool branch_taken_0x18db18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB18u;
        // 0x18db1c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db18) {
            ctx->pc = 0x18DB34u;
            goto label_18db34;
        }
    }
    ctx->pc = 0x18DB20u;
    // 0x18db20: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x18db20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18db24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18db24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18db28: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x18db28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18db2c: 0xc063750  jal         func_18DD40
    ctx->pc = 0x18DB2Cu;
    SET_GPR_U32(ctx, 31, 0x18DB34u);
    ctx->pc = 0x18DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DB2Cu;
    // 0x18db30: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18DD40u, 0x18DB2Cu, 0x18DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB34u;
label_18db34:
    // 0x18db34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18db34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18db38: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x18db38u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x18db3c: 0x15e0fff3  bnez        $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x18DB3Cu;
    {
        const bool branch_taken_0x18db3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB3Cu;
        // 0x18db40: 0x2117817  dsrav       $t7, $s1, $s0 (Delay Slot)
        SET_GPR_S64(ctx, 15, GPR_S64(ctx, 17) >> (GPR_U32(ctx, 16) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db3c) {
            ctx->pc = 0x18DB0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18db0c;
        }
    }
    ctx->pc = 0x18DB44u;
label_18db44:
    // 0x18db44: 0x640000a  bltz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x18DB44u;
    {
        const bool branch_taken_0x18db44 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x18DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB44u;
        // 0x18db48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db44) {
            ctx->pc = 0x18DB70u;
            goto label_18db70;
        }
    }
    ctx->pc = 0x18DB4Cu;
    // 0x18db4c: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x18DB4Cu;
    SET_GPR_U32(ctx, 31, 0x18DB54u);
    ctx->pc = 0x18DB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DB4Cu;
    // 0x18db50: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x18DB4Cu, 0x18DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB54u;
label_18db54:
    // 0x18db54: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x18db54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x18db58: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18db58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18db5c: 0x2452818  mult        $a1, $s2, $a1
    ctx->pc = 0x18db5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x18db60: 0x25efdc98  addiu       $t7, $t7, -0x2368
    ctx->pc = 0x18db60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958232));
    // 0x18db64: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x18db64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x18db68: 0xc062a08  jal         func_18A820
    ctx->pc = 0x18DB68u;
    SET_GPR_U32(ctx, 31, 0x18DB70u);
    ctx->pc = 0x18DB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DB68u;
    // 0x18db6c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A820u, 0x18DB68u, 0x18DB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB70u;
label_18db70:
    // 0x18db70: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18db70u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18db74:
    // 0x18db74: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x18db74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18db78: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18db78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18db7c: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x18db7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x18db80: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x18db80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18db84: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x18db84u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x18db88: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x18db88u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18db8c: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x18db8cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x18db90: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x18db90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18db94: 0x3e00008  jr          $ra
    ctx->pc = 0x18DB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB94u;
        // 0x18db98: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DB9Cu;
    // 0x18db9c: 0x0  nop
    ctx->pc = 0x18db9cu;
    // NOP
    // 0x18dba0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x18dba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x18dba4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18dba4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18dba8: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x18dba8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x18dbac: 0x35ef001a  ori         $t7, $t7, 0x1A
    ctx->pc = 0x18dbacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)26);
    // 0x18dbb0: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x18dbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x18dbb4: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x18dbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x18dbb8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18dbb8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18dbbc: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x18dbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x18dbc0: 0x5a400  sll         $s4, $a1, 16
    ctx->pc = 0x18dbc0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x18dbc4: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x18dbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x18dbc8: 0x4ac00  sll         $s5, $a0, 16
    ctx->pc = 0x18dbc8u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x18dbcc: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x18dbccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x18dbd0: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x18dbd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dbd4: 0xffb700a8  sd          $s7, 0xA8($sp)
    ctx->pc = 0x18dbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 23));
    // 0x18dbd8: 0x15ac03  sra         $s5, $s5, 16
    ctx->pc = 0x18dbd8u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 21), 16));
    // 0x18dbdc: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x18dbdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
    // 0x18dbe0: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x18dbe0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dbe4: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x18dbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x18dbe8: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x18dbe8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dbec: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x18dbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x18dbf0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x18dbf0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dbf4: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x18dbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
    // 0x18dbf8: 0x14a403  sra         $s4, $s4, 16
    ctx->pc = 0x18dbf8u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 20), 16));
    // 0x18dbfc: 0x1120002f  beqz        $t1, . + 4 + (0x2F << 2)
    ctx->pc = 0x18DBFCu;
    {
        const bool branch_taken_0x18dbfc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBFCu;
        // 0x18dc00: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dbfc) {
            ctx->pc = 0x18DCBCu;
            goto label_18dcbc;
        }
    }
    ctx->pc = 0x18DC04u;
    // 0x18dc04: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x18DC04u;
    SET_GPR_U32(ctx, 31, 0x18DC0Cu);
    ctx->pc = 0x18DC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DC04u;
    // 0x18dc08: 0x8d240008  lw          $a0, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x18DC04u, 0x18DC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DC0Cu;
label_18dc0c:
    // 0x18dc0c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18dc0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18dc10: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x18DC10u;
    {
        const bool branch_taken_0x18dc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC10u;
        // 0x18dc14: 0x35ef0016  ori         $t7, $t7, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc10) {
            ctx->pc = 0x18DCBCu;
            goto label_18dcbc;
        }
    }
    ctx->pc = 0x18DC18u;
    // 0x18dc18: 0xe6340010  swc1        $f20, 0x10($s1)
    ctx->pc = 0x18dc18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x18dc1c: 0xa6350014  sh          $s5, 0x14($s1)
    ctx->pc = 0x18dc1cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 21));
    // 0x18dc20: 0xa634001c  sh          $s4, 0x1C($s1)
    ctx->pc = 0x18dc20u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 20));
    // 0x18dc24: 0xc060fd4  jal         func_183F50
    ctx->pc = 0x18DC24u;
    SET_GPR_U32(ctx, 31, 0x18DC2Cu);
    ctx->pc = 0x18DC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DC24u;
    // 0x18dc28: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F50u, 0x18DC24u, 0x18DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DC2Cu;
label_18dc2c:
    // 0x18dc2c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x18DC2Cu;
    {
        const bool branch_taken_0x18dc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC2Cu;
        // 0x18dc30: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc2c) {
            ctx->pc = 0x18DC98u;
            goto label_18dc98;
        }
    }
    ctx->pc = 0x18DC34u;
    // 0x18dc34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18dc34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dc38: 0x2127817  dsrav       $t7, $s2, $s0
    ctx->pc = 0x18dc38u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 18) >> (GPR_U32(ctx, 16) & 0x3F));
label_18dc3c:
    // 0x18dc3c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x18dc3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x18dc40: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x18dc40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x18dc44: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x18dc44u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x18dc48: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x18DC48u;
    {
        const bool branch_taken_0x18dc48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC48u;
        // 0x18dc4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc48) {
            ctx->pc = 0x18DC88u;
            goto label_18dc88;
        }
    }
    ctx->pc = 0x18DC50u;
    // 0x18dc50: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x18DC50u;
    SET_GPR_U32(ctx, 31, 0x18DC58u);
    ctx->pc = 0x18DC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DC50u;
    // 0x18dc54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x18DC50u, 0x18DC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DC58u;
label_18dc58:
    // 0x18dc58: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x18dc58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dc5c: 0xe7b40058  swc1        $f20, 0x58($sp)
    ctx->pc = 0x18dc5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x18dc60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18dc60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dc64: 0xa7b5005c  sh          $s5, 0x5C($sp)
    ctx->pc = 0x18dc64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 21));
    // 0x18dc68: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x18dc68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x18dc6c: 0xc060ea8  jal         func_183AA0
    ctx->pc = 0x18DC6Cu;
    SET_GPR_U32(ctx, 31, 0x18DC74u);
    ctx->pc = 0x18DC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DC6Cu;
    // 0x18dc70: 0xa7b40064  sh          $s4, 0x64($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183AA0u, 0x18DC6Cu, 0x18DC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DC74u;
label_18dc74:
    // 0x18dc74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18dc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dc78: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x18dc78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dc7c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x18dc7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dc80: 0xc063750  jal         func_18DD40
    ctx->pc = 0x18DC80u;
    SET_GPR_U32(ctx, 31, 0x18DC88u);
    ctx->pc = 0x18DC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DC80u;
    // 0x18dc84: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18DD40u, 0x18DC80u, 0x18DC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DC88u;
label_18dc88:
    // 0x18dc88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18dc88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18dc8c: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x18dc8cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x18dc90: 0x15e0ffea  bnez        $t7, . + 4 + (-0x16 << 2)
    ctx->pc = 0x18DC90u;
    {
        const bool branch_taken_0x18dc90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC90u;
        // 0x18dc94: 0x2127817  dsrav       $t7, $s2, $s0 (Delay Slot)
        SET_GPR_S64(ctx, 15, GPR_S64(ctx, 18) >> (GPR_U32(ctx, 16) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc90) {
            ctx->pc = 0x18DC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18dc3c;
        }
    }
    ctx->pc = 0x18DC98u;
label_18dc98:
    // 0x18dc98: 0x6600007  bltz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x18DC98u;
    {
        const bool branch_taken_0x18dc98 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x18DC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC98u;
        // 0x18dc9c: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc98) {
            ctx->pc = 0x18DCB8u;
            goto label_18dcb8;
        }
    }
    ctx->pc = 0x18DCA0u;
    // 0x18dca0: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x18dca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x18dca4: 0x2652818  mult        $a1, $s3, $a1
    ctx->pc = 0x18dca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x18dca8: 0x25efdc98  addiu       $t7, $t7, -0x2368
    ctx->pc = 0x18dca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958232));
    // 0x18dcac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18dcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dcb0: 0xc062a08  jal         func_18A820
    ctx->pc = 0x18DCB0u;
    SET_GPR_U32(ctx, 31, 0x18DCB8u);
    ctx->pc = 0x18DCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DCB0u;
    // 0x18dcb4: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A820u, 0x18DCB0u, 0x18DCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DCB8u;
label_18dcb8:
    // 0x18dcb8: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x18dcb8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18dcbc:
    // 0x18dcbc: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x18dcbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18dcc0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18dcc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dcc4: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x18dcc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x18dcc8: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x18dcc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18dccc: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x18dcccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x18dcd0: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x18dcd0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18dcd4: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x18dcd4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x18dcd8: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x18dcd8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18dcdc: 0xdfb700a8  ld          $s7, 0xA8($sp)
    ctx->pc = 0x18dcdcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x18dce0: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x18dce0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18dce4: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x18dce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x18dce8: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x18dce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18dcec: 0x3e00008  jr          $ra
    ctx->pc = 0x18DCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCECu;
        // 0x18dcf0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DCF4u;
    // 0x18dcf4: 0x0  nop
    ctx->pc = 0x18dcf4u;
    // NOP
    // 0x18dcf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18dcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18dcfc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18dcfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18dd00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18dd00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18dd04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18dd04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dd08: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x18DD08u;
    SET_GPR_U32(ctx, 31, 0x18DD10u);
    ctx->pc = 0x18DD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DD08u;
    // 0x18dd0c: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x18DD08u, 0x18DD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DD10u;
label_18dd10:
    // 0x18dd10: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18dd10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x18dd14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18dd14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dd18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DD18u;
    {
        const bool branch_taken_0x18dd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD18u;
        // 0x18dd1c: 0x35ef0016  ori         $t7, $t7, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dd18) {
            ctx->pc = 0x18DD2Cu;
            goto label_18dd2c;
        }
    }
    ctx->pc = 0x18DD20u;
    // 0x18dd20: 0xc061d9c  jal         func_187670
    ctx->pc = 0x18DD20u;
    SET_GPR_U32(ctx, 31, 0x18DD28u);
    ctx->pc = 0x187670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187670u, 0x18DD20u, 0x18DD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DD28u;
label_18dd28:
    // 0x18dd28: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x18dd28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18dd2c:
    // 0x18dd2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18dd2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18dd30: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18dd30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dd34: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18dd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18dd38: 0x3e00008  jr          $ra
    ctx->pc = 0x18DD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD38u;
        // 0x18dd3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DD40u;
}
