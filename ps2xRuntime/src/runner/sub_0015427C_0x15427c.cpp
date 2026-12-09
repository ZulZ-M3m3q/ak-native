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

// Function: sub_0015427C
// Address: 0x15427c - 0x1542d4
void sub_0015427C_0x15427c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015427C_0x15427c");
#endif

    ctx->pc = 0x15427cu;

    // 0x15427c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15427cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x154280: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x154280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x154284: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x154284u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154288: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x154288u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15428c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15428cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x154290: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x154290u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x154294: 0x25ef3568  addiu       $t7, $t7, 0x3568
    ctx->pc = 0x154294u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13672));
    // 0x154298: 0xadcf0058  sw          $t7, 0x58($t6)
    ctx->pc = 0x154298u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 88), GPR_U32(ctx, 15));
    // 0x15429c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15429cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1542a0: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x1542a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1542a4: 0xadcf0060  sw          $t7, 0x60($t6)
    ctx->pc = 0x1542a4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 96), GPR_U32(ctx, 15));
    // 0x1542a8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1542a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1542ac: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1542acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x1542b0: 0x25ef3d68  addiu       $t7, $t7, 0x3D68
    ctx->pc = 0x1542b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15720));
    // 0x1542b4: 0xadcf005c  sw          $t7, 0x5C($t6)
    ctx->pc = 0x1542b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 92), GPR_U32(ctx, 15));
    // 0x1542b8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1542b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1542bc: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1542bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1542c0: 0xadcf0064  sw          $t7, 0x64($t6)
    ctx->pc = 0x1542c0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 100), GPR_U32(ctx, 15));
    // 0x1542c4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1542c4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1542c8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1542c8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1542cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1542CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1542D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1542CCu;
        // 0x1542d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1542CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1542D4u;
}
