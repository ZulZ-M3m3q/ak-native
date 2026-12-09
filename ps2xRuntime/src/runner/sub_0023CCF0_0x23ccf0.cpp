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

// Function: sub_0023CCF0
// Address: 0x23ccf0 - 0x23cf60
void sub_0023CCF0_0x23ccf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023CCF0_0x23ccf0");
#endif

    switch (ctx->pc) {
        case 0x23ccf0u: goto label_23ccf0;
        case 0x23ccf4u: goto label_23ccf4;
        case 0x23ccf8u: goto label_23ccf8;
        case 0x23ccfcu: goto label_23ccfc;
        case 0x23cd00u: goto label_23cd00;
        case 0x23cd04u: goto label_23cd04;
        case 0x23cd08u: goto label_23cd08;
        case 0x23cd0cu: goto label_23cd0c;
        case 0x23cd10u: goto label_23cd10;
        case 0x23cd14u: goto label_23cd14;
        case 0x23cd18u: goto label_23cd18;
        case 0x23cd1cu: goto label_23cd1c;
        case 0x23cd20u: goto label_23cd20;
        case 0x23cd24u: goto label_23cd24;
        case 0x23cd28u: goto label_23cd28;
        case 0x23cd2cu: goto label_23cd2c;
        case 0x23cd30u: goto label_23cd30;
        case 0x23cd34u: goto label_23cd34;
        case 0x23cd38u: goto label_23cd38;
        case 0x23cd3cu: goto label_23cd3c;
        case 0x23cd40u: goto label_23cd40;
        case 0x23cd44u: goto label_23cd44;
        case 0x23cd48u: goto label_23cd48;
        case 0x23cd4cu: goto label_23cd4c;
        case 0x23cd50u: goto label_23cd50;
        case 0x23cd54u: goto label_23cd54;
        case 0x23cd58u: goto label_23cd58;
        case 0x23cd5cu: goto label_23cd5c;
        case 0x23cd60u: goto label_23cd60;
        case 0x23cd64u: goto label_23cd64;
        case 0x23cd68u: goto label_23cd68;
        case 0x23cd6cu: goto label_23cd6c;
        case 0x23cd70u: goto label_23cd70;
        case 0x23cd74u: goto label_23cd74;
        case 0x23cd78u: goto label_23cd78;
        case 0x23cd7cu: goto label_23cd7c;
        case 0x23cd80u: goto label_23cd80;
        case 0x23cd84u: goto label_23cd84;
        case 0x23cd88u: goto label_23cd88;
        case 0x23cd8cu: goto label_23cd8c;
        case 0x23cd90u: goto label_23cd90;
        case 0x23cd94u: goto label_23cd94;
        case 0x23cd98u: goto label_23cd98;
        case 0x23cd9cu: goto label_23cd9c;
        case 0x23cda0u: goto label_23cda0;
        case 0x23cda4u: goto label_23cda4;
        case 0x23cda8u: goto label_23cda8;
        case 0x23cdacu: goto label_23cdac;
        case 0x23cdb0u: goto label_23cdb0;
        case 0x23cdb4u: goto label_23cdb4;
        case 0x23cdb8u: goto label_23cdb8;
        case 0x23cdbcu: goto label_23cdbc;
        case 0x23cdc0u: goto label_23cdc0;
        case 0x23cdc4u: goto label_23cdc4;
        case 0x23cdc8u: goto label_23cdc8;
        case 0x23cdccu: goto label_23cdcc;
        case 0x23cdd0u: goto label_23cdd0;
        case 0x23cdd4u: goto label_23cdd4;
        case 0x23cdd8u: goto label_23cdd8;
        case 0x23cddcu: goto label_23cddc;
        case 0x23cde0u: goto label_23cde0;
        case 0x23cde4u: goto label_23cde4;
        case 0x23cde8u: goto label_23cde8;
        case 0x23cdecu: goto label_23cdec;
        case 0x23cdf0u: goto label_23cdf0;
        case 0x23cdf4u: goto label_23cdf4;
        case 0x23cdf8u: goto label_23cdf8;
        case 0x23cdfcu: goto label_23cdfc;
        case 0x23ce00u: goto label_23ce00;
        case 0x23ce04u: goto label_23ce04;
        case 0x23ce08u: goto label_23ce08;
        case 0x23ce0cu: goto label_23ce0c;
        case 0x23ce10u: goto label_23ce10;
        case 0x23ce14u: goto label_23ce14;
        case 0x23ce18u: goto label_23ce18;
        case 0x23ce1cu: goto label_23ce1c;
        case 0x23ce20u: goto label_23ce20;
        case 0x23ce24u: goto label_23ce24;
        case 0x23ce28u: goto label_23ce28;
        case 0x23ce2cu: goto label_23ce2c;
        case 0x23ce30u: goto label_23ce30;
        case 0x23ce34u: goto label_23ce34;
        case 0x23ce38u: goto label_23ce38;
        case 0x23ce3cu: goto label_23ce3c;
        case 0x23ce40u: goto label_23ce40;
        case 0x23ce44u: goto label_23ce44;
        case 0x23ce48u: goto label_23ce48;
        case 0x23ce4cu: goto label_23ce4c;
        case 0x23ce50u: goto label_23ce50;
        case 0x23ce54u: goto label_23ce54;
        case 0x23ce58u: goto label_23ce58;
        case 0x23ce5cu: goto label_23ce5c;
        case 0x23ce60u: goto label_23ce60;
        case 0x23ce64u: goto label_23ce64;
        case 0x23ce68u: goto label_23ce68;
        case 0x23ce6cu: goto label_23ce6c;
        case 0x23ce70u: goto label_23ce70;
        case 0x23ce74u: goto label_23ce74;
        case 0x23ce78u: goto label_23ce78;
        case 0x23ce7cu: goto label_23ce7c;
        case 0x23ce80u: goto label_23ce80;
        case 0x23ce84u: goto label_23ce84;
        case 0x23ce88u: goto label_23ce88;
        case 0x23ce8cu: goto label_23ce8c;
        case 0x23ce90u: goto label_23ce90;
        case 0x23ce94u: goto label_23ce94;
        case 0x23ce98u: goto label_23ce98;
        case 0x23ce9cu: goto label_23ce9c;
        case 0x23cea0u: goto label_23cea0;
        case 0x23cea4u: goto label_23cea4;
        case 0x23cea8u: goto label_23cea8;
        case 0x23ceacu: goto label_23ceac;
        case 0x23ceb0u: goto label_23ceb0;
        case 0x23ceb4u: goto label_23ceb4;
        case 0x23ceb8u: goto label_23ceb8;
        case 0x23cebcu: goto label_23cebc;
        case 0x23cec0u: goto label_23cec0;
        case 0x23cec4u: goto label_23cec4;
        case 0x23cec8u: goto label_23cec8;
        case 0x23ceccu: goto label_23cecc;
        case 0x23ced0u: goto label_23ced0;
        case 0x23ced4u: goto label_23ced4;
        case 0x23ced8u: goto label_23ced8;
        case 0x23cedcu: goto label_23cedc;
        case 0x23cee0u: goto label_23cee0;
        case 0x23cee4u: goto label_23cee4;
        case 0x23cee8u: goto label_23cee8;
        case 0x23ceecu: goto label_23ceec;
        case 0x23cef0u: goto label_23cef0;
        case 0x23cef4u: goto label_23cef4;
        case 0x23cef8u: goto label_23cef8;
        case 0x23cefcu: goto label_23cefc;
        case 0x23cf00u: goto label_23cf00;
        case 0x23cf04u: goto label_23cf04;
        case 0x23cf08u: goto label_23cf08;
        case 0x23cf0cu: goto label_23cf0c;
        case 0x23cf10u: goto label_23cf10;
        case 0x23cf14u: goto label_23cf14;
        case 0x23cf18u: goto label_23cf18;
        case 0x23cf1cu: goto label_23cf1c;
        case 0x23cf20u: goto label_23cf20;
        case 0x23cf24u: goto label_23cf24;
        case 0x23cf28u: goto label_23cf28;
        case 0x23cf2cu: goto label_23cf2c;
        case 0x23cf30u: goto label_23cf30;
        case 0x23cf34u: goto label_23cf34;
        case 0x23cf38u: goto label_23cf38;
        case 0x23cf3cu: goto label_23cf3c;
        case 0x23cf40u: goto label_23cf40;
        case 0x23cf44u: goto label_23cf44;
        case 0x23cf48u: goto label_23cf48;
        case 0x23cf4cu: goto label_23cf4c;
        case 0x23cf50u: goto label_23cf50;
        case 0x23cf54u: goto label_23cf54;
        case 0x23cf58u: goto label_23cf58;
        case 0x23cf5cu: goto label_23cf5c;
        default: break;
    }

    ctx->pc = 0x23ccf0u;

