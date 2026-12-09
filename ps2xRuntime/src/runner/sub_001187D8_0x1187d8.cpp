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

// Function: sub_001187D8
// Address: 0x1187d8 - 0x118830
void sub_001187D8_0x1187d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001187D8_0x1187d8");
#endif

    switch (ctx->pc) {
        case 0x118818u: goto label_118818;
        default: break;
    }

    ctx->pc = 0x1187d8u;

    // 0x1187d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1187d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1187dc: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1187dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1187e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1187e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1187e4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1187e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1187e8: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x1187e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1187ec: 0x8c850064  lw          $a1, 0x64($a0)
    ctx->pc = 0x1187ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1187f0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1187f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1187f4: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1187f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1187f8: 0x91ee0384  lbu         $t6, 0x384($t7)
    ctx->pc = 0x1187f8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 900)));
    // 0x1187fc: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1187FCu;
    {
        const bool branch_taken_0x1187fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x118800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1187FCu;
        // 0x118800: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1187fc) {
            ctx->pc = 0x118818u;
            goto label_118818;
        }
    }
    ctx->pc = 0x118804u;
    // 0x118804: 0x8df00388  lw          $s0, 0x388($t7)
    ctx->pc = 0x118804u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 904)));
    // 0x118808: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x118808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11880c: 0x24846330  addiu       $a0, $a0, 0x6330
    ctx->pc = 0x11880cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25392));
    // 0x118810: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x118810u;
    SET_GPR_U32(ctx, 31, 0x118818u);
    ctx->pc = 0x118814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118810u;
    // 0x118814: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x118810u, 0x118818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118818u;
label_118818:
    // 0x118818: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x118818u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11881c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11881cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x118820: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118820u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118824: 0x3e00008  jr          $ra
    ctx->pc = 0x118824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118824u;
        // 0x118828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11882Cu;
    // 0x11882c: 0x0  nop
    ctx->pc = 0x11882cu;
    // NOP
    ctx->pc = 0x118830u;
}
