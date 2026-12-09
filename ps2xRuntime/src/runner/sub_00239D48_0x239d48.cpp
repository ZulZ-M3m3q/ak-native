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

// Function: sub_00239D48
// Address: 0x239d48 - 0x239dc0
void sub_00239D48_0x239d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239D48_0x239d48");
#endif

    switch (ctx->pc) {
        case 0x239d48u: goto label_239d48;
        case 0x239d4cu: goto label_239d4c;
        case 0x239d50u: goto label_239d50;
        case 0x239d54u: goto label_239d54;
        case 0x239d58u: goto label_239d58;
        case 0x239d5cu: goto label_239d5c;
        case 0x239d60u: goto label_239d60;
        case 0x239d64u: goto label_239d64;
        case 0x239d68u: goto label_239d68;
        case 0x239d6cu: goto label_239d6c;
        case 0x239d70u: goto label_239d70;
        case 0x239d74u: goto label_239d74;
        case 0x239d78u: goto label_239d78;
        case 0x239d7cu: goto label_239d7c;
        case 0x239d80u: goto label_239d80;
        case 0x239d84u: goto label_239d84;
        case 0x239d88u: goto label_239d88;
        case 0x239d8cu: goto label_239d8c;
        case 0x239d90u: goto label_239d90;
        case 0x239d94u: goto label_239d94;
        case 0x239d98u: goto label_239d98;
        case 0x239d9cu: goto label_239d9c;
        case 0x239da0u: goto label_239da0;
        case 0x239da4u: goto label_239da4;
        case 0x239da8u: goto label_239da8;
        case 0x239dacu: goto label_239dac;
        case 0x239db0u: goto label_239db0;
        case 0x239db4u: goto label_239db4;
        case 0x239db8u: goto label_239db8;
        case 0x239dbcu: goto label_239dbc;
        default: break;
    }

    ctx->pc = 0x239d48u;

label_239d48:
    // 0x239d48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x239d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_239d4c:
    // 0x239d4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x239d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_239d50:
    // 0x239d50: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x239d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_239d54:
    // 0x239d54: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x239d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_239d58:
    // 0x239d58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x239d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_239d5c:
    // 0x239d5c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x239d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_239d60:
    // 0x239d60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x239d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_239d64:
    // 0x239d64: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
label_239d68:
    if (ctx->pc == 0x239D68u) {
        ctx->pc = 0x239D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D64u;
        // 0x239d68: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239D6Cu;
        goto label_239d6c;
    }
    ctx->pc = 0x239D64u;
    {
        const bool branch_taken_0x239d64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x239D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D64u;
        // 0x239d68: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239d64) {
            ctx->pc = 0x239DA0u;
            goto label_239da0;
        }
    }
    ctx->pc = 0x239D6Cu;
label_239d6c:
    // 0x239d6c: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
label_239d70:
    if (ctx->pc == 0x239D70u) {
        ctx->pc = 0x239D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D6Cu;
        // 0x239d70: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239D74u;
        goto label_239d74;
    }
    ctx->pc = 0x239D6Cu;
    {
        const bool branch_taken_0x239d6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x239d6c) {
            ctx->pc = 0x239D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239D6Cu;
            // 0x239d70: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239D98u;
            goto label_239d98;
        }
    }
    ctx->pc = 0x239D74u;
label_239d74:
    // 0x239d74: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x239d74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_239d78:
    // 0x239d78: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x239d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_239d7c:
    // 0x239d7c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_239d80:
    if (ctx->pc == 0x239D80u) {
        ctx->pc = 0x239D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D7Cu;
        // 0x239d80: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239D84u;
        goto label_239d84;
    }
    ctx->pc = 0x239D7Cu;
    {
        const bool branch_taken_0x239d7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D7Cu;
        // 0x239d80: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239d7c) {
            ctx->pc = 0x239D94u;
            goto label_239d94;
        }
    }
    ctx->pc = 0x239D84u;
label_239d84:
    // 0x239d84: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x239d84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_239d88:
    // 0x239d88: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x239d88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_239d8c:
    // 0x239d8c: 0x1c0f809  jalr        $t6
label_239d90:
    if (ctx->pc == 0x239D90u) {
        ctx->pc = 0x239D94u;
        goto label_239d94;
    }
    ctx->pc = 0x239D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x239D94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239D8Cu, 0x239D94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239D94u;
label_239d94:
    // 0x239d94: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x239d94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_239d98:
    // 0x239d98: 0x1620fff4  bnez        $s1, . + 4 + (-0xC << 2)
label_239d9c:
    if (ctx->pc == 0x239D9Cu) {
        ctx->pc = 0x239D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D98u;
        // 0x239d9c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239DA0u;
        goto label_239da0;
    }
    ctx->pc = 0x239D98u;
    {
        const bool branch_taken_0x239d98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x239D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D98u;
        // 0x239d9c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239d98) {
            ctx->pc = 0x239D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239d6c;
        }
    }
    ctx->pc = 0x239DA0u;
label_239da0:
    // 0x239da0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x239da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_239da4:
    // 0x239da4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x239da4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_239da8:
    // 0x239da8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x239da8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_239dac:
    // 0x239dac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x239dacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_239db0:
    // 0x239db0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x239db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_239db4:
    // 0x239db4: 0x3e00008  jr          $ra
label_239db8:
    if (ctx->pc == 0x239DB8u) {
        ctx->pc = 0x239DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DB4u;
        // 0x239db8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239DBCu;
        goto label_239dbc;
    }
    ctx->pc = 0x239DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239DB4u;
        // 0x239db8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239DBCu;
label_239dbc:
    // 0x239dbc: 0x0  nop
    ctx->pc = 0x239dbcu;
    // NOP
    ctx->pc = 0x239dc0u;
}
