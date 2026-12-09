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

// Function: sub_00252DA8
// Address: 0x252da8 - 0x252e10
void sub_00252DA8_0x252da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252DA8_0x252da8");
#endif

    switch (ctx->pc) {
        case 0x252da8u: goto label_252da8;
        case 0x252dacu: goto label_252dac;
        case 0x252db0u: goto label_252db0;
        case 0x252db4u: goto label_252db4;
        case 0x252db8u: goto label_252db8;
        case 0x252dbcu: goto label_252dbc;
        case 0x252dc0u: goto label_252dc0;
        case 0x252dc4u: goto label_252dc4;
        case 0x252dc8u: goto label_252dc8;
        case 0x252dccu: goto label_252dcc;
        case 0x252dd0u: goto label_252dd0;
        case 0x252dd4u: goto label_252dd4;
        case 0x252dd8u: goto label_252dd8;
        case 0x252ddcu: goto label_252ddc;
        case 0x252de0u: goto label_252de0;
        case 0x252de4u: goto label_252de4;
        case 0x252de8u: goto label_252de8;
        case 0x252decu: goto label_252dec;
        case 0x252df0u: goto label_252df0;
        case 0x252df4u: goto label_252df4;
        case 0x252df8u: goto label_252df8;
        case 0x252dfcu: goto label_252dfc;
        case 0x252e00u: goto label_252e00;
        case 0x252e04u: goto label_252e04;
        case 0x252e08u: goto label_252e08;
        case 0x252e0cu: goto label_252e0c;
        default: break;
    }

    ctx->pc = 0x252da8u;

label_252da8:
    // 0x252da8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x252da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_252dac:
    // 0x252dac: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x252dacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_252db0:
    // 0x252db0: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x252db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_252db4:
    // 0x252db4: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x252db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_252db8:
    // 0x252db8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x252db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_252dbc:
    // 0x252dbc: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x252dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_252dc0:
    // 0x252dc0: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x252dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_252dc4:
    // 0x252dc4: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x252dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_252dc8:
    // 0x252dc8: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x252dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_252dcc:
    // 0x252dcc: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x252dccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_252dd0:
    // 0x252dd0: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x252dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_252dd4:
    // 0x252dd4: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x252dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_252dd8:
    // 0x252dd8: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x252dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_252ddc:
    // 0x252ddc: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x252ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_252de0:
    // 0x252de0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252de0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_252de4:
    // 0x252de4: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x252de4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_252de8:
    // 0x252de8: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x252de8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_252dec:
    // 0x252dec: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x252decu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_252df0:
    // 0x252df0: 0x1c0f809  jalr        $t6
label_252df4:
    if (ctx->pc == 0x252DF4u) {
        ctx->pc = 0x252DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252DF0u;
        // 0x252df4: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252DF8u;
        goto label_252df8;
    }
    ctx->pc = 0x252DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x252DF8u);
        ctx->pc = 0x252DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252DF0u;
        // 0x252df4: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252DF0u, 0x252DF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252DF8u;
label_252df8:
    // 0x252df8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x252df8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_252dfc:
    // 0x252dfc: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x252dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_252e00:
    // 0x252e00: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x252e00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_252e04:
    // 0x252e04: 0x3e00008  jr          $ra
label_252e08:
    if (ctx->pc == 0x252E08u) {
        ctx->pc = 0x252E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252E04u;
        // 0x252e08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252E0Cu;
        goto label_252e0c;
    }
    ctx->pc = 0x252E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252E04u;
        // 0x252e08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252E0Cu;
label_252e0c:
    // 0x252e0c: 0x0  nop
    ctx->pc = 0x252e0cu;
    // NOP
    ctx->pc = 0x252e10u;
}