label_23ccf0:
    // 0x23ccf0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x23ccf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_23ccf4:
    // 0x23ccf4: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x23ccf4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_23ccf8:
    // 0x23ccf8: 0x11ac0006  beq         $t5, $t4, . + 4 + (0x6 << 2)
label_23ccfc:
    if (ctx->pc == 0x23CCFCu) {
        ctx->pc = 0x23CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CCF8u;
        // 0x23ccfc: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CD00u;
        goto label_23cd00;
    }
    ctx->pc = 0x23CCF8u;
    {
        const bool branch_taken_0x23ccf8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 12));
        ctx->pc = 0x23CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CCF8u;
        // 0x23ccfc: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ccf8) {
            ctx->pc = 0x23CD14u;
            goto label_23cd14;
        }
    }
    ctx->pc = 0x23CD00u;
label_23cd00:
    // 0x23cd00: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x23cd00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_23cd04:
    // 0x23cd04: 0x1ae7826  xor         $t7, $t5, $t6
    ctx->pc = 0x23cd04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 14));
label_23cd08:
    // 0x23cd08: 0x15cc0012  bne         $t6, $t4, . + 4 + (0x12 << 2)
label_23cd0c:
    if (ctx->pc == 0x23CD0Cu) {
        ctx->pc = 0x23CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD08u;
        // 0x23cd0c: 0x2de20001  sltiu       $v0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CD10u;
        goto label_23cd10;
    }
    ctx->pc = 0x23CD08u;
    {
        const bool branch_taken_0x23cd08 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x23CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD08u;
        // 0x23cd0c: 0x2de20001  sltiu       $v0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd08) {
            ctx->pc = 0x23CD54u;
            goto label_23cd54;
        }
    }
    ctx->pc = 0x23CD10u;
