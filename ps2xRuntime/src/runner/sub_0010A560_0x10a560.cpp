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

// Function: sub_0010A560
// Address: 0x10a560 - 0x10a5c0
void sub_0010A560_0x10a560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A560_0x10a560");
#endif

    switch (ctx->pc) {
        case 0x10a57cu: goto label_10a57c;
        default: break;
    }

    ctx->pc = 0x10a560u;

    // 0x10a560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a564: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10a564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a568: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10a568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10a56c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10a570: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x10a570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x10a574: 0xc059b40  jal         func_166D00
    ctx->pc = 0x10A574u;
    SET_GPR_U32(ctx, 31, 0x10A57Cu);
    ctx->pc = 0x10A578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A574u;
    // 0x10a578: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x10A574u, 0x10A57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A57Cu;
label_10a57c:
    // 0x10a57c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x10A57Cu;
    {
        const bool branch_taken_0x10a57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A57Cu;
        // 0x10a580: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a57c) {
            ctx->pc = 0x10A5B4u;
            goto label_10a5b4;
        }
    }
    ctx->pc = 0x10A584u;
    // 0x10a584: 0x3c0e0011  lui         $t6, 0x11
    ctx->pc = 0x10a584u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17 << 16));
    // 0x10a588: 0x25ef42b8  addiu       $t7, $t7, 0x42B8
    ctx->pc = 0x10a588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17080));
    // 0x10a58c: 0x25cea5c0  addiu       $t6, $t6, -0x5A40
    ctx->pc = 0x10a58cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944192));
    // 0x10a590: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x10a590u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x10a594: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x10a594u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x10a598: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10a598u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10a59c: 0x25efa600  addiu       $t7, $t7, -0x5A00
    ctx->pc = 0x10a59cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944256));
    // 0x10a5a0: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x10a5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x10a5a4: 0xaf828284  sw          $v0, -0x7D7C($gp)
    ctx->pc = 0x10a5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935172), GPR_U32(ctx, 2));
    // 0x10a5a8: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x10a5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x10a5ac: 0x8f8f8284  lw          $t7, -0x7D7C($gp)
    ctx->pc = 0x10a5acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935172)));
    // 0x10a5b0: 0xa1e00040  sb          $zero, 0x40($t7)
    ctx->pc = 0x10a5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 64), (uint8_t)GPR_U32(ctx, 0));
label_10a5b4:
    // 0x10a5b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x10A5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A5B8u;
        // 0x10a5bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A5C0u;
}
