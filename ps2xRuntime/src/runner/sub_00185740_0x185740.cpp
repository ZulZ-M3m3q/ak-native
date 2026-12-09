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

// Function: sub_00185740
// Address: 0x185740 - 0x185790
void sub_00185740_0x185740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185740_0x185740");
#endif

    ctx->pc = 0x185740u;

    // 0x185740: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x185740u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x185744: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185748: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x185748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18574c: 0x948e0004  lhu         $t6, 0x4($a0)
    ctx->pc = 0x18574cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x185750: 0x240f0a01  addiu       $t7, $zero, 0xA01
    ctx->pc = 0x185750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2561));
    // 0x185754: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x185754u;
    {
        const bool branch_taken_0x185754 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x185758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185754u;
        // 0x185758: 0x3442001e  ori         $v0, $v0, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185754) {
            ctx->pc = 0x185788u;
            goto label_185788;
        }
    }
    ctx->pc = 0x18575Cu;
    // 0x18575c: 0x948f0008  lhu         $t7, 0x8($a0)
    ctx->pc = 0x18575cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x185760: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185764: 0xaf782b  sltu        $t7, $a1, $t7
    ctx->pc = 0x185764u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x185768: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x185768u;
    {
        const bool branch_taken_0x185768 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185768u;
        // 0x18576c: 0x34420011  ori         $v0, $v0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185768) {
            ctx->pc = 0x185788u;
            goto label_185788;
        }
    }
    ctx->pc = 0x185770u;
    // 0x185770: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x185770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x185774: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185778: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x185778u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x18577c: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18577cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x185780: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x185780u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x185784: 0xaccf0000  sw          $t7, 0x0($a2)
    ctx->pc = 0x185784u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 15));
label_185788:
    // 0x185788: 0x3e00008  jr          $ra
    ctx->pc = 0x185788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185790u;
}