label_23cd10:
    // 0x23cd10: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x23cd10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_23cd14:
    // 0x23cd14: 0x11ae0005  beq         $t5, $t6, . + 4 + (0x5 << 2)
label_23cd18:
    if (ctx->pc == 0x23CD18u) {
        ctx->pc = 0x23CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD14u;
        // 0x23cd18: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CD1Cu;
        goto label_23cd1c;
    }
    ctx->pc = 0x23CD14u;
    {
        const bool branch_taken_0x23cd14 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x23CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD14u;
        // 0x23cd18: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd14) {
            ctx->pc = 0x23CD2Cu;
            goto label_23cd2c;
        }
    }
    ctx->pc = 0x23CD1Cu;
label_23cd1c:
    // 0x23cd1c: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23cd1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_23cd20:
    // 0x23cd20: 0x11ee000c  beq         $t7, $t6, . + 4 + (0xC << 2)
label_23cd24:
    if (ctx->pc == 0x23CD24u) {
        ctx->pc = 0x23CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD20u;
        // 0x23cd24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CD28u;
        goto label_23cd28;
    }
    ctx->pc = 0x23CD20u;
    {
        const bool branch_taken_0x23cd20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x23CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD20u;
        // 0x23cd24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd20) {
            ctx->pc = 0x23CD54u;
            goto label_23cd54;
        }
    }
    ctx->pc = 0x23CD28u;
