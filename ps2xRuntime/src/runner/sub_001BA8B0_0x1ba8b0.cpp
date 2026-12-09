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

// Function: sub_001BA8B0
// Address: 0x1ba8b0 - 0x1ba940
void sub_001BA8B0_0x1ba8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA8B0_0x1ba8b0");
#endif

    switch (ctx->pc) {
        case 0x1ba8d0u: goto label_1ba8d0;
        case 0x1ba8dcu: goto label_1ba8dc;
        case 0x1ba8e8u: goto label_1ba8e8;
        case 0x1ba908u: goto label_1ba908;
        case 0x1ba920u: goto label_1ba920;
        default: break;
    }

    ctx->pc = 0x1ba8b0u;

    // 0x1ba8b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ba8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ba8b4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1ba8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1ba8b8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1ba8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1ba8bc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ba8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1ba8c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ba8c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8c4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ba8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ba8c8: 0xc06eabe  jal         func_1BAAF8
    ctx->pc = 0x1BA8C8u;
    SET_GPR_U32(ctx, 31, 0x1BA8D0u);
    ctx->pc = 0x1BA8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA8C8u;
    // 0x1ba8cc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAAF8u, 0x1BA8C8u, 0x1BA8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA8D0u;
label_1ba8d0:
    // 0x1ba8d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ba8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8d4: 0xc06ea50  jal         func_1BA940
    ctx->pc = 0x1BA8D4u;
    SET_GPR_U32(ctx, 31, 0x1BA8DCu);
    ctx->pc = 0x1BA8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA8D4u;
    // 0x1ba8d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA940u, 0x1BA8D4u, 0x1BA8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA8DCu;
label_1ba8dc:
    // 0x1ba8dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ba8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8e0: 0xc06ea60  jal         func_1BA980
    ctx->pc = 0x1BA8E0u;
    SET_GPR_U32(ctx, 31, 0x1BA8E8u);
    ctx->pc = 0x1BA8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA8E0u;
    // 0x1ba8e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA980u, 0x1BA8E0u, 0x1BA8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA8E8u;
label_1ba8e8:
    // 0x1ba8e8: 0x8e500010  lw          $s0, 0x10($s2)
    ctx->pc = 0x1ba8e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ba8ec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ba8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ba8f0: 0x25ef9390  addiu       $t7, $t7, -0x6C70
    ctx->pc = 0x1ba8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939536));
    // 0x1ba8f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ba8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8f8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1ba8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1ba8fc: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x1ba8fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1ba900: 0xc06eec2  jal         func_1BBB08
    ctx->pc = 0x1BA900u;
    SET_GPR_U32(ctx, 31, 0x1BA908u);
    ctx->pc = 0x1BA904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA900u;
    // 0x1ba904: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBB08u, 0x1BA900u, 0x1BA908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA908u;
label_1ba908:
    // 0x1ba908: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ba908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba90c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BA90Cu;
    {
        const bool branch_taken_0x1ba90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA90Cu;
        // 0x1ba910: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba90c) {
            ctx->pc = 0x1BA920u;
            goto label_1ba920;
        }
    }
    ctx->pc = 0x1BA914u;
    // 0x1ba914: 0x96460014  lhu         $a2, 0x14($s2)
    ctx->pc = 0x1ba914u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1ba918: 0xc06ed3a  jal         func_1BB4E8
    ctx->pc = 0x1BA918u;
    SET_GPR_U32(ctx, 31, 0x1BA920u);
    ctx->pc = 0x1BA91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA918u;
    // 0x1ba91c: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB4E8u, 0x1BA918u, 0x1BA920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA920u;
label_1ba920:
    // 0x1ba920: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ba920u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba924: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ba924u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba928: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1ba928u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ba92c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1ba92cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ba930: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ba930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ba934: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA934u;
        // 0x1ba938: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA93Cu;
    // 0x1ba93c: 0x0  nop
    ctx->pc = 0x1ba93cu;
    // NOP
    ctx->pc = 0x1ba940u;
}
