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

// Function: sub_0013C2E0
// Address: 0x13c2e0 - 0x13c578
void sub_0013C2E0_0x13c2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C2E0_0x13c2e0");
#endif

    switch (ctx->pc) {
        case 0x13c348u: goto label_13c348;
        case 0x13c374u: goto label_13c374;
        case 0x13c380u: goto label_13c380;
        case 0x13c390u: goto label_13c390;
        case 0x13c400u: goto label_13c400;
        case 0x13c420u: goto label_13c420;
        case 0x13c4a0u: goto label_13c4a0;
        case 0x13c4c0u: goto label_13c4c0;
        case 0x13c4f8u: goto label_13c4f8;
        case 0x13c528u: goto label_13c528;
        case 0x13c538u: goto label_13c538;
        case 0x13c540u: goto label_13c540;
        default: break;
    }

    ctx->pc = 0x13c2e0u;

    // 0x13c2e0: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x13c2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x13c2e4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13c2e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13c2e8: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x13c2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x13c2ec: 0xac880068  sw          $t0, 0x68($a0)
    ctx->pc = 0x13c2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 8));
    // 0x13c2f0: 0x24050074  addiu       $a1, $zero, 0x74
    ctx->pc = 0x13c2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x13c2f4: 0xac87000c  sw          $a3, 0xC($a0)
    ctx->pc = 0x13c2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
    // 0x13c2f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13c2f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c2fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13c2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13c300: 0x8cef0048  lw          $t7, 0x48($a3)
    ctx->pc = 0x13c300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x13c304: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13c304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13c308: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13c308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c30c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13c30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13c310: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13c310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13c314: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13c314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13c318: 0x2484f0c0  addiu       $a0, $a0, -0xF40
    ctx->pc = 0x13c318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963392));
    // 0x13c31c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13c31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x13c320: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13c320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x13c324: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x13c324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x13c328: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x13c328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x13c32c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13c32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13c330: 0x8df20000  lw          $s2, 0x0($t7)
    ctx->pc = 0x13c330u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13c334: 0x964f000c  lhu         $t7, 0xC($s2)
    ctx->pc = 0x13c334u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x13c338: 0x1e52818  mult        $a1, $t7, $a1
    ctx->pc = 0x13c338u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x13c33c: 0xae0f0064  sw          $t7, 0x64($s0)
    ctx->pc = 0x13c33cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 15));
    // 0x13c340: 0xc059838  jal         func_1660E0
    ctx->pc = 0x13C340u;
    SET_GPR_U32(ctx, 31, 0x13C348u);
    ctx->pc = 0x13C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C340u;
    // 0x13c344: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x13C340u, 0x13C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C348u;
label_13c348:
    // 0x13c348: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x13c348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x13c34c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x13C34Cu;
    {
        const bool branch_taken_0x13c34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C34Cu;
        // 0x13c350: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c34c) {
            ctx->pc = 0x13C3D0u;
            goto label_13c3d0;
        }
    }
    ctx->pc = 0x13C354u;
    // 0x13c354: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x13c354u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13c358: 0x8e0f0064  lw          $t7, 0x64($s0)
    ctx->pc = 0x13c358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x13c35c: 0x19e0001b  blez        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x13C35Cu;
    {
        const bool branch_taken_0x13c35c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x13C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C35Cu;
        // 0x13c360: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c35c) {
            ctx->pc = 0x13C3CCu;
            goto label_13c3cc;
        }
    }
    ctx->pc = 0x13C364u;
    // 0x13c364: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x13c364u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c368: 0x26170010  addiu       $s7, $s0, 0x10
    ctx->pc = 0x13c368u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x13c36c: 0x26150020  addiu       $s5, $s0, 0x20
    ctx->pc = 0x13c36cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x13c370: 0x26140050  addiu       $s4, $s0, 0x50
    ctx->pc = 0x13c370u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
