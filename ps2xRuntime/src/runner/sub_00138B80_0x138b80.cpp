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

// Function: sub_00138B80
// Address: 0x138b80 - 0x138bc0
void sub_00138B80_0x138b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138B80_0x138b80");
#endif

    switch (ctx->pc) {
        case 0x138b80u: goto label_138b80;
        case 0x138b84u: goto label_138b84;
        case 0x138b88u: goto label_138b88;
        case 0x138b8cu: goto label_138b8c;
        case 0x138b90u: goto label_138b90;
        case 0x138b94u: goto label_138b94;
        case 0x138b98u: goto label_138b98;
        case 0x138b9cu: goto label_138b9c;
        case 0x138ba0u: goto label_138ba0;
        case 0x138ba4u: goto label_138ba4;
        case 0x138ba8u: goto label_138ba8;
        case 0x138bacu: goto label_138bac;
        case 0x138bb0u: goto label_138bb0;
        case 0x138bb4u: goto label_138bb4;
        case 0x138bb8u: goto label_138bb8;
        case 0x138bbcu: goto label_138bbc;
        default: break;
    }

    ctx->pc = 0x138b80u;

label_138b80:
    // 0x138b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_138b84:
    // 0x138b84: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x138b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_138b88:
    // 0x138b88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x138b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_138b8c:
    // 0x138b8c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x138b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138b90:
    // 0x138b90: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x138b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_138b94:
    // 0x138b94: 0x40f809  jalr        $v0
label_138b98:
    if (ctx->pc == 0x138B98u) {
        ctx->pc = 0x138B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B94u;
        // 0x138b98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138B9Cu;
        goto label_138b9c;
    }
    ctx->pc = 0x138B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138B9Cu);
        ctx->pc = 0x138B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B94u;
        // 0x138b98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138B94u, 0x138B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138B9Cu;
label_138b9c:
    // 0x138b9c: 0xc04dfc6  jal         func_137F18
label_138ba0:
    if (ctx->pc == 0x138BA0u) {
        ctx->pc = 0x138BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B9Cu;
        // 0x138ba0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138BA4u;
        goto label_138ba4;
    }
    ctx->pc = 0x138B9Cu;
    SET_GPR_U32(ctx, 31, 0x138BA4u);
    ctx->pc = 0x138BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B9Cu;
    // 0x138ba0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F18u, 0x138B9Cu, 0x138BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138BA4u;
label_138ba4:
    // 0x138ba4: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x138ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_138ba8:
    // 0x138ba8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x138ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_138bac:
    // 0x138bac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x138bacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138bb0:
    // 0x138bb0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x138bb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_138bb4:
    // 0x138bb4: 0x3e00008  jr          $ra
label_138bb8:
    if (ctx->pc == 0x138BB8u) {
        ctx->pc = 0x138BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138BB4u;
        // 0x138bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138BBCu;
        goto label_138bbc;
    }
    ctx->pc = 0x138BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138BB4u;
        // 0x138bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138BBCu;
label_138bbc:
    // 0x138bbc: 0x0  nop
    ctx->pc = 0x138bbcu;
    // NOP
    ctx->pc = 0x138bc0u;
}
