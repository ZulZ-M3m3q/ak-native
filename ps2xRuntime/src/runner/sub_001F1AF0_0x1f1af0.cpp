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

// Function: sub_001F1AF0
// Address: 0x1f1af0 - 0x1f1b70
void sub_001F1AF0_0x1f1af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1AF0_0x1f1af0");
#endif

    switch (ctx->pc) {
        case 0x1f1af0u: goto label_1f1af0;
        case 0x1f1af4u: goto label_1f1af4;
        case 0x1f1af8u: goto label_1f1af8;
        case 0x1f1afcu: goto label_1f1afc;
        case 0x1f1b00u: goto label_1f1b00;
        case 0x1f1b04u: goto label_1f1b04;
        case 0x1f1b08u: goto label_1f1b08;
        case 0x1f1b0cu: goto label_1f1b0c;
        case 0x1f1b10u: goto label_1f1b10;
        case 0x1f1b14u: goto label_1f1b14;
        case 0x1f1b18u: goto label_1f1b18;
        case 0x1f1b1cu: goto label_1f1b1c;
        case 0x1f1b20u: goto label_1f1b20;
        case 0x1f1b24u: goto label_1f1b24;
        case 0x1f1b28u: goto label_1f1b28;
        case 0x1f1b2cu: goto label_1f1b2c;
        case 0x1f1b30u: goto label_1f1b30;
        case 0x1f1b34u: goto label_1f1b34;
        case 0x1f1b38u: goto label_1f1b38;
        case 0x1f1b3cu: goto label_1f1b3c;
        case 0x1f1b40u: goto label_1f1b40;
        case 0x1f1b44u: goto label_1f1b44;
        case 0x1f1b48u: goto label_1f1b48;
        case 0x1f1b4cu: goto label_1f1b4c;
        case 0x1f1b50u: goto label_1f1b50;
        case 0x1f1b54u: goto label_1f1b54;
        case 0x1f1b58u: goto label_1f1b58;
        case 0x1f1b5cu: goto label_1f1b5c;
        case 0x1f1b60u: goto label_1f1b60;
        case 0x1f1b64u: goto label_1f1b64;
        case 0x1f1b68u: goto label_1f1b68;
        case 0x1f1b6cu: goto label_1f1b6c;
        default: break;
    }

    ctx->pc = 0x1f1af0u;

label_1f1af0:
    // 0x1f1af0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1f1af4:
    // 0x1f1af4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f1af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1f1af8:
    // 0x1f1af8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f1af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1f1afc:
    // 0x1f1afc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f1afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1f1b00:
    // 0x1f1b00: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1f1b00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
label_1f1b04:
    // 0x1f1b04: 0xc084e8a  jal         func_213A28
label_1f1b08:
    if (ctx->pc == 0x1F1B08u) {
        ctx->pc = 0x1F1B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B04u;
        // 0x1f1b08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1B0Cu;
        goto label_1f1b0c;
    }
    ctx->pc = 0x1F1B04u;
    SET_GPR_U32(ctx, 31, 0x1F1B0Cu);
    ctx->pc = 0x1F1B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1B04u;
    // 0x1f1b08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1F1B04u, 0x1F1B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1B0Cu;
label_1f1b0c:
    // 0x1f1b0c: 0x8e0f13ec  lw          $t7, 0x13EC($s0)
    ctx->pc = 0x1f1b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5100)));
label_1f1b10:
    // 0x1f1b10: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_1f1b14:
    if (ctx->pc == 0x1F1B14u) {
        ctx->pc = 0x1F1B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B10u;
        // 0x1f1b14: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1B18u;
        goto label_1f1b18;
    }
    ctx->pc = 0x1F1B10u;
    {
        const bool branch_taken_0x1f1b10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B10u;
        // 0x1f1b14: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1b10) {
            ctx->pc = 0x1F1B20u;
            goto label_1f1b20;
        }
    }
    ctx->pc = 0x1F1B18u;
