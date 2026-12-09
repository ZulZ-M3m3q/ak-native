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

// Function: sub_001725B8
// Address: 0x1725b8 - 0x172658
void sub_001725B8_0x1725b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001725B8_0x1725b8");
#endif

    switch (ctx->pc) {
        case 0x1725f0u: goto label_1725f0;
        case 0x172608u: goto label_172608;
        case 0x172640u: goto label_172640;
        default: break;
    }

    ctx->pc = 0x1725b8u;

    // 0x1725b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1725b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1725bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1725bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1725c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1725c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1725c4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1725c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1725c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1725c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1725cc: 0x8c8f00e0  lw          $t7, 0xE0($a0)
    ctx->pc = 0x1725ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x1725d0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1725D0u;
    {
        const bool branch_taken_0x1725d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1725D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1725D0u;
        // 0x1725d4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1725d0) {
            ctx->pc = 0x1725F0u;
            goto label_1725f0;
        }
    }
    ctx->pc = 0x1725D8u;
    // 0x1725d8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1725d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1725dc: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x1725dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x1725e0: 0x24a5bd90  addiu       $a1, $a1, -0x4270
    ctx->pc = 0x1725e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950288));
    // 0x1725e4: 0x24c66c00  addiu       $a2, $a2, 0x6C00
    ctx->pc = 0x1725e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27648));
    // 0x1725e8: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x1725E8u;
    SET_GPR_U32(ctx, 31, 0x1725F0u);
    ctx->pc = 0x1725ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1725E8u;
    // 0x1725ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x1725E8u, 0x1725F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1725F0u;
label_1725f0:
    // 0x1725f0: 0xac500014  sw          $s0, 0x14($v0)
    ctx->pc = 0x1725f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    // 0x1725f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1725f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1725f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1725f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1725fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1725FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1725FCu;
        // 0x172600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1725FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172604u;
    // 0x172604: 0x0  nop
    ctx->pc = 0x172604u;
    // NOP
label_172608:
    // 0x172608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17260c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17260cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172610: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172614: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x172614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x172618: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x172618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17261c: 0x8c8f00e0  lw          $t7, 0xE0($a0)
    ctx->pc = 0x17261cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x172620: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x172620u;
    {
        const bool branch_taken_0x172620 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x172624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172620u;
        // 0x172624: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172620) {
            ctx->pc = 0x172640u;
            goto label_172640;
        }
    }
    ctx->pc = 0x172628u;
    // 0x172628: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x172628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x17262c: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x17262cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x172630: 0x24a5bd90  addiu       $a1, $a1, -0x4270
    ctx->pc = 0x172630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950288));
    // 0x172634: 0x24c66c00  addiu       $a2, $a2, 0x6C00
    ctx->pc = 0x172634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27648));
    // 0x172638: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x172638u;
    SET_GPR_U32(ctx, 31, 0x172640u);
    ctx->pc = 0x17263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172638u;
    // 0x17263c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x172638u, 0x172640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172640u;
label_172640:
    // 0x172640: 0xac500018  sw          $s0, 0x18($v0)
    ctx->pc = 0x172640u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
    // 0x172644: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x172644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172648: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172648u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17264c: 0x3e00008  jr          $ra
    ctx->pc = 0x17264Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17264Cu;
        // 0x172650: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17264Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172654u;
    // 0x172654: 0x0  nop
    ctx->pc = 0x172654u;
    // NOP
    ctx->pc = 0x172658u;
}
