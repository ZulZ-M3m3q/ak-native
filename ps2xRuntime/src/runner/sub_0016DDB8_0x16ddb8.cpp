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

// Function: sub_0016DDB8
// Address: 0x16ddb8 - 0x16de58
void sub_0016DDB8_0x16ddb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DDB8_0x16ddb8");
#endif

    switch (ctx->pc) {
        case 0x16ddb8u: goto label_16ddb8;
        case 0x16ddbcu: goto label_16ddbc;
        case 0x16ddc0u: goto label_16ddc0;
        case 0x16ddc4u: goto label_16ddc4;
        case 0x16ddc8u: goto label_16ddc8;
        case 0x16ddccu: goto label_16ddcc;
        case 0x16ddd0u: goto label_16ddd0;
        case 0x16ddd4u: goto label_16ddd4;
        case 0x16ddd8u: goto label_16ddd8;
        case 0x16dddcu: goto label_16dddc;
        case 0x16dde0u: goto label_16dde0;
        case 0x16dde4u: goto label_16dde4;
        case 0x16dde8u: goto label_16dde8;
        case 0x16ddecu: goto label_16ddec;
        case 0x16ddf0u: goto label_16ddf0;
        case 0x16ddf4u: goto label_16ddf4;
        case 0x16ddf8u: goto label_16ddf8;
        case 0x16ddfcu: goto label_16ddfc;
        case 0x16de00u: goto label_16de00;
        case 0x16de04u: goto label_16de04;
        case 0x16de08u: goto label_16de08;
        case 0x16de0cu: goto label_16de0c;
        case 0x16de10u: goto label_16de10;
        case 0x16de14u: goto label_16de14;
        case 0x16de18u: goto label_16de18;
        case 0x16de1cu: goto label_16de1c;
        case 0x16de20u: goto label_16de20;
        case 0x16de24u: goto label_16de24;
        case 0x16de28u: goto label_16de28;
        case 0x16de2cu: goto label_16de2c;
        case 0x16de30u: goto label_16de30;
        case 0x16de34u: goto label_16de34;
        case 0x16de38u: goto label_16de38;
        case 0x16de3cu: goto label_16de3c;
        case 0x16de40u: goto label_16de40;
        case 0x16de44u: goto label_16de44;
        case 0x16de48u: goto label_16de48;
        case 0x16de4cu: goto label_16de4c;
        case 0x16de50u: goto label_16de50;
        case 0x16de54u: goto label_16de54;
        default: break;
    }

    ctx->pc = 0x16ddb8u;

label_16ddb8:
    // 0x16ddb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16ddb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16ddbc:
    // 0x16ddbc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ddbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16ddc0:
    // 0x16ddc0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ddc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16ddc4:
    // 0x16ddc4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16ddc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16ddc8:
    // 0x16ddc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16ddc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16ddcc:
    // 0x16ddcc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16ddccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_16ddd0:
    // 0x16ddd0: 0x8c9200fc  lw          $s2, 0xFC($a0)
    ctx->pc = 0x16ddd0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
label_16ddd4:
    // 0x16ddd4: 0x8c8c0020  lw          $t4, 0x20($a0)
    ctx->pc = 0x16ddd4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16ddd8:
    // 0x16ddd8: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x16ddd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_16dddc:
    // 0x16dddc: 0x8d8e0038  lw          $t6, 0x38($t4)
    ctx->pc = 0x16dddcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 56)));
label_16dde0:
    // 0x16dde0: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x16dde0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16dde4:
    // 0x16dde4: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x16dde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_16dde8:
    // 0x16dde8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16dde8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16ddec:
    // 0x16ddec: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x16ddecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_16ddf0:
    // 0x16ddf0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x16ddf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_16ddf4:
    // 0x16ddf4: 0x8c9100e4  lw          $s1, 0xE4($a0)
    ctx->pc = 0x16ddf4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
label_16ddf8:
    // 0x16ddf8: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_16ddfc:
    if (ctx->pc == 0x16DDFCu) {
        ctx->pc = 0x16DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DDF8u;
        // 0x16ddfc: 0x1af3021  addu        $a2, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DE00u;
        goto label_16de00;
    }
    ctx->pc = 0x16DDF8u;
    {
        const bool branch_taken_0x16ddf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DDF8u;
        // 0x16ddfc: 0x1af3021  addu        $a2, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ddf8) {
            ctx->pc = 0x16DE38u;
            goto label_16de38;
        }
    }
    ctx->pc = 0x16DE00u;
label_16de00:
    // 0x16de00: 0x8e0e00e4  lw          $t6, 0xE4($s0)
    ctx->pc = 0x16de00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_16de04:
    // 0x16de04: 0x8e0f00dc  lw          $t7, 0xDC($s0)
    ctx->pc = 0x16de04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
label_16de08:
    // 0x16de08: 0x11cf000c  beq         $t6, $t7, . + 4 + (0xC << 2)
label_16de0c:
    if (ctx->pc == 0x16DE0Cu) {
        ctx->pc = 0x16DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE08u;
        // 0x16de0c: 0x264f0008  addiu       $t7, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DE10u;
        goto label_16de10;
    }
    ctx->pc = 0x16DE08u;
    {
        const bool branch_taken_0x16de08 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x16DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE08u;
        // 0x16de0c: 0x264f0008  addiu       $t7, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16de08) {
            ctx->pc = 0x16DE3Cu;
            goto label_16de3c;
        }
    }
    ctx->pc = 0x16DE10u;
label_16de10:
    // 0x16de10: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x16de10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_16de14:
    // 0x16de14: 0xc05af28  jal         func_16BCA0
label_16de18:
    if (ctx->pc == 0x16DE18u) {
        ctx->pc = 0x16DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE14u;
        // 0x16de18: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DE1Cu;
        goto label_16de1c;
    }
    ctx->pc = 0x16DE14u;
    SET_GPR_U32(ctx, 31, 0x16DE1Cu);
    ctx->pc = 0x16DE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DE14u;
    // 0x16de18: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x16DE14u, 0x16DE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DE1Cu;
label_16de1c:
    // 0x16de1c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x16de1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16de20:
    // 0x16de20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16de20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16de24:
    // 0x16de24: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x16de24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_16de28:
    // 0x16de28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16de28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16de2c:
    // 0x16de2c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x16de2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_16de30:
    // 0x16de30: 0x1e0f809  jalr        $t7
label_16de34:
    if (ctx->pc == 0x16DE34u) {
        ctx->pc = 0x16DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE30u;
        // 0x16de34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DE38u;
        goto label_16de38;
    }
    ctx->pc = 0x16DE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16DE38u);
        ctx->pc = 0x16DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE30u;
        // 0x16de34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DE30u, 0x16DE38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DE38u;
label_16de38:
    // 0x16de38: 0x264f0008  addiu       $t7, $s2, 0x8
    ctx->pc = 0x16de38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_16de3c:
    // 0x16de3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16de3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16de40:
    // 0x16de40: 0xae0f00fc  sw          $t7, 0xFC($s0)
    ctx->pc = 0x16de40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 15));
label_16de44:
    // 0x16de44: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16de44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16de48:
    // 0x16de48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16de48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16de4c:
    // 0x16de4c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16de4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16de50:
    // 0x16de50: 0x3e00008  jr          $ra
label_16de54:
    if (ctx->pc == 0x16DE54u) {
        ctx->pc = 0x16DE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE50u;
        // 0x16de54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DE58u;
        goto label_fallthrough_0x16de50;
    }
    ctx->pc = 0x16DE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DE50u;
        // 0x16de54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16de50:
    ctx->pc = 0x16DE58u;
}