label_23cd28:
    // 0x23cd28: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x23cd28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_23cd2c:
    // 0x23cd2c: 0x55af0005  bnel        $t5, $t7, . + 4 + (0x5 << 2)
label_23cd30:
    if (ctx->pc == 0x23CD30u) {
        ctx->pc = 0x23CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD2Cu;
        // 0x23cd30: 0x8c8f000c  lw          $t7, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CD34u;
        goto label_23cd34;
    }
    ctx->pc = 0x23CD2Cu;
    {
        const bool branch_taken_0x23cd2c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x23cd2c) {
            ctx->pc = 0x23CD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CD2Cu;
            // 0x23cd30: 0x8c8f000c  lw          $t7, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CD44u;
            goto label_23cd44;
        }
    }
    ctx->pc = 0x23CD34u;
label_23cd34:
    // 0x23cd34: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23cd34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_23cd38:
    // 0x23cd38: 0x15ed0006  bne         $t7, $t5, . + 4 + (0x6 << 2)
label_23cd3c:
    if (ctx->pc == 0x23CD3Cu) {
        ctx->pc = 0x23CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD38u;
        // 0x23cd3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CD40u;
        goto label_23cd40;
    }
    ctx->pc = 0x23CD38u;
    {
        const bool branch_taken_0x23cd38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x23CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD38u;
        // 0x23cd3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd38) {
            ctx->pc = 0x23CD54u;
            goto label_23cd54;
        }
    }
    ctx->pc = 0x23CD40u;
label_23cd40:
    // 0x23cd40: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x23cd40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_23cd44:
    // 0x23cd44: 0x8cae000c  lw          $t6, 0xC($a1)
    ctx->pc = 0x23cd44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_23cd48:
    // 0x23cd48: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x23cd48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
label_23cd4c:
    // 0x23cd4c: 0x2def0001  sltiu       $t7, $t7, 0x1
    ctx->pc = 0x23cd4cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_23cd50:
    // 0x23cd50: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x23cd50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23cd54:
    // 0x23cd54: 0x3e00008  jr          $ra
label_23cd58:
    if (ctx->pc == 0x23CD58u) {
        ctx->pc = 0x23CD5Cu;
        goto label_23cd5c;
    }
    ctx->pc = 0x23CD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CD54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CD5Cu;
label_23cd5c:
    // 0x23cd5c: 0x0  nop
    ctx->pc = 0x23cd5cu;
    // NOP
label_23cd60:
    // 0x23cd60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23cd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_23cd64:
    // 0x23cd64: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x23cd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_23cd68:
    // 0x23cd68: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x23cd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_23cd6c:
    // 0x23cd6c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x23cd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_23cd70:
    // 0x23cd70: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x23cd70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_23cd74:
    // 0x23cd74: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x23cd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
label_23cd78:
    // 0x23cd78: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x23cd78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_23cd7c:
    // 0x23cd7c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x23cd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_23cd80:
    // 0x23cd80: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_23cd84:
    if (ctx->pc == 0x23CD84u) {
        ctx->pc = 0x23CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD80u;
        // 0x23cd84: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CD88u;
        goto label_23cd88;
    }
    ctx->pc = 0x23CD80u;
    {
        const bool branch_taken_0x23cd80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD80u;
        // 0x23cd84: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd80) {
            ctx->pc = 0x23CD98u;
            goto label_23cd98;
        }
    }
    ctx->pc = 0x23CD88u;
label_23cd88:
    // 0x23cd88: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23cd88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23cd8c:
    // 0x23cd8c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23cd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23cd90:
    // 0x23cd90: 0x1e0f809  jalr        $t7
label_23cd94:
    if (ctx->pc == 0x23CD94u) {
        ctx->pc = 0x23CD98u;
        goto label_23cd98;
    }
    ctx->pc = 0x23CD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23CD98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CD90u, 0x23CD98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CD98u;
label_23cd98:
    // 0x23cd98: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23cd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23cd9c:
    // 0x23cd9c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x23cd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_23cda0:
    // 0x23cda0: 0xc08eed0  jal         func_23BB40