label_1f1b18:
    // 0x1f1b18: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1f1b18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f1b1c:
    // 0x1f1b1c: 0xae0f13ec  sw          $t7, 0x13EC($s0)
    ctx->pc = 0x1f1b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5100), GPR_U32(ctx, 15));
label_1f1b20:
    // 0x1f1b20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1f1b24:
    if (ctx->pc == 0x1F1B24u) {
        ctx->pc = 0x1F1B28u;
        goto label_1f1b28;
    }
    ctx->pc = 0x1F1B20u;
    {
        const bool branch_taken_0x1f1b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1b20) {
            ctx->pc = 0x1F1B30u;
            goto label_1f1b30;
        }
    }
    ctx->pc = 0x1F1B28u;
label_1f1b28:
    // 0x1f1b28: 0xc084e9e  jal         func_213A78
label_1f1b2c:
    if (ctx->pc == 0x1F1B2Cu) {
        ctx->pc = 0x1F1B30u;
        goto label_1f1b30;
    }
    ctx->pc = 0x1F1B28u;
    SET_GPR_U32(ctx, 31, 0x1F1B30u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1F1B28u, 0x1F1B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1B30u;
label_1f1b30:
    // 0x1f1b30: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_1f1b34:
    if (ctx->pc == 0x1F1B34u) {
        ctx->pc = 0x1F1B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B30u;
        // 0x1f1b34: 0x3c0f001f  lui         $t7, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1B38u;
        goto label_1f1b38;
    }
    ctx->pc = 0x1F1B30u;
    {
        const bool branch_taken_0x1f1b30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B30u;
        // 0x1f1b34: 0x3c0f001f  lui         $t7, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1b30) {
            ctx->pc = 0x1F1B44u;
            goto label_1f1b44;
        }
    }
    ctx->pc = 0x1F1B38u;
label_1f1b38:
    // 0x1f1b38: 0x25ef1ab8  addiu       $t7, $t7, 0x1AB8
    ctx->pc = 0x1f1b38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6840));
label_1f1b3c:
    // 0x1f1b3c: 0x1e0f809  jalr        $t7
label_1f1b40:
    if (ctx->pc == 0x1F1B40u) {
        ctx->pc = 0x1F1B44u;
        goto label_1f1b44;
    }
    ctx->pc = 0x1F1B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1F1B44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1B3Cu, 0x1F1B44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F1B44u;
label_1f1b44:
    // 0x1f1b44: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1f1b44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1f1b48:
    // 0x1f1b48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f1b48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f1b4c:
    // 0x1f1b4c: 0x8dee13e8  lw          $t6, 0x13E8($t7)
    ctx->pc = 0x1f1b4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 5096)));
label_1f1b50:
    // 0x1f1b50: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f1b50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1f1b54:
    // 0x1f1b54: 0x29cd0000  slti        $t5, $t6, 0x0
    ctx->pc = 0x1f1b54u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)0) ? 1 : 0);
label_1f1b58:
    // 0x1f1b58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f1b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1f1b5c:
    // 0x1f1b5c: 0xd700b  movn        $t6, $zero, $t5
    ctx->pc = 0x1f1b5cu;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_1f1b60:
    // 0x1f1b60: 0xadee13e8  sw          $t6, 0x13E8($t7)
    ctx->pc = 0x1f1b60u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 5096), GPR_U32(ctx, 14));
label_1f1b64:
    // 0x1f1b64: 0x3e00008  jr          $ra
label_1f1b68:
    if (ctx->pc == 0x1F1B68u) {
        ctx->pc = 0x1F1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B64u;
        // 0x1f1b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F1B6Cu;
        goto label_1f1b6c;
    }
    ctx->pc = 0x1F1B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B64u;
        // 0x1f1b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1B6Cu;
label_1f1b6c:
    // 0x1f1b6c: 0x0  nop
    ctx->pc = 0x1f1b6cu;
    // NOP
    ctx->pc = 0x1f1b70u;
}
