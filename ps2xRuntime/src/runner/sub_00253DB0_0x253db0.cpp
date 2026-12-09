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

// Function: sub_00253DB0
// Address: 0x253db0 - 0x253e08
void sub_00253DB0_0x253db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253DB0_0x253db0");
#endif

    switch (ctx->pc) {
        case 0x253db0u: goto label_253db0;
        case 0x253db4u: goto label_253db4;
        case 0x253db8u: goto label_253db8;
        case 0x253dbcu: goto label_253dbc;
        case 0x253dc0u: goto label_253dc0;
        case 0x253dc4u: goto label_253dc4;
        case 0x253dc8u: goto label_253dc8;
        case 0x253dccu: goto label_253dcc;
        case 0x253dd0u: goto label_253dd0;
        case 0x253dd4u: goto label_253dd4;
        case 0x253dd8u: goto label_253dd8;
        case 0x253ddcu: goto label_253ddc;
        case 0x253de0u: goto label_253de0;
        case 0x253de4u: goto label_253de4;
        case 0x253de8u: goto label_253de8;
        case 0x253decu: goto label_253dec;
        case 0x253df0u: goto label_253df0;
        case 0x253df4u: goto label_253df4;
        case 0x253df8u: goto label_253df8;
        case 0x253dfcu: goto label_253dfc;
        case 0x253e00u: goto label_253e00;
        case 0x253e04u: goto label_253e04;
        default: break;
    }

    ctx->pc = 0x253db0u;

label_253db0:
    // 0x253db0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x253db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_253db4:
    // 0x253db4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x253db4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_253db8:
    // 0x253db8: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x253db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_253dbc:
    // 0x253dbc: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x253dbcu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
label_253dc0:
    // 0x253dc0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x253dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_253dc4:
    // 0x253dc4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x253dc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_253dc8:
    // 0x253dc8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x253dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_253dcc:
    // 0x253dcc: 0x94e03  sra         $t1, $t1, 24
    ctx->pc = 0x253dccu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 24));
label_253dd0:
    // 0x253dd0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x253dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_253dd4:
    // 0x253dd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x253dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_253dd8:
    // 0x253dd8: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x253dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_253ddc:
    // 0x253ddc: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x253ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_253de0:
    // 0x253de0: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x253de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_253de4:
    // 0x253de4: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x253de4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_253de8:
    // 0x253de8: 0x1e0f809  jalr        $t7
label_253dec:
    if (ctx->pc == 0x253DECu) {
        ctx->pc = 0x253DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253DE8u;
        // 0x253dec: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253DF0u;
        goto label_253df0;
    }
    ctx->pc = 0x253DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x253DF0u);
        ctx->pc = 0x253DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253DE8u;
        // 0x253dec: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253DE8u, 0x253DF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253DF0u;
label_253df0:
    // 0x253df0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x253df0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253df4:
    // 0x253df4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x253df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_253df8:
    // 0x253df8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x253df8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_253dfc:
    // 0x253dfc: 0x3e00008  jr          $ra
label_253e00:
    if (ctx->pc == 0x253E00u) {
        ctx->pc = 0x253E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253DFCu;
        // 0x253e00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253E04u;
        goto label_253e04;
    }
    ctx->pc = 0x253DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253DFCu;
        // 0x253e00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253E04u;
label_253e04:
    // 0x253e04: 0x0  nop
    ctx->pc = 0x253e04u;
    // NOP
    ctx->pc = 0x253e08u;
}
