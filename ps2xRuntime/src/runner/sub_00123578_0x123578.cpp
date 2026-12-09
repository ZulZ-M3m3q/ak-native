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

// Function: sub_00123578
// Address: 0x123578 - 0x123680
void sub_00123578_0x123578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123578_0x123578");
#endif

    switch (ctx->pc) {
        case 0x1235a4u: goto label_1235a4;
        case 0x1235e0u: goto label_1235e0;
        case 0x1235e8u: goto label_1235e8;
        case 0x123614u: goto label_123614;
        case 0x123670u: goto label_123670;
        default: break;
    }

    ctx->pc = 0x123578u;

    // 0x123578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12357c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x12357cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x123580: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x123580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x123584: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x123584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x123588: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x123588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12358c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12358cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x123590: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x123590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123594: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x123594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x123598: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x123598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12359c: 0xc059b40  jal         func_166D00
    ctx->pc = 0x12359Cu;
    SET_GPR_U32(ctx, 31, 0x1235A4u);
    ctx->pc = 0x1235A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12359Cu;
    // 0x1235a0: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x12359Cu, 0x1235A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1235A4u;
label_1235a4:
    // 0x1235a4: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1235A4u;
    {
        const bool branch_taken_0x1235a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1235A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1235A4u;
        // 0x1235a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1235a4) {
            ctx->pc = 0x12365Cu;
            goto label_12365c;
        }
    }
    ctx->pc = 0x1235ACu;
    // 0x1235ac: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1235acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x1235b0: 0x3c0e0012  lui         $t6, 0x12
    ctx->pc = 0x1235b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18 << 16));
    // 0x1235b4: 0x25ef8080  addiu       $t7, $t7, -0x7F80
    ctx->pc = 0x1235b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294934656));
    // 0x1235b8: 0x25ce34c0  addiu       $t6, $t6, 0x34C0
    ctx->pc = 0x1235b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13504));
    // 0x1235bc: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x1235bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x1235c0: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x1235c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x1235c4: 0x3c0f0012  lui         $t7, 0x12
    ctx->pc = 0x1235c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)18 << 16));
    // 0x1235c8: 0x25ef3530  addiu       $t7, $t7, 0x3530
    ctx->pc = 0x1235c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13616));
    // 0x1235cc: 0x16200028  bnez        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1235CCu;
    {
        const bool branch_taken_0x1235cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1235D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1235CCu;
        // 0x1235d0: 0xac4f0020  sw          $t7, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1235cc) {
            ctx->pc = 0x123670u;
            goto label_123670;
        }
    }
    ctx->pc = 0x1235D4u;
    // 0x1235d4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1235d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1235d8: 0x240500c4  addiu       $a1, $zero, 0xC4
    ctx->pc = 0x1235d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x1235dc: 0x24848090  addiu       $a0, $a0, -0x7F70
    ctx->pc = 0x1235dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934672));
label_1235e0:
    // 0x1235e0: 0xc059830  jal         func_1660C0
    ctx->pc = 0x1235E0u;
    SET_GPR_U32(ctx, 31, 0x1235E8u);
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x1235E0u, 0x1235E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1235E8u;
label_1235e8:
    // 0x1235e8: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1235e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1235ec: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x1235ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1235f0: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1235f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1235f4: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x1235f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1235f8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1235f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1235fc: 0xae0d0040  sw          $t5, 0x40($s0)
    ctx->pc = 0x1235fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 13));
    // 0x123600: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x123600u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123604: 0xadb100bc  sw          $s1, 0xBC($t5)
    ctx->pc = 0x123604u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 188), GPR_U32(ctx, 17));
    // 0x123608: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x123608u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x12360c: 0xa1a00004  sb          $zero, 0x4($t5)
    ctx->pc = 0x12360cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x123610: 0xa1a00005  sb          $zero, 0x5($t5)
    ctx->pc = 0x123610u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 5), (uint8_t)GPR_U32(ctx, 0));
label_123614:
    // 0x123614: 0xadec0010  sw          $t4, 0x10($t7)
    ctx->pc = 0x123614u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 12));
    // 0x123618: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x123618u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x12361c: 0xade0001c  sw          $zero, 0x1C($t7)
    ctx->pc = 0x12361cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 28), GPR_U32(ctx, 0));
    // 0x123620: 0x0  nop
    ctx->pc = 0x123620u;
    // NOP
    // 0x123624: 0x0  nop
    ctx->pc = 0x123624u;
    // NOP
    // 0x123628: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x123628u;
    {
        const bool branch_taken_0x123628 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x12362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123628u;
        // 0x12362c: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123628) {
            ctx->pc = 0x123614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123614;
        }
    }
    ctx->pc = 0x123630u;
    // 0x123630: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x123630u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x123634: 0xada00028  sw          $zero, 0x28($t5)
    ctx->pc = 0x123634u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 40), GPR_U32(ctx, 0));
    // 0x123638: 0xadae000c  sw          $t6, 0xC($t5)
    ctx->pc = 0x123638u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 14));
    // 0x12363c: 0x25af002c  addiu       $t7, $t5, 0x2C
    ctx->pc = 0x12363cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 44));
    // 0x123640: 0xa1a000c0  sb          $zero, 0xC0($t5)
    ctx->pc = 0x123640u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x123644: 0xa1a000c1  sb          $zero, 0xC1($t5)
    ctx->pc = 0x123644u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 193), (uint8_t)GPR_U32(ctx, 0));
    // 0x123648: 0xa1a0002c  sb          $zero, 0x2C($t5)
    ctx->pc = 0x123648u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x12364c: 0xadee0088  sw          $t6, 0x88($t7)
    ctx->pc = 0x12364cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 136), GPR_U32(ctx, 14));
    // 0x123650: 0xade0008c  sw          $zero, 0x8C($t7)
    ctx->pc = 0x123650u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 140), GPR_U32(ctx, 0));
    // 0x123654: 0xade00084  sw          $zero, 0x84($t7)
    ctx->pc = 0x123654u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 132), GPR_U32(ctx, 0));
    // 0x123658: 0xaf9086a8  sw          $s0, -0x7958($gp)
    ctx->pc = 0x123658u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936232), GPR_U32(ctx, 16));
label_12365c:
    // 0x12365c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12365cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123660: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x123660u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x123664: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x123664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123668: 0x3e00008  jr          $ra
    ctx->pc = 0x123668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123668u;
        // 0x12366c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123670u;
label_123670:
    // 0x123670: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x123670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x123674: 0x240500c4  addiu       $a1, $zero, 0xC4
    ctx->pc = 0x123674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x123678: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x123678u;
    {
        const bool branch_taken_0x123678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123678u;
        // 0x12367c: 0x248480a0  addiu       $a0, $a0, -0x7F60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123678) {
            ctx->pc = 0x1235E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1235e0;
        }
    }
    ctx->pc = 0x123680u;
}
