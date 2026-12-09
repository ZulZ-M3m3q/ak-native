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

// Function: sub_00171980
// Address: 0x171980 - 0x1719c0
void sub_00171980_0x171980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171980_0x171980");
#endif

    switch (ctx->pc) {
        case 0x171980u: goto label_171980;
        case 0x171984u: goto label_171984;
        case 0x171988u: goto label_171988;
        case 0x17198cu: goto label_17198c;
        case 0x171990u: goto label_171990;
        case 0x171994u: goto label_171994;
        case 0x171998u: goto label_171998;
        case 0x17199cu: goto label_17199c;
        case 0x1719a0u: goto label_1719a0;
        case 0x1719a4u: goto label_1719a4;
        case 0x1719a8u: goto label_1719a8;
        case 0x1719acu: goto label_1719ac;
        case 0x1719b0u: goto label_1719b0;
        case 0x1719b4u: goto label_1719b4;
        case 0x1719b8u: goto label_1719b8;
        case 0x1719bcu: goto label_1719bc;
        default: break;
    }

    ctx->pc = 0x171980u;

label_171980:
    // 0x171980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171984:
    // 0x171984: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171988:
    // 0x171988: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_17198c:
    // 0x17198c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17198cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171990:
    // 0x171990: 0xc05c14c  jal         func_170530
label_171994:
    if (ctx->pc == 0x171994u) {
        ctx->pc = 0x171994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171990u;
        // 0x171994: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171998u;
        goto label_171998;
    }
    ctx->pc = 0x171990u;
    SET_GPR_U32(ctx, 31, 0x171998u);
    ctx->pc = 0x171994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171990u;
    // 0x171994: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171990u, 0x171998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171998u;
label_171998:
    // 0x171998: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x171998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_17199c:
    // 0x17199c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x17199cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1719a0:
    // 0x1719a0: 0x8dcf0038  lw          $t7, 0x38($t6)
    ctx->pc = 0x1719a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
label_1719a4:
    // 0x1719a4: 0x1e0f809  jalr        $t7
label_1719a8:
    if (ctx->pc == 0x1719A8u) {
        ctx->pc = 0x1719A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719A4u;
        // 0x1719a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1719ACu;
        goto label_1719ac;
    }
    ctx->pc = 0x1719A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1719ACu);
        ctx->pc = 0x1719A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719A4u;
        // 0x1719a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1719A4u, 0x1719ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1719ACu;
label_1719ac:
    // 0x1719ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1719acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1719b0:
    // 0x1719b0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1719b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1719b4:
    // 0x1719b4: 0x3e00008  jr          $ra
label_1719b8:
    if (ctx->pc == 0x1719B8u) {
        ctx->pc = 0x1719B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719B4u;
        // 0x1719b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1719BCu;
        goto label_1719bc;
    }
    ctx->pc = 0x1719B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1719B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719B4u;
        // 0x1719b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1719B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1719BCu;
label_1719bc:
    // 0x1719bc: 0x0  nop
    ctx->pc = 0x1719bcu;
    // NOP
    ctx->pc = 0x1719c0u;
}