label_23cda4:
    if (ctx->pc == 0x23CDA4u) {
        ctx->pc = 0x23CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDA0u;
        // 0x23cda4: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CDA8u;
        goto label_23cda8;
    }
    ctx->pc = 0x23CDA0u;
    SET_GPR_U32(ctx, 31, 0x23CDA8u);
    ctx->pc = 0x23CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CDA0u;
    // 0x23cda4: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23CDA0u, 0x23CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CDA8u;
label_23cda8:
    // 0x23cda8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23cda8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23cdac:
    // 0x23cdac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23cdacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23cdb0:
    // 0x23cdb0: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x23cdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_23cdb4:
    // 0x23cdb4: 0x40f809  jalr        $v0
label_23cdb8:
    if (ctx->pc == 0x23CDB8u) {
        ctx->pc = 0x23CDBCu;
        goto label_23cdbc;
    }
    ctx->pc = 0x23CDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23CDBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CDB4u, 0x23CDBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CDBCu;
label_23cdbc:
    // 0x23cdbc: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x23cdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23cdc0:
    // 0x23cdc0: 0x144f0054  bne         $v0, $t7, . + 4 + (0x54 << 2)
label_23cdc4:
    if (ctx->pc == 0x23CDC4u) {
        ctx->pc = 0x23CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDC0u;
        // 0x23cdc4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CDC8u;
        goto label_23cdc8;
    }
    ctx->pc = 0x23CDC0u;
    {
        const bool branch_taken_0x23cdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x23CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDC0u;
        // 0x23cdc4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cdc0) {
            ctx->pc = 0x23CF14u;
            goto label_23cf14;
        }
    }
    ctx->pc = 0x23CDC8u;
label_23cdc8:
    // 0x23cdc8: 0xc08f07c  jal         func_23C1F0
label_23cdcc:
    if (ctx->pc == 0x23CDCCu) {
        ctx->pc = 0x23CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDC8u;
        // 0x23cdcc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CDD0u;
        goto label_23cdd0;
    }
    ctx->pc = 0x23CDC8u;
    SET_GPR_U32(ctx, 31, 0x23CDD0u);
    ctx->pc = 0x23CDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CDC8u;
    // 0x23cdcc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x23CDC8u, 0x23CDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CDD0u;
label_23cdd0:
    // 0x23cdd0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23cdd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23cdd4:
    // 0x23cdd4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x23cdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_23cdd8:
    // 0x23cdd8: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x23cdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_23cddc:
    // 0x23cddc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x23cddcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_23cde0:
    // 0x23cde0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x23cde0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_23cde4:
    // 0x23cde4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x23cde4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_23cde8:
    // 0x23cde8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x23cde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_23cdec:
    // 0x23cdec: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x23cdecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23cdf0:
    // 0x23cdf0: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23cdf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23cdf4:
    // 0x23cdf4: 0x1c0f809  jalr        $t6
label_23cdf8:
    if (ctx->pc == 0x23CDF8u) {
        ctx->pc = 0x23CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDF4u;
        // 0x23cdf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CDFCu;
        goto label_23cdfc;
    }
    ctx->pc = 0x23CDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23CDFCu);
        ctx->pc = 0x23CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDF4u;
        // 0x23cdf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CDF4u, 0x23CDFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CDFCu;
label_23cdfc:
    // 0x23cdfc: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x23cdfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23ce00:
    // 0x23ce00: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23ce00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23ce04:
    // 0x23ce04: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x23ce04u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_23ce08:
    // 0x23ce08: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x23ce08u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_23ce0c:
    // 0x23ce0c: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x23ce0cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_23ce10:
    // 0x23ce10: 0x15a00039  bnez        $t5, . + 4 + (0x39 << 2)
label_23ce14:
    if (ctx->pc == 0x23CE14u) {
        ctx->pc = 0x23CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE10u;
        // 0x23ce14: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CE18u;
        goto label_23ce18;
    }
    ctx->pc = 0x23CE10u;
    {
        const bool branch_taken_0x23ce10 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x23CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE10u;
        // 0x23ce14: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ce10) {
            ctx->pc = 0x23CEF8u;
            goto label_23cef8;
        }
    }
    ctx->pc = 0x23CE18u;
