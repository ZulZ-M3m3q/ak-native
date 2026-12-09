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

// Function: sub_00103CF8
// Address: 0x103cf8 - 0x103da0
void sub_00103CF8_0x103cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103CF8_0x103cf8");
#endif

    switch (ctx->pc) {
        case 0x103d40u: goto label_103d40;
        case 0x103d4cu: goto label_103d4c;
        case 0x103d58u: goto label_103d58;
        case 0x103d7cu: goto label_103d7c;
        case 0x103d8cu: goto label_103d8c;
        default: break;
    }

    ctx->pc = 0x103cf8u;

    // 0x103cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x103cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x103cfc: 0x240e0e0f  addiu       $t6, $zero, 0xE0F
    ctx->pc = 0x103cfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3599));
    // 0x103d00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103d04: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x103d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x103d08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x103d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103d0c: 0x8c8c0014  lw          $t4, 0x14($a0)
    ctx->pc = 0x103d0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x103d10: 0x8c8b0004  lw          $t3, 0x4($a0)
    ctx->pc = 0x103d10u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x103d14: 0x2d8f0e10  sltiu       $t7, $t4, 0xE10
    ctx->pc = 0x103d14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3600) ? 1 : 0);
    // 0x103d18: 0x2d6d0008  sltiu       $t5, $t3, 0x8
    ctx->pc = 0x103d18u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x103d1c: 0x11a0000b  beqz        $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x103D1Cu;
    {
        const bool branch_taken_0x103d1c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x103D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103D1Cu;
        // 0x103d20: 0x1cf600a  movz        $t4, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103d1c) {
            ctx->pc = 0x103D4Cu;
            goto label_103d4c;
        }
    }
    ctx->pc = 0x103D24u;
    // 0x103d24: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x103d24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x103d28: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x103d28u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x103d2c: 0x25ce365c  addiu       $t6, $t6, 0x365C
    ctx->pc = 0x103d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13916));
    // 0x103d30: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x103d30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x103d34: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x103d34u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x103d38: 0x1a00008  jr          $t5
    ctx->pc = 0x103D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x103D40u: goto label_103d40;
            case 0x103D4Cu: goto label_103d4c;
            case 0x103D7Cu: goto label_103d7c;
            case 0x103D8Cu: goto label_103d8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103D38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x103D40u;
label_103d40:
    // 0x103d40: 0x8c8f0f2c  lw          $t7, 0xF2C($a0)
    ctx->pc = 0x103d40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3884)));
    // 0x103d44: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x103d44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x103d48: 0xac8f0f2c  sw          $t7, 0xF2C($a0)
    ctx->pc = 0x103d48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3884), GPR_U32(ctx, 15));
label_103d4c:
    // 0x103d4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x103d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103d50: 0xc041390  jal         func_104E40
    ctx->pc = 0x103D50u;
    SET_GPR_U32(ctx, 31, 0x103D58u);
    ctx->pc = 0x103D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103D50u;
    // 0x103d54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104E40u, 0x103D50u, 0x103D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103D58u;
label_103d58:
    // 0x103d58: 0xa2000024  sb          $zero, 0x24($s0)
    ctx->pc = 0x103d58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x103d5c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x103d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x103d60: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x103d60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x103d64: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x103d64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x103d68: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x103d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x103d6c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x103d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x103d70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103d70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103d74: 0x3e00008  jr          $ra
    ctx->pc = 0x103D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103D74u;
        // 0x103d78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103D7Cu;
label_103d7c:
    // 0x103d7c: 0x8c8f0f38  lw          $t7, 0xF38($a0)
    ctx->pc = 0x103d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3896)));
    // 0x103d80: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x103d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x103d84: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x103D84u;
    {
        const bool branch_taken_0x103d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103D84u;
        // 0x103d88: 0xac8f0f38  sw          $t7, 0xF38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3896), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103d84) {
            ctx->pc = 0x103D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103d4c;
        }
    }
    ctx->pc = 0x103D8Cu;
label_103d8c:
    // 0x103d8c: 0x8c8f0f44  lw          $t7, 0xF44($a0)
    ctx->pc = 0x103d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3908)));
    // 0x103d90: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x103d90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x103d94: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x103D94u;
    {
        const bool branch_taken_0x103d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103D94u;
        // 0x103d98: 0xac8f0f44  sw          $t7, 0xF44($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3908), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103d94) {
            ctx->pc = 0x103D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103d4c;
        }
    }
    ctx->pc = 0x103D9Cu;
    // 0x103d9c: 0x0  nop
    ctx->pc = 0x103d9cu;
    // NOP
    ctx->pc = 0x103da0u;
}
