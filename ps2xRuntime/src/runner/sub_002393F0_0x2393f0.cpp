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

// Function: sub_002393F0
// Address: 0x2393f0 - 0x239508
void sub_002393F0_0x2393f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002393F0_0x2393f0");
#endif

    switch (ctx->pc) {
        case 0x239434u: goto label_239434;
        case 0x239448u: goto label_239448;
        case 0x23947cu: goto label_23947c;
        case 0x239480u: goto label_239480;
        case 0x23948cu: goto label_23948c;
        case 0x2394b0u: goto label_2394b0;
        case 0x2394b8u: goto label_2394b8;
        case 0x2394e8u: goto label_2394e8;
        case 0x2394f0u: goto label_2394f0;
        case 0x2394fcu: goto label_2394fc;
        default: break;
    }

    ctx->pc = 0x2393f0u;

    // 0x2393f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2393f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2393f4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2393f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2393f8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x2393f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x2393fc: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x2393fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x239400: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x239400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x239404: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x239404u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239408: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x239408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x23940c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x23940cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239410: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x239410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x239414: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x239414u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239418: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x239418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x23941c: 0x8cb10004  lw          $s1, 0x4($a1)
    ctx->pc = 0x23941cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x239420: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x239420u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x239424: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x239424u;
    {
        const bool branch_taken_0x239424 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x239428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239424u;
        // 0x239428: 0x220682d  daddu       $t5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239424) {
            ctx->pc = 0x239450u;
            goto label_239450;
        }
    }
    ctx->pc = 0x23942Cu;
    // 0x23942c: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x23942cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x239430: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x239430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_239434:
    // 0x239434: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x239434u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x239438: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x239438u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x23943c: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x23943Cu;
    {
        const bool branch_taken_0x23943c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23943Cu;
        // 0x239440: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23943c) {
            ctx->pc = 0x2394FCu;
            goto label_2394fc;
        }
    }
    ctx->pc = 0x239444u;
    // 0x239444: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x239444u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_239448:
    // 0x239448: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x239448u;
    {
        const bool branch_taken_0x239448 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x239448) {
            ctx->pc = 0x23944Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239448u;
            // 0x23944c: 0x8e0f0010  lw          $t7, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239434u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239434;
        }
    }
    ctx->pc = 0x239450u;
label_239450:
    // 0x239450: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x239450u;
    {
        const bool branch_taken_0x239450 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239450u;
        // 0x239454: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239450) {
            ctx->pc = 0x2394B8u;
            goto label_2394b8;
        }
    }
    ctx->pc = 0x239458u;
    // 0x239458: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x239458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x23945c: 0x162f0014  bne         $s1, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x23945Cu;
    {
        const bool branch_taken_0x23945c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x239460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23945Cu;
        // 0x239460: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23945c) {
            ctx->pc = 0x2394B0u;
            goto label_2394b0;
        }
    }
    ctx->pc = 0x239464u;
    // 0x239464: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x239464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239468: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x239468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23946c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23946cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239470: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x239470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239474: 0xc08e49c  jal         func_239270
    ctx->pc = 0x239474u;
    SET_GPR_U32(ctx, 31, 0x23947Cu);
    ctx->pc = 0x239478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239474u;
    // 0x239478: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239270u, 0x239474u, 0x23947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23947Cu;
label_23947c:
    // 0x23947c: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23947cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_239480:
    // 0x239480: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x239480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239484: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x239484u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x239488: 0xa24f0004  sb          $t7, 0x4($s2)
    ctx->pc = 0x239488u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 15));
label_23948c:
    // 0x23948c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x23948cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239490: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x239490u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239494: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x239494u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x239498: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x239498u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23949c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x23949cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2394a0: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x2394a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2394a4: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x2394a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2394a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2394A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2394ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2394A8u;
        // 0x2394ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2394A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2394B0u;
label_2394b0:
    // 0x2394b0: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x2394B0u;
    SET_GPR_U32(ctx, 31, 0x2394B8u);
    ctx->pc = 0x2394B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2394B0u;
    // 0x2394b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x2394B0u, 0x2394B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2394B8u;
label_2394b8:
    // 0x2394b8: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x2394b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2394bc: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x2394bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2394c0: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x2394c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x2394c4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x2394c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x2394c8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x2394c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x2394cc: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x2394CCu;
    {
        const bool branch_taken_0x2394cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2394D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2394CCu;
        // 0x2394d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2394cc) {
            ctx->pc = 0x2394F0u;
            goto label_2394f0;
        }
    }
    ctx->pc = 0x2394D4u;
    // 0x2394d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2394d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2394d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2394d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2394dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2394dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2394e0: 0xc08e49c  jal         func_239270
    ctx->pc = 0x2394E0u;
    SET_GPR_U32(ctx, 31, 0x2394E8u);
    ctx->pc = 0x2394E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2394E0u;
    // 0x2394e4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239270u, 0x2394E0u, 0x2394E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2394E8u;
label_2394e8:
    // 0x2394e8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2394E8u;
    {
        const bool branch_taken_0x2394e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2394ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2394E8u;
        // 0x2394ec: 0x8fae0010  lw          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2394e8) {
            ctx->pc = 0x239480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239480;
        }
    }
    ctx->pc = 0x2394F0u;
label_2394f0:
    // 0x2394f0: 0xae4d0000  sw          $t5, 0x0($s2)
    ctx->pc = 0x2394f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 13));
    // 0x2394f4: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2394F4u;
    {
        const bool branch_taken_0x2394f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2394F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2394F4u;
        // 0x2394f8: 0xa2400004  sb          $zero, 0x4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2394f4) {
            ctx->pc = 0x23948Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23948c;
        }
    }
    ctx->pc = 0x2394FCu;
label_2394fc:
    // 0x2394fc: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x2394FCu;
    {
        const bool branch_taken_0x2394fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2394FCu;
        // 0x239500: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2394fc) {
            ctx->pc = 0x239448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239448;
        }
    }
    ctx->pc = 0x239504u;
    // 0x239504: 0x0  nop
    ctx->pc = 0x239504u;
    // NOP
    ctx->pc = 0x239508u;
}