label_23ce18:
    // 0x23ce18: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23ce18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23ce1c:
    // 0x23ce1c: 0x1e0f809  jalr        $t7
label_23ce20:
    if (ctx->pc == 0x23CE20u) {
        ctx->pc = 0x23CE24u;
        goto label_23ce24;
    }
    ctx->pc = 0x23CE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23CE24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CE1Cu, 0x23CE24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CE24u;
label_23ce24:
    // 0x23ce24: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x23ce24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_23ce28:
    // 0x23ce28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23ce28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23ce2c:
    // 0x23ce2c: 0xc08f2b2  jal         func_23CAC8
label_23ce30:
    if (ctx->pc == 0x23CE30u) {
        ctx->pc = 0x23CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE2Cu;
        // 0x23ce30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CE34u;
        goto label_23ce34;
    }
    ctx->pc = 0x23CE2Cu;
    SET_GPR_U32(ctx, 31, 0x23CE34u);
    ctx->pc = 0x23CE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CE2Cu;
    // 0x23ce30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x23CE2Cu, 0x23CE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CE34u;
label_23ce34:
    // 0x23ce34: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23ce34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23ce38:
    // 0x23ce38: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23ce3c:
    if (ctx->pc == 0x23CE3Cu) {
        ctx->pc = 0x23CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE38u;
        // 0x23ce3c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CE40u;
        goto label_23ce40;
    }
    ctx->pc = 0x23CE38u;
    {
        const bool branch_taken_0x23ce38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ce38) {
            ctx->pc = 0x23CE3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CE38u;
            // 0x23ce3c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CE90u;
            goto label_23ce90;
        }
    }
    ctx->pc = 0x23CE40u;
label_23ce40:
    // 0x23ce40: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23ce40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ce44:
    // 0x23ce44: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23ce44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23ce48:
    // 0x23ce48: 0x1e0f809  jalr        $t7
label_23ce4c:
    if (ctx->pc == 0x23CE4Cu) {
        ctx->pc = 0x23CE50u;
        goto label_23ce50;
    }
    ctx->pc = 0x23CE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23CE50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CE48u, 0x23CE50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CE50u;
label_23ce50:
    // 0x23ce50: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23ce50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23ce54:
    // 0x23ce54: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23ce54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ce58:
    // 0x23ce58: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23ce5c:
    // 0x23ce5c: 0x40f809  jalr        $v0
label_23ce60:
    if (ctx->pc == 0x23CE60u) {
        ctx->pc = 0x23CE64u;
        goto label_23ce64;
    }
    ctx->pc = 0x23CE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23CE64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CE5Cu, 0x23CE64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CE64u;
label_23ce64:
    // 0x23ce64: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23ce68:
    if (ctx->pc == 0x23CE68u) {
        ctx->pc = 0x23CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE64u;
        // 0x23ce68: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CE6Cu;
        goto label_23ce6c;
    }
    ctx->pc = 0x23CE64u;
    {
        const bool branch_taken_0x23ce64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ce64) {
            ctx->pc = 0x23CE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CE64u;
            // 0x23ce68: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CE8Cu;
            goto label_23ce8c;
        }
    }
    ctx->pc = 0x23CE6Cu;
label_23ce6c:
    // 0x23ce6c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23ce6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23ce70:
    // 0x23ce70: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23ce74:
    if (ctx->pc == 0x23CE74u) {
        ctx->pc = 0x23CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE70u;
        // 0x23ce74: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CE78u;
        goto label_23ce78;
    }
    ctx->pc = 0x23CE70u;
    {
        const bool branch_taken_0x23ce70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ce70) {
            ctx->pc = 0x23CE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CE70u;
            // 0x23ce74: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CE8Cu;
            goto label_23ce8c;
        }
    }
    ctx->pc = 0x23CE78u;
label_23ce78:
    // 0x23ce78: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23ce78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ce7c:
    // 0x23ce7c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23ce7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23ce80:
    // 0x23ce80: 0x1e0f809  jalr        $t7
