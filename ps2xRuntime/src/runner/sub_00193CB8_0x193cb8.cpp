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

// Function: sub_00193CB8
// Address: 0x193cb8 - 0x193d00
void sub_00193CB8_0x193cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193CB8_0x193cb8");
#endif

    switch (ctx->pc) {
        case 0x193cb8u: goto label_193cb8;
        case 0x193cbcu: goto label_193cbc;
        case 0x193cc0u: goto label_193cc0;
        case 0x193cc4u: goto label_193cc4;
        case 0x193cc8u: goto label_193cc8;
        case 0x193cccu: goto label_193ccc;
        case 0x193cd0u: goto label_193cd0;
        case 0x193cd4u: goto label_193cd4;
        case 0x193cd8u: goto label_193cd8;
        case 0x193cdcu: goto label_193cdc;
        case 0x193ce0u: goto label_193ce0;
        case 0x193ce4u: goto label_193ce4;
        case 0x193ce8u: goto label_193ce8;
        case 0x193cecu: goto label_193cec;
        case 0x193cf0u: goto label_193cf0;
        case 0x193cf4u: goto label_193cf4;
        case 0x193cf8u: goto label_193cf8;
        case 0x193cfcu: goto label_193cfc;
        default: break;
    }

    ctx->pc = 0x193cb8u;

label_193cb8:
    // 0x193cb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x193cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_193cbc:
    // 0x193cbc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_193cc0:
    // 0x193cc0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x193cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_193cc4:
    // 0x193cc4: 0xc064eec  jal         func_193BB0
label_193cc8:
    if (ctx->pc == 0x193CC8u) {
        ctx->pc = 0x193CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193CC4u;
        // 0x193cc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193CCCu;
        goto label_193ccc;
    }
    ctx->pc = 0x193CC4u;
    SET_GPR_U32(ctx, 31, 0x193CCCu);
    ctx->pc = 0x193CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193CC4u;
    // 0x193cc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193BB0u, 0x193CC4u, 0x193CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193CCCu;
label_193ccc:
    // 0x193ccc: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x193cccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_193cd0:
    // 0x193cd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193cd4:
    // 0x193cd4: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x193cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_193cd8:
    // 0x193cd8: 0x40f809  jalr        $v0
label_193cdc:
    if (ctx->pc == 0x193CDCu) {
        ctx->pc = 0x193CE0u;
        goto label_193ce0;
    }
    ctx->pc = 0x193CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193CE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193CD8u, 0x193CE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193CE0u;
label_193ce0:
    // 0x193ce0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x193ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_193ce4:
    // 0x193ce4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x193ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_193ce8:
    // 0x193ce8: 0x8deeba98  lw          $t6, -0x4568($t7)
    ctx->pc = 0x193ce8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949528)));
label_193cec:
    // 0x193cec: 0xae0e0030  sw          $t6, 0x30($s0)
    ctx->pc = 0x193cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 14));
label_193cf0:
    // 0x193cf0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193cf0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_193cf4:
    // 0x193cf4: 0x3e00008  jr          $ra
label_193cf8:
    if (ctx->pc == 0x193CF8u) {
        ctx->pc = 0x193CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193CF4u;
        // 0x193cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193CFCu;
        goto label_193cfc;
    }
    ctx->pc = 0x193CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193CF4u;
        // 0x193cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193CFCu;
label_193cfc:
    // 0x193cfc: 0x0  nop
    ctx->pc = 0x193cfcu;
    // NOP
    ctx->pc = 0x193d00u;
}
