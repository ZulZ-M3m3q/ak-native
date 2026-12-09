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

// Function: sub_0016DD20
// Address: 0x16dd20 - 0x16ddb8
void sub_0016DD20_0x16dd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DD20_0x16dd20");
#endif

    switch (ctx->pc) {
        case 0x16dd20u: goto label_16dd20;
        case 0x16dd24u: goto label_16dd24;
        case 0x16dd28u: goto label_16dd28;
        case 0x16dd2cu: goto label_16dd2c;
        case 0x16dd30u: goto label_16dd30;
        case 0x16dd34u: goto label_16dd34;
        case 0x16dd38u: goto label_16dd38;
        case 0x16dd3cu: goto label_16dd3c;
        case 0x16dd40u: goto label_16dd40;
        case 0x16dd44u: goto label_16dd44;
        case 0x16dd48u: goto label_16dd48;
        case 0x16dd4cu: goto label_16dd4c;
        case 0x16dd50u: goto label_16dd50;
        case 0x16dd54u: goto label_16dd54;
        case 0x16dd58u: goto label_16dd58;
        case 0x16dd5cu: goto label_16dd5c;
        case 0x16dd60u: goto label_16dd60;
        case 0x16dd64u: goto label_16dd64;
        case 0x16dd68u: goto label_16dd68;
        case 0x16dd6cu: goto label_16dd6c;
        case 0x16dd70u: goto label_16dd70;
        case 0x16dd74u: goto label_16dd74;
        case 0x16dd78u: goto label_16dd78;
        case 0x16dd7cu: goto label_16dd7c;
        case 0x16dd80u: goto label_16dd80;
        case 0x16dd84u: goto label_16dd84;
        case 0x16dd88u: goto label_16dd88;
        case 0x16dd8cu: goto label_16dd8c;
        case 0x16dd90u: goto label_16dd90;
        case 0x16dd94u: goto label_16dd94;
        case 0x16dd98u: goto label_16dd98;
        case 0x16dd9cu: goto label_16dd9c;
        case 0x16dda0u: goto label_16dda0;
        case 0x16dda4u: goto label_16dda4;
        case 0x16dda8u: goto label_16dda8;
        case 0x16ddacu: goto label_16ddac;
        case 0x16ddb0u: goto label_16ddb0;
        case 0x16ddb4u: goto label_16ddb4;
        default: break;
    }

    ctx->pc = 0x16dd20u;

label_16dd20:
    // 0x16dd20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16dd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16dd24:
    // 0x16dd24: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16dd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16dd28:
    // 0x16dd28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16dd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16dd2c:
    // 0x16dd2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16dd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16dd30:
    // 0x16dd30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16dd30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16dd34:
    // 0x16dd34: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x16dd34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_16dd38:
    // 0x16dd38: 0x8e3000fc  lw          $s0, 0xFC($s1)
    ctx->pc = 0x16dd38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_16dd3c:
    // 0x16dd3c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16dd3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16dd40:
    // 0x16dd40: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x16dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_16dd44:
    // 0x16dd44: 0x40f809  jalr        $v0
label_16dd48:
    if (ctx->pc == 0x16DD48u) {
        ctx->pc = 0x16DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD44u;
        // 0x16dd48: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD4Cu;
        goto label_16dd4c;
    }
    ctx->pc = 0x16DD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16DD4Cu);
        ctx->pc = 0x16DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD44u;
        // 0x16dd48: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DD44u, 0x16DD4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DD4Cu;
label_16dd4c:
    // 0x16dd4c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x16dd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_16dd50:
    // 0x16dd50: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x16dd50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
label_16dd54:
    // 0x16dd54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16dd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16dd58:
    // 0x16dd58: 0x24a5bd78  addiu       $a1, $a1, -0x4288
    ctx->pc = 0x16dd58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950264));
label_16dd5c:
    // 0x16dd5c: 0x24c66948  addiu       $a2, $a2, 0x6948
    ctx->pc = 0x16dd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26952));
label_16dd60:
    // 0x16dd60: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x16dd60u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16dd64:
    // 0x16dd64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_16dd68:
    if (ctx->pc == 0x16DD68u) {
        ctx->pc = 0x16DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD64u;
        // 0x16dd68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD6Cu;
        goto label_16dd6c;
    }
    ctx->pc = 0x16DD64u;
    {
        const bool branch_taken_0x16dd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD64u;
        // 0x16dd68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dd64) {
            ctx->pc = 0x16DD78u;
            goto label_16dd78;
        }
    }
    ctx->pc = 0x16DD6Cu;
label_16dd6c:
    // 0x16dd6c: 0xc07b2c6  jal         func_1ECB18
label_16dd70:
    if (ctx->pc == 0x16DD70u) {
        ctx->pc = 0x16DD74u;
        goto label_16dd74;
    }
    ctx->pc = 0x16DD6Cu;
    SET_GPR_U32(ctx, 31, 0x16DD74u);
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x16DD6Cu, 0x16DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD74u;
label_16dd74:
    // 0x16dd74: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x16dd74u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16dd78:
    // 0x16dd78: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x16dd78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16dd7c:
    // 0x16dd7c: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x16dd7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_16dd80:
    // 0x16dd80: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x16dd80u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
label_16dd84:
    // 0x16dd84: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_16dd88:
    if (ctx->pc == 0x16DD88u) {
        ctx->pc = 0x16DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD84u;
        // 0x16dd88: 0xcf3024  and         $a2, $a2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD8Cu;
        goto label_16dd8c;
    }
    ctx->pc = 0x16DD84u;
    {
        const bool branch_taken_0x16dd84 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD84u;
        // 0x16dd88: 0xcf3024  and         $a2, $a2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dd84) {
            ctx->pc = 0x16DD98u;
            goto label_16dd98;
        }
    }
    ctx->pc = 0x16DD8Cu;
label_16dd8c:
    // 0x16dd8c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x16dd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_16dd90:
    // 0x16dd90: 0xc05b88a  jal         func_16E228
label_16dd94:
    if (ctx->pc == 0x16DD94u) {
        ctx->pc = 0x16DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD90u;
        // 0x16dd94: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DD98u;
        goto label_16dd98;
    }
    ctx->pc = 0x16DD90u;
    SET_GPR_U32(ctx, 31, 0x16DD98u);
    ctx->pc = 0x16DD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DD90u;
    // 0x16dd94: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E228u, 0x16DD90u, 0x16DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD98u;
label_16dd98:
    // 0x16dd98: 0x260f000c  addiu       $t7, $s0, 0xC
    ctx->pc = 0x16dd98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_16dd9c:
    // 0x16dd9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16dd9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16dda0:
    // 0x16dda0: 0xae2f00fc  sw          $t7, 0xFC($s1)
    ctx->pc = 0x16dda0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 15));
label_16dda4:
    // 0x16dda4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16dda4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16dda8:
    // 0x16dda8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16dda8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16ddac:
    // 0x16ddac: 0x3e00008  jr          $ra
label_16ddb0:
    if (ctx->pc == 0x16DDB0u) {
        ctx->pc = 0x16DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DDACu;
        // 0x16ddb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DDB4u;
        goto label_16ddb4;
    }
    ctx->pc = 0x16DDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DDACu;
        // 0x16ddb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DDB4u;
label_16ddb4:
    // 0x16ddb4: 0x0  nop
    ctx->pc = 0x16ddb4u;
    // NOP
    ctx->pc = 0x16ddb8u;
}
