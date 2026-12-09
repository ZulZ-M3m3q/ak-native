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

// Function: sub_00166EE0
// Address: 0x166ee0 - 0x166f88
void sub_00166EE0_0x166ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166EE0_0x166ee0");
#endif

    switch (ctx->pc) {
        case 0x166ee0u: goto label_166ee0;
        case 0x166ee4u: goto label_166ee4;
        case 0x166ee8u: goto label_166ee8;
        case 0x166eecu: goto label_166eec;
        case 0x166ef0u: goto label_166ef0;
        case 0x166ef4u: goto label_166ef4;
        case 0x166ef8u: goto label_166ef8;
        case 0x166efcu: goto label_166efc;
        case 0x166f00u: goto label_166f00;
        case 0x166f04u: goto label_166f04;
        case 0x166f08u: goto label_166f08;
        case 0x166f0cu: goto label_166f0c;
        case 0x166f10u: goto label_166f10;
        case 0x166f14u: goto label_166f14;
        case 0x166f18u: goto label_166f18;
        case 0x166f1cu: goto label_166f1c;
        case 0x166f20u: goto label_166f20;
        case 0x166f24u: goto label_166f24;
        case 0x166f28u: goto label_166f28;
        case 0x166f2cu: goto label_166f2c;
        case 0x166f30u: goto label_166f30;
        case 0x166f34u: goto label_166f34;
        case 0x166f38u: goto label_166f38;
        case 0x166f3cu: goto label_166f3c;
        case 0x166f40u: goto label_166f40;
        case 0x166f44u: goto label_166f44;
        case 0x166f48u: goto label_166f48;
        case 0x166f4cu: goto label_166f4c;
        case 0x166f50u: goto label_166f50;
        case 0x166f54u: goto label_166f54;
        case 0x166f58u: goto label_166f58;
        case 0x166f5cu: goto label_166f5c;
        case 0x166f60u: goto label_166f60;
        case 0x166f64u: goto label_166f64;
        case 0x166f68u: goto label_166f68;
        case 0x166f6cu: goto label_166f6c;
        case 0x166f70u: goto label_166f70;
        case 0x166f74u: goto label_166f74;
        case 0x166f78u: goto label_166f78;
        case 0x166f7cu: goto label_166f7c;
        case 0x166f80u: goto label_166f80;
        case 0x166f84u: goto label_166f84;
        default: break;
    }

    ctx->pc = 0x166ee0u;

label_166ee0:
    // 0x166ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_166ee4:
    // 0x166ee4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_166ee8:
    // 0x166ee8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x166ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_166eec:
    // 0x166eec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x166eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_166ef0:
    // 0x166ef0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x166ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_166ef4:
    // 0x166ef4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x166ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_166ef8:
    // 0x166ef8: 0x8caf0020  lw          $t7, 0x20($a1)
    ctx->pc = 0x166ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_166efc:
    // 0x166efc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_166f00:
    if (ctx->pc == 0x166F00u) {
        ctx->pc = 0x166F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EFCu;
        // 0x166f00: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F04u;
        goto label_166f04;
    }
    ctx->pc = 0x166EFCu;
    {
        const bool branch_taken_0x166efc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x166F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166EFCu;
        // 0x166f00: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166efc) {
            ctx->pc = 0x166F0Cu;
            goto label_166f0c;
        }
    }
    ctx->pc = 0x166F04u;
label_166f04:
    // 0x166f04: 0x1e0f809  jalr        $t7
label_166f08:
    if (ctx->pc == 0x166F08u) {
        ctx->pc = 0x166F0Cu;
        goto label_166f0c;
    }
    ctx->pc = 0x166F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x166F0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166F04u, 0x166F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166F0Cu;
label_166f0c:
    // 0x166f0c: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x166f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_166f10:
    // 0x166f10: 0xadf00014  sw          $s0, 0x14($t7)
    ctx->pc = 0x166f10u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 16));
label_166f14:
    // 0x166f14: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x166f14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_166f18:
    // 0x166f18: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x166f18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_166f1c:
    // 0x166f1c: 0x15c00013  bnez        $t6, . + 4 + (0x13 << 2)
