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

// Function: sub_001927C8
// Address: 0x1927c8 - 0x192828
void sub_001927C8_0x1927c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001927C8_0x1927c8");
#endif

    switch (ctx->pc) {
        case 0x1927dcu: goto label_1927dc;
        case 0x1927f8u: goto label_1927f8;
        case 0x19280cu: goto label_19280c;
        default: break;
    }

    ctx->pc = 0x1927c8u;

    // 0x1927c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1927c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1927cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1927ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1927d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1927d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1927d4: 0xc06463e  jal         func_1918F8
    ctx->pc = 0x1927D4u;
    SET_GPR_U32(ctx, 31, 0x1927DCu);
    ctx->pc = 0x1927D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1927D4u;
    // 0x1927d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1918F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1918F8u, 0x1927D4u, 0x1927DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1927DCu;
label_1927dc:
    // 0x1927dc: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x1927dcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1927e0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x1927e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1927e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1927e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1927e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1927e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1927ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1927ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1927f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1927F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1927F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1927F0u;
        // 0x1927f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1927F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1927F8u;
label_1927f8:
    // 0x1927f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1927f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1927fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1927fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192800: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x192804: 0xc0649b0  jal         func_1926C0
    ctx->pc = 0x192804u;
    SET_GPR_U32(ctx, 31, 0x19280Cu);
    ctx->pc = 0x192808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192804u;
    // 0x192808: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1926C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1926C0u, 0x192804u, 0x19280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19280Cu;
label_19280c:
    // 0x19280c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19280cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192810: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192814: 0x25ef88e8  addiu       $t7, $t7, -0x7718
    ctx->pc = 0x192814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936808));
    // 0x192818: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x192818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x19281c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19281cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192820: 0x3e00008  jr          $ra
    ctx->pc = 0x192820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192820u;
        // 0x192824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192828u;
}
