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

// Function: sub_00239880
// Address: 0x239880 - 0x239998
void sub_00239880_0x239880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239880_0x239880");
#endif

    switch (ctx->pc) {
        case 0x2398c4u: goto label_2398c4;
        case 0x2398d8u: goto label_2398d8;
        case 0x23990cu: goto label_23990c;
        case 0x239910u: goto label_239910;
        case 0x23991cu: goto label_23991c;
        case 0x239940u: goto label_239940;
        case 0x239948u: goto label_239948;
        case 0x239978u: goto label_239978;
        case 0x239980u: goto label_239980;
        case 0x23998cu: goto label_23998c;
        default: break;
    }

    ctx->pc = 0x239880u;

    // 0x239880: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x239880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x239884: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x239884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239888: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x239888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x23988c: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x23988cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x239890: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x239890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x239894: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x239894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239898: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x239898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x23989c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x23989cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2398a0: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x2398a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x2398a4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2398a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2398a8: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x2398a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x2398ac: 0x8cb10004  lw          $s1, 0x4($a1)
    ctx->pc = 0x2398acu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2398b0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x2398b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2398b4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2398B4u;
    {
        const bool branch_taken_0x2398b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2398B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398B4u;
        // 0x2398b8: 0x220682d  daddu       $t5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398b4) {
            ctx->pc = 0x2398E0u;
            goto label_2398e0;
        }
    }
    ctx->pc = 0x2398BCu;
    // 0x2398bc: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x2398bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2398c0: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x2398c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2398c4:
    // 0x2398c4: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x2398c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x2398c8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x2398c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x2398cc: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x2398CCu;
    {
        const bool branch_taken_0x2398cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2398D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398CCu;
        // 0x2398d0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398cc) {
            ctx->pc = 0x23998Cu;
            goto label_23998c;
        }
    }
    ctx->pc = 0x2398D4u;
    // 0x2398d4: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x2398d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2398d8:
    // 0x2398d8: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2398D8u;
    {
        const bool branch_taken_0x2398d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2398d8) {
            ctx->pc = 0x2398DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2398D8u;
            // 0x2398dc: 0x8e0f0010  lw          $t7, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2398C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2398c4;
        }
    }
    ctx->pc = 0x2398E0u;
label_2398e0:
    // 0x2398e0: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x2398E0u;
    {
        const bool branch_taken_0x2398e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2398E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398E0u;
        // 0x2398e4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398e0) {
            ctx->pc = 0x239948u;
            goto label_239948;
        }
    }
    ctx->pc = 0x2398E8u;
    // 0x2398e8: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x2398e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x2398ec: 0x162f0014  bne         $s1, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x2398ECu;
    {
        const bool branch_taken_0x2398ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x2398F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398ECu;
        // 0x2398f0: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398ec) {
            ctx->pc = 0x239940u;
            goto label_239940;
        }
    }
    ctx->pc = 0x2398F4u;
    // 0x2398f4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2398f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2398f8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2398f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2398fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2398fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239900: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x239900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239904: 0xc08e5d4  jal         func_239750
    ctx->pc = 0x239904u;
    SET_GPR_U32(ctx, 31, 0x23990Cu);
    ctx->pc = 0x239908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239904u;
    // 0x239908: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239750u, 0x239904u, 0x23990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23990Cu;
label_23990c:
    // 0x23990c: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23990cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_239910:
    // 0x239910: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x239910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239914: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x239914u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x239918: 0xa24f0004  sb          $t7, 0x4($s2)
    ctx->pc = 0x239918u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 15));
label_23991c:
    // 0x23991c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x23991cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239920: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x239920u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239924: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x239924u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x239928: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x239928u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23992c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x23992cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x239930: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x239930u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239934: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x239934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x239938: 0x3e00008  jr          $ra
    ctx->pc = 0x239938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239938u;
        // 0x23993c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239940u;
label_239940:
    // 0x239940: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x239940u;
    SET_GPR_U32(ctx, 31, 0x239948u);
    ctx->pc = 0x239944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239940u;
    // 0x239944: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x239940u, 0x239948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239948u;
label_239948:
    // 0x239948: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x239948u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23994c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x23994cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x239950: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x239950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x239954: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x239954u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x239958: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x239958u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x23995c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x23995Cu;
    {
        const bool branch_taken_0x23995c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23995Cu;
        // 0x239960: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23995c) {
            ctx->pc = 0x239980u;
            goto label_239980;
        }
    }
    ctx->pc = 0x239964u;
    // 0x239964: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x239964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239968: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x239968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23996c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23996cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239970: 0xc08e5d4  jal         func_239750
    ctx->pc = 0x239970u;
    SET_GPR_U32(ctx, 31, 0x239978u);
    ctx->pc = 0x239974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239970u;
    // 0x239974: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239750u, 0x239970u, 0x239978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239978u;
label_239978:
    // 0x239978: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x239978u;
    {
        const bool branch_taken_0x239978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239978u;
        // 0x23997c: 0x8fae0010  lw          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239978) {
            ctx->pc = 0x239910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239910;
        }
    }
    ctx->pc = 0x239980u;
label_239980:
    // 0x239980: 0xae4d0000  sw          $t5, 0x0($s2)
    ctx->pc = 0x239980u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 13));
    // 0x239984: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x239984u;
    {
        const bool branch_taken_0x239984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239984u;
        // 0x239988: 0xa2400004  sb          $zero, 0x4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239984) {
            ctx->pc = 0x23991Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23991c;
        }
    }
    ctx->pc = 0x23998Cu;
label_23998c:
    // 0x23998c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x23998Cu;
    {
        const bool branch_taken_0x23998c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23998Cu;
        // 0x239990: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23998c) {
            ctx->pc = 0x2398D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2398d8;
        }
    }
    ctx->pc = 0x239994u;
    // 0x239994: 0x0  nop
    ctx->pc = 0x239994u;
    // NOP
    ctx->pc = 0x239998u;
}