label_23ce84:
    if (ctx->pc == 0x23CE84u) {
        ctx->pc = 0x23CE88u;
        goto label_23ce88;
    }
    ctx->pc = 0x23CE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23CE88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CE80u, 0x23CE88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CE88u;
label_23ce88:
    // 0x23ce88: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x23ce88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_23ce8c:
    // 0x23ce8c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23ce8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23ce90:
    // 0x23ce90: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_23ce94:
    if (ctx->pc == 0x23CE94u) {
        ctx->pc = 0x23CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE90u;
        // 0x23ce94: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CE98u;
        goto label_23ce98;
    }
    ctx->pc = 0x23CE90u;
    {
        const bool branch_taken_0x23ce90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE90u;
        // 0x23ce94: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ce90) {
            ctx->pc = 0x23CEE8u;
            goto label_23cee8;
        }
    }
    ctx->pc = 0x23CE98u;
label_23ce98:
    // 0x23ce98: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23ce98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ce9c:
    // 0x23ce9c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23ce9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23cea0:
    // 0x23cea0: 0x1e0f809  jalr        $t7
label_23cea4:
    if (ctx->pc == 0x23CEA4u) {
        ctx->pc = 0x23CEA8u;
        goto label_23cea8;
    }
    ctx->pc = 0x23CEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23CEA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CEA0u, 0x23CEA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CEA8u;
label_23cea8:
    // 0x23cea8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23cea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23ceac:
    // 0x23ceac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23ceacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ceb0:
    // 0x23ceb0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23ceb4:
    // 0x23ceb4: 0x40f809  jalr        $v0
label_23ceb8:
    if (ctx->pc == 0x23CEB8u) {
        ctx->pc = 0x23CEBCu;
        goto label_23cebc;
    }
    ctx->pc = 0x23CEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23CEBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CEB4u, 0x23CEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CEBCu;
label_23cebc:
    // 0x23cebc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23cec0:
    if (ctx->pc == 0x23CEC0u) {
        ctx->pc = 0x23CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEBCu;
        // 0x23cec0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CEC4u;
        goto label_23cec4;
    }
    ctx->pc = 0x23CEBCu;
    {
        const bool branch_taken_0x23cebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cebc) {
            ctx->pc = 0x23CEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CEBCu;
            // 0x23cec0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CEE4u;
            goto label_23cee4;
        }
    }
    ctx->pc = 0x23CEC4u;
label_23cec4:
    // 0x23cec4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23cec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23cec8:
    // 0x23cec8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23cecc:
    if (ctx->pc == 0x23CECCu) {
        ctx->pc = 0x23CECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEC8u;
        // 0x23cecc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CED0u;
        goto label_23ced0;
    }
    ctx->pc = 0x23CEC8u;
    {
        const bool branch_taken_0x23cec8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cec8) {
            ctx->pc = 0x23CECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CEC8u;
            // 0x23cecc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CEE4u;
            goto label_23cee4;
        }
    }
    ctx->pc = 0x23CED0u;
label_23ced0:
    // 0x23ced0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23ced0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ced4:
    // 0x23ced4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23ced4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23ced8:
    // 0x23ced8: 0x1e0f809  jalr        $t7
label_23cedc:
    if (ctx->pc == 0x23CEDCu) {
        ctx->pc = 0x23CEE0u;
        goto label_23cee0;
    }
    ctx->pc = 0x23CED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23CEE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CED8u, 0x23CEE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CEE0u;
label_23cee0:
    // 0x23cee0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x23cee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_23cee4:
    // 0x23cee4: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x23cee4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23cee8:
    // 0x23cee8: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x23cee8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_23ceec:
    // 0x23ceec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23ceecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_23cef0:
    // 0x23cef0: 0x3e00008  jr          $ra
label_23cef4:
    if (ctx->pc == 0x23CEF4u) {
        ctx->pc = 0x23CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEF0u;
        // 0x23cef4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CEF8u;
        goto label_23cef8;
    }
    ctx->pc = 0x23CEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEF0u;
        // 0x23cef4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CEF8u;