label_13c374:
    // 0x13c374: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13c374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c378: 0xc0515f6  jal         func_1457D8
    ctx->pc = 0x13C378u;
    SET_GPR_U32(ctx, 31, 0x13C380u);
    ctx->pc = 0x13C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C378u;
    // 0x13c37c: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1457D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1457D8u, 0x13C378u, 0x13C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C380u;
label_13c380:
    // 0x13c380: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x13c380u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x13c384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13c384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c388: 0xc05161a  jal         func_145868
    ctx->pc = 0x13C388u;
    SET_GPR_U32(ctx, 31, 0x13C390u);
    ctx->pc = 0x13C38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C388u;
    // 0x13c38c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145868u, 0x13C388u, 0x13C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C390u;
label_13c390:
    // 0x13c390: 0x26520060  addiu       $s2, $s2, 0x60
    ctx->pc = 0x13c390u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x13c394: 0xae370050  sw          $s7, 0x50($s1)
    ctx->pc = 0x13c394u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 23));
    // 0x13c398: 0xae350054  sw          $s5, 0x54($s1)
    ctx->pc = 0x13c398u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 21));
    // 0x13c39c: 0xae340058  sw          $s4, 0x58($s1)
    ctx->pc = 0x13c39cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 20));
    // 0x13c3a0: 0x8ecf0008  lw          $t7, 0x8($s6)
    ctx->pc = 0x13c3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x13c3a4: 0x8dee004c  lw          $t6, 0x4C($t7)
    ctx->pc = 0x13c3a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    // 0x13c3a8: 0xae2e0070  sw          $t6, 0x70($s1)
    ctx->pc = 0x13c3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 14));
    // 0x13c3ac: 0x960f000e  lhu         $t7, 0xE($s0)
    ctx->pc = 0x13c3acu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x13c3b0: 0x26310074  addiu       $s1, $s1, 0x74
    ctx->pc = 0x13c3b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x13c3b4: 0x8ece0064  lw          $t6, 0x64($s6)
    ctx->pc = 0x13c3b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 100)));
    // 0x13c3b8: 0xf79c0  sll         $t7, $t7, 7
    ctx->pc = 0x13c3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 7));
    // 0x13c3bc: 0x26e702a  slt         $t6, $s3, $t6
    ctx->pc = 0x13c3bcu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x13c3c0: 0x15c0ffec  bnez        $t6, . + 4 + (-0x14 << 2)
    ctx->pc = 0x13C3C0u;
    {
        const bool branch_taken_0x13c3c0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C3C0u;
        // 0x13c3c4: 0x24f9021  addu        $s2, $s2, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c3c0) {
            ctx->pc = 0x13C374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c374;
        }
    }
    ctx->pc = 0x13C3C8u;
    // 0x13c3c8: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x13c3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_13c3cc:
    // 0x13c3cc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x13c3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_13c3d0:
    // 0x13c3d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13c3d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c3d4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x13c3d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c3d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13c3d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13c3dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13c3dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c3e0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13c3e0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c3e4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13c3e4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13c3e8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13c3e8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13c3ec: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x13c3ecu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13c3f0: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x13c3f0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13c3f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13c3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13c3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x13C3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C3F8u;
        // 0x13c3fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C400u;
label_13c400:
    // 0x13c400: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x13c400u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13c404: 0x15e50004  bne         $t7, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13C404u;
    {
        const bool branch_taken_0x13c404 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x13c404) {
            ctx->pc = 0x13C418u;
            goto label_13c418;
        }
    }
    ctx->pc = 0x13C40Cu;
    // 0x13c40c: 0xe48e0048  swc1        $f14, 0x48($a0)
    ctx->pc = 0x13c40cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
    // 0x13c410: 0xe48c0040  swc1        $f12, 0x40($a0)
    ctx->pc = 0x13c410u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
    // 0x13c414: 0xe48d0044  swc1        $f13, 0x44($a0)
    ctx->pc = 0x13c414u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
label_13c418:
    // 0x13c418: 0x3e00008  jr          $ra
    ctx->pc = 0x13C418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C420u;
