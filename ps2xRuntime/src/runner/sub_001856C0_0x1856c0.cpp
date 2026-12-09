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

// Function: sub_001856C0
// Address: 0x1856c0 - 0x185740
void sub_001856C0_0x1856c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001856C0_0x1856c0");
#endif

    ctx->pc = 0x1856c0u;

    // 0x1856c0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1856c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1856c4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1856c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1856c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1856c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1856cc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1856ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1856d0: 0x2c8f0040  sltiu       $t7, $a0, 0x40
    ctx->pc = 0x1856d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1856d4: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1856D4u;
    {
        const bool branch_taken_0x1856d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1856D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1856D4u;
        // 0x1856d8: 0x34420015  ori         $v0, $v0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1856d4) {
            ctx->pc = 0x185734u;
            goto label_185734;
        }
    }
    ctx->pc = 0x1856DCu;
    // 0x1856dc: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x1856dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1856e0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1856e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1856e4: 0x8e7018  mult        $t6, $a0, $t6
    ctx->pc = 0x1856e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1856e8: 0x25efa490  addiu       $t7, $t7, -0x5B70
    ctx->pc = 0x1856e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x1856ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1856ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1856f0: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x1856f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1856f4: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x1856f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1856f8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1856f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1856fc: 0x11af000d  beq         $t5, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1856FCu;
    {
        const bool branch_taken_0x1856fc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x185700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1856FCu;
        // 0x185700: 0x3442000f  ori         $v0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1856fc) {
            ctx->pc = 0x185734u;
            goto label_185734;
        }
    }
    ctx->pc = 0x185704u;
    // 0x185704: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x185704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x185708: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18570c: 0x948f0008  lhu         $t7, 0x8($a0)
    ctx->pc = 0x18570cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x185710: 0xaf782b  sltu        $t7, $a1, $t7
    ctx->pc = 0x185710u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x185714: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x185714u;
    {
        const bool branch_taken_0x185714 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185714u;
        // 0x185718: 0x34420011  ori         $v0, $v0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185714) {
            ctx->pc = 0x185734u;
            goto label_185734;
        }
    }
    ctx->pc = 0x18571Cu;
    // 0x18571c: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x18571cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x185720: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185720u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185724: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x185724u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x185728: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x185728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18572c: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x18572cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x185730: 0xaccf0000  sw          $t7, 0x0($a2)
    ctx->pc = 0x185730u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 15));
label_185734:
    // 0x185734: 0x3e00008  jr          $ra
    ctx->pc = 0x185734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18573Cu;
    // 0x18573c: 0x0  nop
    ctx->pc = 0x18573cu;
    // NOP
    ctx->pc = 0x185740u;
}
