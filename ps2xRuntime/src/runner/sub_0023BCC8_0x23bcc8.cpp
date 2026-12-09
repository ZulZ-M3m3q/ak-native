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

// Function: sub_0023BCC8
// Address: 0x23bcc8 - 0x23bd78
void sub_0023BCC8_0x23bcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BCC8_0x23bcc8");
#endif

    switch (ctx->pc) {
        case 0x23bcc8u: goto label_23bcc8;
        case 0x23bcccu: goto label_23bccc;
        case 0x23bcd0u: goto label_23bcd0;
        case 0x23bcd4u: goto label_23bcd4;
        case 0x23bcd8u: goto label_23bcd8;
        case 0x23bcdcu: goto label_23bcdc;
        case 0x23bce0u: goto label_23bce0;
        case 0x23bce4u: goto label_23bce4;
        case 0x23bce8u: goto label_23bce8;
        case 0x23bcecu: goto label_23bcec;
        case 0x23bcf0u: goto label_23bcf0;
        case 0x23bcf4u: goto label_23bcf4;
        case 0x23bcf8u: goto label_23bcf8;
        case 0x23bcfcu: goto label_23bcfc;
        case 0x23bd00u: goto label_23bd00;
        case 0x23bd04u: goto label_23bd04;
        case 0x23bd08u: goto label_23bd08;
        case 0x23bd0cu: goto label_23bd0c;
        case 0x23bd10u: goto label_23bd10;
        case 0x23bd14u: goto label_23bd14;
        case 0x23bd18u: goto label_23bd18;
        case 0x23bd1cu: goto label_23bd1c;
        case 0x23bd20u: goto label_23bd20;
        case 0x23bd24u: goto label_23bd24;
        case 0x23bd28u: goto label_23bd28;
        case 0x23bd2cu: goto label_23bd2c;
        case 0x23bd30u: goto label_23bd30;
        case 0x23bd34u: goto label_23bd34;
        case 0x23bd38u: goto label_23bd38;
        case 0x23bd3cu: goto label_23bd3c;
        case 0x23bd40u: goto label_23bd40;
        case 0x23bd44u: goto label_23bd44;
        case 0x23bd48u: goto label_23bd48;
        case 0x23bd4cu: goto label_23bd4c;
        case 0x23bd50u: goto label_23bd50;
        case 0x23bd54u: goto label_23bd54;
        case 0x23bd58u: goto label_23bd58;
        case 0x23bd5cu: goto label_23bd5c;
        case 0x23bd60u: goto label_23bd60;
        case 0x23bd64u: goto label_23bd64;
        case 0x23bd68u: goto label_23bd68;
        case 0x23bd6cu: goto label_23bd6c;
        case 0x23bd70u: goto label_23bd70;
        case 0x23bd74u: goto label_23bd74;
        default: break;
    }

    ctx->pc = 0x23bcc8u;

label_23bcc8:
    // 0x23bcc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23bcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23bccc:
    // 0x23bccc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23bcccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_23bcd0:
    // 0x23bcd0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23bcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_23bcd4:
    // 0x23bcd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23bcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23bcd8:
    // 0x23bcd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23bcd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23bcdc:
    // 0x23bcdc: 0x1085001f  beq         $a0, $a1, . + 4 + (0x1F << 2)
label_23bce0:
    if (ctx->pc == 0x23BCE0u) {
        ctx->pc = 0x23BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BCDCu;
        // 0x23bce0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BCE4u;
        goto label_23bce4;
    }
    ctx->pc = 0x23BCDCu;
    {
        const bool branch_taken_0x23bcdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x23BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BCDCu;
        // 0x23bce0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bcdc) {
            ctx->pc = 0x23BD5Cu;
            goto label_23bd5c;
        }
    }
    ctx->pc = 0x23BCE4u;
label_23bce4:
    // 0x23bce4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23bce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23bce8:
    // 0x23bce8: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_23bcec:
    if (ctx->pc == 0x23BCECu) {
        ctx->pc = 0x23BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BCE8u;
        // 0x23bcec: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BCF0u;
        goto label_23bcf0;
    }
    ctx->pc = 0x23BCE8u;
    {
        const bool branch_taken_0x23bce8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BCE8u;
        // 0x23bcec: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bce8) {
            ctx->pc = 0x23BD3Cu;
            goto label_23bd3c;
        }
    }
    ctx->pc = 0x23BCF0u;
