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

// Function: sub_00239C10
// Address: 0x239c10 - 0x239c88
void sub_00239C10_0x239c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239C10_0x239c10");
#endif

    switch (ctx->pc) {
        case 0x239c10u: goto label_239c10;
        case 0x239c14u: goto label_239c14;
        case 0x239c18u: goto label_239c18;
        case 0x239c1cu: goto label_239c1c;
        case 0x239c20u: goto label_239c20;
        case 0x239c24u: goto label_239c24;
        case 0x239c28u: goto label_239c28;
        case 0x239c2cu: goto label_239c2c;
        case 0x239c30u: goto label_239c30;
        case 0x239c34u: goto label_239c34;
        case 0x239c38u: goto label_239c38;
        case 0x239c3cu: goto label_239c3c;
        case 0x239c40u: goto label_239c40;
        case 0x239c44u: goto label_239c44;
        case 0x239c48u: goto label_239c48;
        case 0x239c4cu: goto label_239c4c;
        case 0x239c50u: goto label_239c50;
        case 0x239c54u: goto label_239c54;
        case 0x239c58u: goto label_239c58;
        case 0x239c5cu: goto label_239c5c;
        case 0x239c60u: goto label_239c60;
        case 0x239c64u: goto label_239c64;
        case 0x239c68u: goto label_239c68;
        case 0x239c6cu: goto label_239c6c;
        case 0x239c70u: goto label_239c70;
        case 0x239c74u: goto label_239c74;
        case 0x239c78u: goto label_239c78;
        case 0x239c7cu: goto label_239c7c;
        case 0x239c80u: goto label_239c80;
        case 0x239c84u: goto label_239c84;
        default: break;
    }

    ctx->pc = 0x239c10u;

label_239c10:
    // 0x239c10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x239c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_239c14:
    // 0x239c14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x239c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_239c18:
    // 0x239c18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x239c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_239c1c:
    // 0x239c1c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x239c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_239c20:
    // 0x239c20: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x239c20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_239c24:
    // 0x239c24: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x239c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_239c28:
    // 0x239c28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x239c28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_239c2c:
    // 0x239c2c: 0x1085000f  beq         $a0, $a1, . + 4 + (0xF << 2)
label_239c30:
    if (ctx->pc == 0x239C30u) {
        ctx->pc = 0x239C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C2Cu;
        // 0x239c30: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239C34u;
        goto label_239c34;
    }
    ctx->pc = 0x239C2Cu;
    {
        const bool branch_taken_0x239c2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x239C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C2Cu;
        // 0x239c30: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239c2c) {
            ctx->pc = 0x239C6Cu;
            goto label_239c6c;
        }
    }
    ctx->pc = 0x239C34u;
label_239c34:
    // 0x239c34: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
label_239c38:
    if (ctx->pc == 0x239C38u) {
        ctx->pc = 0x239C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C34u;
        // 0x239c38: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239C3Cu;
        goto label_239c3c;
    }
    ctx->pc = 0x239C34u;
    {
        const bool branch_taken_0x239c34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x239c34) {
            ctx->pc = 0x239C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239C34u;
            // 0x239c38: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239C60u;
            goto label_239c60;
        }
    }
    ctx->pc = 0x239C3Cu;
label_239c3c:
    // 0x239c3c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x239c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_239c40:
    // 0x239c40: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x239c40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_239c44:
    // 0x239c44: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_239c48:
    if (ctx->pc == 0x239C48u) {
        ctx->pc = 0x239C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C44u;
        // 0x239c48: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239C4Cu;
        goto label_239c4c;
    }
    ctx->pc = 0x239C44u;
    {
        const bool branch_taken_0x239c44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C44u;
        // 0x239c48: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239c44) {
            ctx->pc = 0x239C5Cu;
            goto label_239c5c;
        }
    }
    ctx->pc = 0x239C4Cu;
label_239c4c:
    // 0x239c4c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x239c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_239c50:
    // 0x239c50: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x239c50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_239c54:
    // 0x239c54: 0x1c0f809  jalr        $t6
label_239c58:
    if (ctx->pc == 0x239C58u) {
        ctx->pc = 0x239C5Cu;
        goto label_239c5c;
    }
    ctx->pc = 0x239C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x239C5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239C54u, 0x239C5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239C5Cu;
label_239c5c:
    // 0x239c5c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x239c5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_239c60:
    // 0x239c60: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x239c60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_239c64:
    // 0x239c64: 0x1632fff3  bne         $s1, $s2, . + 4 + (-0xD << 2)
label_239c68:
    if (ctx->pc == 0x239C68u) {
        ctx->pc = 0x239C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C64u;
        // 0x239c68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239C6Cu;
        goto label_239c6c;
    }
    ctx->pc = 0x239C64u;
    {
        const bool branch_taken_0x239c64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x239C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C64u;
        // 0x239c68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239c64) {
            ctx->pc = 0x239C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239c34;
        }
    }
    ctx->pc = 0x239C6Cu;
label_239c6c:
    // 0x239c6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x239c6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_239c70:
    // 0x239c70: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x239c70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_239c74:
    // 0x239c74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x239c74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_239c78:
    // 0x239c78: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x239c78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_239c7c:
    // 0x239c7c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x239c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_239c80:
    // 0x239c80: 0x3e00008  jr          $ra
label_239c84:
    if (ctx->pc == 0x239C84u) {
        ctx->pc = 0x239C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C80u;
        // 0x239c84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239C88u;
        goto label_fallthrough_0x239c80;
    }
    ctx->pc = 0x239C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C80u;
        // 0x239c84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x239c80:
    ctx->pc = 0x239C88u;
}