label_13c420:
    // 0x13c420: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x13c420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13c424: 0x15e5001b  bne         $t7, $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x13C424u;
    {
        const bool branch_taken_0x13c424 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x13C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C424u;
        // 0x13c428: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c424) {
            ctx->pc = 0x13C494u;
            goto label_13c494;
        }
    }
    ctx->pc = 0x13C42Cu;
    // 0x13c42c: 0x25efa740  addiu       $t7, $t7, -0x58C0
    ctx->pc = 0x13c42cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944576));
    // 0x13c430: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x13c430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13c434: 0x46006042  mul.s       $f1, $f12, $f0
    ctx->pc = 0x13c434u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x13c438: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13c438u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x13c43c: 0x46006882  mul.s       $f2, $f13, $f0
    ctx->pc = 0x13c43cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x13c440: 0x25efa744  addiu       $t7, $t7, -0x58BC
    ctx->pc = 0x13c440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944580));
    // 0x13c444: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x13c444u;
    { uint32_t bits = FAST_READ32(0x37A744u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x13c448: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13c448u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x13c44c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x13c44cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x13c450: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x13c450u;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x13c454: 0x25efa748  addiu       $t7, $t7, -0x58B8
    ctx->pc = 0x13c454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944584));
    // 0x13c458: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x13c458u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x13c45c: 0xc5e40000  lwc1        $f4, 0x0($t7)
    ctx->pc = 0x13c45cu;
    { uint32_t bits = FAST_READ32(0x37A748u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x13c460: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x13c460u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x13c464: 0x0  nop
    ctx->pc = 0x13c464u;
    // NOP
    // 0x13c468: 0x0  nop
    ctx->pc = 0x13c468u;
    // NOP
    // 0x13c46c: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x13c46cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x13c470: 0x0  nop
    ctx->pc = 0x13c470u;
    // NOP
    // 0x13c474: 0x0  nop
    ctx->pc = 0x13c474u;
    // NOP
    // 0x13c478: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x13c478u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x13c47c: 0xe4810030  swc1        $f1, 0x30($a0)
    ctx->pc = 0x13c47cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x13c480: 0x0  nop
    ctx->pc = 0x13c480u;
    // NOP
    // 0x13c484: 0x0  nop
    ctx->pc = 0x13c484u;
    // NOP
    // 0x13c488: 0x46041083  div.s       $f2, $f2, $f4
    ctx->pc = 0x13c488u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[4]); }
    // 0x13c48c: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x13c48cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x13c490: 0xe4820034  swc1        $f2, 0x34($a0)
    ctx->pc = 0x13c490u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
label_13c494:
    // 0x13c494: 0x3e00008  jr          $ra
    ctx->pc = 0x13C494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C49Cu;
    // 0x13c49c: 0x0  nop
    ctx->pc = 0x13c49cu;
    // NOP
label_13c4a0:
    // 0x13c4a0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x13c4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13c4a4: 0x15e50004  bne         $t7, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13C4A4u;
    {
        const bool branch_taken_0x13c4a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x13c4a4) {
            ctx->pc = 0x13C4B8u;
            goto label_13c4b8;
        }
    }
    ctx->pc = 0x13C4ACu;
    // 0x13c4ac: 0xe48c0058  swc1        $f12, 0x58($a0)
    ctx->pc = 0x13c4acu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 88), bits); }
    // 0x13c4b0: 0xe48c0050  swc1        $f12, 0x50($a0)
    ctx->pc = 0x13c4b0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 80), bits); }
    // 0x13c4b4: 0xe48c0054  swc1        $f12, 0x54($a0)
    ctx->pc = 0x13c4b4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 84), bits); }
label_13c4b8:
    // 0x13c4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x13C4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C4C0u;