label_23bcf0:
    // 0x23bcf0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23bcf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23bcf4:
    // 0x23bcf4: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23bcf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23bcf8:
    // 0x23bcf8: 0x1c0f809  jalr        $t6
label_23bcfc:
    if (ctx->pc == 0x23BCFCu) {
        ctx->pc = 0x23BD00u;
        goto label_23bd00;
    }
    ctx->pc = 0x23BCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23BD00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BCF8u, 0x23BD00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BD00u;
label_23bd00:
    // 0x23bd00: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x23bd00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23bd04:
    // 0x23bd04: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23bd04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23bd08:
    // 0x23bd08: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23bd0c:
    // 0x23bd0c: 0x40f809  jalr        $v0
label_23bd10:
    if (ctx->pc == 0x23BD10u) {
        ctx->pc = 0x23BD14u;
        goto label_23bd14;
    }
    ctx->pc = 0x23BD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23BD14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BD0Cu, 0x23BD14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BD14u;
label_23bd14:
    // 0x23bd14: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23bd18:
    if (ctx->pc == 0x23BD18u) {
        ctx->pc = 0x23BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD14u;
        // 0x23bd18: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BD1Cu;
        goto label_23bd1c;
    }
    ctx->pc = 0x23BD14u;
    {
        const bool branch_taken_0x23bd14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bd14) {
            ctx->pc = 0x23BD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BD14u;
            // 0x23bd18: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BD3Cu;
            goto label_23bd3c;
        }
    }
    ctx->pc = 0x23BD1Cu;
label_23bd1c:
    // 0x23bd1c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23bd1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23bd20:
    // 0x23bd20: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23bd24:
    if (ctx->pc == 0x23BD24u) {
        ctx->pc = 0x23BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD20u;
        // 0x23bd24: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BD28u;
        goto label_23bd28;
    }
    ctx->pc = 0x23BD20u;
    {
        const bool branch_taken_0x23bd20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD20u;
        // 0x23bd24: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bd20) {
            ctx->pc = 0x23BD38u;
            goto label_23bd38;
        }
    }
    ctx->pc = 0x23BD28u;
label_23bd28:
    // 0x23bd28: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23bd28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23bd2c:
    // 0x23bd2c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23bd2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23bd30:
    // 0x23bd30: 0x1c0f809  jalr        $t6
label_23bd34:
    if (ctx->pc == 0x23BD34u) {
        ctx->pc = 0x23BD38u;
        goto label_23bd38;
    }
    ctx->pc = 0x23BD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23BD38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BD30u, 0x23BD38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BD38u;
label_23bd38:
    // 0x23bd38: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23bd38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23bd3c:
    // 0x23bd3c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x23bd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23bd40:
    // 0x23bd40: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x23bd40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
label_23bd44:
    // 0x23bd44: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_23bd48:
    if (ctx->pc == 0x23BD48u) {
        ctx->pc = 0x23BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD44u;
        // 0x23bd48: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BD4Cu;
        goto label_23bd4c;
    }
    ctx->pc = 0x23BD44u;
    {
        const bool branch_taken_0x23bd44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD44u;
        // 0x23bd48: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bd44) {
            ctx->pc = 0x23BD5Cu;
            goto label_23bd5c;
        }
    }
    ctx->pc = 0x23BD4Cu;
label_23bd4c:
    // 0x23bd4c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x23bd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23bd50:
    // 0x23bd50: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23bd50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23bd54:
    // 0x23bd54: 0x1c0f809  jalr        $t6
label_23bd58:
    if (ctx->pc == 0x23BD58u) {
        ctx->pc = 0x23BD5Cu;
        goto label_23bd5c;
    }
    ctx->pc = 0x23BD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23BD5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BD54u, 0x23BD5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BD5Cu;
label_23bd5c:
    // 0x23bd5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23bd5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23bd60:
    // 0x23bd60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23bd60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_23bd64:
    // 0x23bd64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23bd64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23bd68:
    // 0x23bd68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23bd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23bd6c:
    // 0x23bd6c: 0x3e00008  jr          $ra
label_23bd70:
    if (ctx->pc == 0x23BD70u) {
        ctx->pc = 0x23BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD6Cu;
        // 0x23bd70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BD74u;
        goto label_23bd74;
    }
    ctx->pc = 0x23BD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD6Cu;
        // 0x23bd70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BD74u;
label_23bd74:
    // 0x23bd74: 0x0  nop
    ctx->pc = 0x23bd74u;
    // NOP
    ctx->pc = 0x23bd78u;
}