label_23cef8:
    // 0x23cef8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23cef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23cefc:
    // 0x23cefc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23cefcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23cf00:
    // 0x23cf00: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x23cf00u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_23cf04:
    // 0x23cf04: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x23cf04u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_23cf08:
    // 0x23cf08: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x23cf08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_23cf0c:
    // 0x23cf0c: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_23cf10:
    if (ctx->pc == 0x23CF10u) {
        ctx->pc = 0x23CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF0Cu;
        // 0x23cf10: 0x8def0000  lw          $t7, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CF14u;
        goto label_23cf14;
    }
    ctx->pc = 0x23CF0Cu;
    {
        const bool branch_taken_0x23cf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF0Cu;
        // 0x23cf10: 0x8def0000  lw          $t7, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf0c) {
            ctx->pc = 0x23CE1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ce1c;
        }
    }
    ctx->pc = 0x23CF14u;
label_23cf14:
    // 0x23cf14: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23cf14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23cf18:
    // 0x23cf18: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x23cf18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_23cf1c:
    // 0x23cf1c: 0x40f809  jalr        $v0
label_23cf20:
    if (ctx->pc == 0x23CF20u) {
        ctx->pc = 0x23CF24u;
        goto label_23cf24;
    }
    ctx->pc = 0x23CF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23CF24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CF1Cu, 0x23CF24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CF24u;
label_23cf24:
    // 0x23cf24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_23cf28:
    if (ctx->pc == 0x23CF28u) {
        ctx->pc = 0x23CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF24u;
        // 0x23cf28: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CF2Cu;
        goto label_23cf2c;
    }
    ctx->pc = 0x23CF24u;
    {
        const bool branch_taken_0x23cf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF24u;
        // 0x23cf28: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf24) {
            ctx->pc = 0x23CF3Cu;
            goto label_23cf3c;
        }
    }
    ctx->pc = 0x23CF2Cu;
label_23cf2c:
    // 0x23cf2c: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x23cf2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23cf30:
    // 0x23cf30: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23cf30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23cf34:
    // 0x23cf34: 0x1e0f809  jalr        $t7
label_23cf38:
    if (ctx->pc == 0x23CF38u) {
        ctx->pc = 0x23CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF34u;
        // 0x23cf38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CF3Cu;
        goto label_23cf3c;
    }
    ctx->pc = 0x23CF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23CF3Cu);
        ctx->pc = 0x23CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF34u;
        // 0x23cf38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CF34u, 0x23CF3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CF3Cu;
label_23cf3c:
    // 0x23cf3c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x23cf3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23cf40:
    // 0x23cf40: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23cf40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23cf44:
    // 0x23cf44: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x23cf44u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_23cf48:
    // 0x23cf48: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x23cf48u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_23cf4c:
    // 0x23cf4c: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x23cf4cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_23cf50:
    // 0x23cf50: 0x11a0ffb1  beqz        $t5, . + 4 + (-0x4F << 2)
label_23cf54:
    if (ctx->pc == 0x23CF54u) {
        ctx->pc = 0x23CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF50u;
        // 0x23cf54: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CF58u;
        goto label_23cf58;
    }
    ctx->pc = 0x23CF50u;
    {
        const bool branch_taken_0x23cf50 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF50u;
        // 0x23cf54: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf50) {
            ctx->pc = 0x23CE18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ce18;
        }
    }
    ctx->pc = 0x23CF58u;
label_23cf58:
    // 0x23cf58: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_23cf5c:
    if (ctx->pc == 0x23CF5Cu) {
        ctx->pc = 0x23CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF58u;
        // 0x23cf5c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CF60u;
        goto label_fallthrough_0x23cf58;
    }
    ctx->pc = 0x23CF58u;
    {
        const bool branch_taken_0x23cf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CF58u;
        // 0x23cf5c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cf58) {
            ctx->pc = 0x23CEFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23cefc;
        }
    }
label_fallthrough_0x23cf58:
    ctx->pc = 0x23CF60u;
}