label_13c4c0:
    // 0x13c4c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13c4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13c4c4: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x13c4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x13c4c8: 0x25efa3e0  addiu       $t7, $t7, -0x5C20
    ctx->pc = 0x13c4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13c4cc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13c4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13c4d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13c4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13c4d4: 0x240d00ff  addiu       $t5, $zero, 0xFF
    ctx->pc = 0x13c4d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13c4d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13c4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13c4dc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13c4dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c4e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13c4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13c4e4: 0x25ee0040  addiu       $t6, $t7, 0x40
    ctx->pc = 0x13c4e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x13c4e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13c4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13c4ec: 0xade04400  sw          $zero, 0x4400($t7)
    ctx->pc = 0x13c4ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28E7E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E7E0u, _value); } while (0);
    // 0x13c4f0: 0xade04404  sw          $zero, 0x4404($t7)
    ctx->pc = 0x13c4f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28E7E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E7E4u, _value); } while (0);
    // 0x13c4f4: 0xade04408  sw          $zero, 0x4408($t7)
    ctx->pc = 0x13c4f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28E7E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28E7E8u, _value); } while (0);
label_13c4f8:
    // 0x13c4f8: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x13c4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x13c4fc: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x13c4fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x13c500: 0x0  nop
    ctx->pc = 0x13c500u;
    // NOP
    // 0x13c504: 0x0  nop
    ctx->pc = 0x13c504u;
    // NOP
    // 0x13c508: 0x0  nop
    ctx->pc = 0x13c508u;
    // NOP
    // 0x13c50c: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13C50Cu;
    {
        const bool branch_taken_0x13c50c = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x13C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C50Cu;
        // 0x13c510: 0x25ce0044  addiu       $t6, $t6, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c50c) {
            ctx->pc = 0x13C4F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c4f8;
        }
    }
    ctx->pc = 0x13C514u;
    // 0x13c514: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13c514u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13c518: 0x34058940  ori         $a1, $zero, 0x8940
    ctx->pc = 0x13c518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35136);
    // 0x13c51c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13c51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c520: 0xc059838  jal         func_1660E0
    ctx->pc = 0x13C520u;
    SET_GPR_U32(ctx, 31, 0x13C528u);
    ctx->pc = 0x13C524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C520u;
    // 0x13c524: 0x2484f0d8  addiu       $a0, $a0, -0xF28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x13C520u, 0x13C528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C528u;
label_13c528:
    // 0x13c528: 0xae62003c  sw          $v0, 0x3C($s3)
    ctx->pc = 0x13c528u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 2));
    // 0x13c52c: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x13c52cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13c530: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x13c530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c534: 0x26516c00  addiu       $s1, $s2, 0x6C00
    ctx->pc = 0x13c534u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 27648));
label_13c538:
    // 0x13c538: 0xc04ef7a  jal         func_13BDE8
    ctx->pc = 0x13C538u;
    SET_GPR_U32(ctx, 31, 0x13C540u);
    ctx->pc = 0x13C53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C538u;
    // 0x13c53c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BDE8u, 0x13C538u, 0x13C540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C540u;
label_13c540:
    // 0x13c540: 0x2610006c  addiu       $s0, $s0, 0x6C
    ctx->pc = 0x13c540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x13c544: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x13c544u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13c548: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x13C548u;
    {
        const bool branch_taken_0x13c548 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C548u;
        // 0x13c54c: 0x264f7b00  addiu       $t7, $s2, 0x7B00 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 31488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c548) {
            ctx->pc = 0x13C538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c538;
        }
    }
    ctx->pc = 0x13C550u;
    // 0x13c550: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13c550u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c554: 0x264e6c00  addiu       $t6, $s2, 0x6C00
    ctx->pc = 0x13c554u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), 27648));
    // 0x13c558: 0xae6f0044  sw          $t7, 0x44($s3)
    ctx->pc = 0x13c558u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 15));
    // 0x13c55c: 0xae6e0040  sw          $t6, 0x40($s3)
    ctx->pc = 0x13c55cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 14));
    // 0x13c560: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13c560u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13c564: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13c564u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c568: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13c568u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c56c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13c56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13c570: 0x3e00008  jr          $ra
    ctx->pc = 0x13C570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C570u;
        // 0x13c574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C578u;
}