label_166f20:
    if (ctx->pc == 0x166F20u) {
        ctx->pc = 0x166F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F1Cu;
        // 0x166f20: 0x8e0f0014  lw          $t7, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F24u;
        goto label_166f24;
    }
    ctx->pc = 0x166F1Cu;
    {
        const bool branch_taken_0x166f1c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x166F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F1Cu;
        // 0x166f20: 0x8e0f0014  lw          $t7, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166f1c) {
            ctx->pc = 0x166F6Cu;
            goto label_166f6c;
        }
    }
    ctx->pc = 0x166F24u;
label_166f24:
    // 0x166f24: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x166f24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_166f28:
    // 0x166f28: 0x8e0e0014  lw          $t6, 0x14($s0)
    ctx->pc = 0x166f28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_166f2c:
    // 0x166f2c: 0x51c00004  beql        $t6, $zero, . + 4 + (0x4 << 2)
label_166f30:
    if (ctx->pc == 0x166F30u) {
        ctx->pc = 0x166F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F2Cu;
        // 0x166f30: 0x8e2f001c  lw          $t7, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F34u;
        goto label_166f34;
    }
    ctx->pc = 0x166F2Cu;
    {
        const bool branch_taken_0x166f2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x166f2c) {
            ctx->pc = 0x166F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166F2Cu;
            // 0x166f30: 0x8e2f001c  lw          $t7, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166F40u;
            goto label_166f40;
        }
    }
    ctx->pc = 0x166F34u;
label_166f34:
    // 0x166f34: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x166f34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_166f38:
    // 0x166f38: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x166f38u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
label_166f3c:
    // 0x166f3c: 0x8e2f001c  lw          $t7, 0x1C($s1)
    ctx->pc = 0x166f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_166f40:
    // 0x166f40: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x166f40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_166f44:
    // 0x166f44: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x166f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_166f48:
    // 0x166f48: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x166f48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_166f4c:
    // 0x166f4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x166f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_166f50:
    // 0x166f50: 0xae2f001c  sw          $t7, 0x1C($s1)
    ctx->pc = 0x166f50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 15));
label_166f54:
    // 0x166f54: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x166f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
label_166f58:
    // 0x166f58: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x166f58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
label_166f5c:
    // 0x166f5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x166f5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_166f60:
    // 0x166f60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166f60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_166f64:
    // 0x166f64: 0x3e00008  jr          $ra
label_166f68:
    if (ctx->pc == 0x166F68u) {
        ctx->pc = 0x166F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F64u;
        // 0x166f68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F6Cu;
        goto label_166f6c;
    }
    ctx->pc = 0x166F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F64u;
        // 0x166f68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166F6Cu;
label_166f6c:
    // 0x166f6c: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x166f6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_166f70:
    // 0x166f70: 0x11a0ffed  beqz        $t5, . + 4 + (-0x13 << 2)
label_166f74:
    if (ctx->pc == 0x166F74u) {
        ctx->pc = 0x166F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F70u;
        // 0x166f74: 0xadcf0014  sw          $t7, 0x14($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F78u;
        goto label_166f78;
    }
    ctx->pc = 0x166F70u;
    {
        const bool branch_taken_0x166f70 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x166F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F70u;
        // 0x166f74: 0xadcf0014  sw          $t7, 0x14($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166f70) {
            ctx->pc = 0x166F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166f28;
        }
    }
    ctx->pc = 0x166F78u;
label_166f78:
    // 0x166f78: 0x95af0008  lhu         $t7, 0x8($t5)
    ctx->pc = 0x166f78u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 8)));
label_166f7c:
    // 0x166f7c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x166f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_166f80:
    // 0x166f80: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_166f84:
    if (ctx->pc == 0x166F84u) {
        ctx->pc = 0x166F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F80u;
        // 0x166f84: 0xa5af0008  sh          $t7, 0x8($t5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 13), 8), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166F88u;
        goto label_fallthrough_0x166f80;
    }
    ctx->pc = 0x166F80u;
    {
        const bool branch_taken_0x166f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166F80u;
        // 0x166f84: 0xa5af0008  sh          $t7, 0x8($t5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 13), 8), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166f80) {
            ctx->pc = 0x166F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166f28;
        }
    }
label_fallthrough_0x166f80:
    ctx->pc = 0x166F88u;
}
