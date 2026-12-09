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

// Function: sub_001BACA8
// Address: 0x1baca8 - 0x1bad58
void sub_001BACA8_0x1baca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BACA8_0x1baca8");
#endif

    switch (ctx->pc) {
        case 0x1bacbcu: goto label_1bacbc;
        case 0x1bace4u: goto label_1bace4;
        case 0x1bad48u: goto label_1bad48;
        default: break;
    }

    ctx->pc = 0x1baca8u;

    // 0x1baca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1baca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bacac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bacacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bacb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bacb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bacb4: 0xc06eb94  jal         func_1BAE50
    ctx->pc = 0x1BACB4u;
    SET_GPR_U32(ctx, 31, 0x1BACBCu);
    ctx->pc = 0x1BACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BACB4u;
    // 0x1bacb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAE50u, 0x1BACB4u, 0x1BACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACBCu;
label_1bacbc:
    // 0x1bacbc: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1BACBCu;
    {
        const bool branch_taken_0x1bacbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACBCu;
        // 0x1bacc0: 0x240f0052  addiu       $t7, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bacbc) {
            ctx->pc = 0x1BAD48u;
            goto label_1bad48;
        }
    }
    ctx->pc = 0x1BACC4u;
    // 0x1bacc4: 0x960a000a  lhu         $t2, 0xA($s0)
    ctx->pc = 0x1bacc4u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1bacc8: 0xa20f0009  sb          $t7, 0x9($s0)
    ctx->pc = 0x1bacc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 15));
    // 0x1baccc: 0x260d0020  addiu       $t5, $s0, 0x20
    ctx->pc = 0x1bacccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1bacd0: 0x11400016  beqz        $t2, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BACD0u;
    {
        const bool branch_taken_0x1bacd0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACD0u;
        // 0x1bacd4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bacd0) {
            ctx->pc = 0x1BAD2Cu;
            goto label_1bad2c;
        }
    }
    ctx->pc = 0x1BACD8u;
    // 0x1bacd8: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1bacd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bacdc: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1bacdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1bace0: 0x24090028  addiu       $t1, $zero, 0x28
    ctx->pc = 0x1bace0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1bace4:
    // 0x1bace4: 0x95af0004  lhu         $t7, 0x4($t5)
    ctx->pc = 0x1bace4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1bace8: 0x25ac0018  addiu       $t4, $t5, 0x18
    ctx->pc = 0x1bace8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 24));
    // 0x1bacec: 0xa1a80001  sb          $t0, 0x1($t5)
    ctx->pc = 0x1bacecu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x1bacf0: 0xa5af0002  sh          $t7, 0x2($t5)
    ctx->pc = 0x1bacf0u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 2), (uint16_t)GPR_U32(ctx, 15));
    // 0x1bacf4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BACF4u;
    {
        const bool branch_taken_0x1bacf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACF4u;
        // 0x1bacf8: 0xa5a00004  sh          $zero, 0x4($t5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 13), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bacf4) {
            ctx->pc = 0x1BAD08u;
            goto label_1bad08;
        }
    }
    ctx->pc = 0x1BACFCu;
    // 0x1bacfc: 0x918f001e  lbu         $t7, 0x1E($t4)
    ctx->pc = 0x1bacfcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 30)));
    // 0x1bad00: 0x55e70005  bnel        $t7, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BAD00u;
    {
        const bool branch_taken_0x1bad00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 7));
        if (branch_taken_0x1bad00) {
            ctx->pc = 0x1BAD04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAD00u;
            // 0x1bad04: 0x95af0002  lhu         $t7, 0x2($t5) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAD18u;
            goto label_1bad18;
        }
    }
    ctx->pc = 0x1BAD08u;
label_1bad08:
    // 0x1bad08: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x1bad08u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1bad0c: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x1bad0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x1bad10: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x1bad10u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1bad14: 0x95af0002  lhu         $t7, 0x2($t5)
    ctx->pc = 0x1bad14u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
label_1bad18:
    // 0x1bad18: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1bad18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1bad1c: 0x16a702b  sltu        $t6, $t3, $t2
    ctx->pc = 0x1bad1cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1bad20: 0x1e97818  mult        $t7, $t7, $t1
    ctx->pc = 0x1bad20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1bad24: 0x15c0ffef  bnez        $t6, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1BAD24u;
    {
        const bool branch_taken_0x1bad24 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD24u;
        // 0x1bad28: 0x18f6821  addu        $t5, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad24) {
            ctx->pc = 0x1BACE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bace4;
        }
    }
    ctx->pc = 0x1BAD2Cu;
label_1bad2c:
    // 0x1bad2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bad2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bad30: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bad30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bad34: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bad34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bad38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bad38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bad3c: 0x24a5ae78  addiu       $a1, $a1, -0x5188
    ctx->pc = 0x1bad3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946424));
    // 0x1bad40: 0x806eacc  j           func_1BAB30
    ctx->pc = 0x1BAD40u;
    ctx->pc = 0x1BAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAD40u;
    // 0x1bad44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAB30u, 0x1BAD40u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BAD48u;
label_1bad48:
    // 0x1bad48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bad48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bad4c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bad4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bad50: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD50u;
        // 0x1bad54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAD58u;
}
