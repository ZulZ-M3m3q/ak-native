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

// Function: sub_00217360
// Address: 0x217360 - 0x217410
void sub_00217360_0x217360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217360_0x217360");
#endif

    switch (ctx->pc) {
        case 0x2173b0u: goto label_2173b0;
        case 0x2173b8u: goto label_2173b8;
        case 0x2173d8u: goto label_2173d8;
        case 0x2173dcu: goto label_2173dc;
        case 0x2173fcu: goto label_2173fc;
        case 0x217404u: goto label_217404;
        default: break;
    }

    ctx->pc = 0x217360u;

    // 0x217360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x217360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x217364: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x217364u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217368: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x217368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x21736c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21736cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x217370: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x217370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x217374: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x217374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217378: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x217378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x21737c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x21737cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x217380: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x217380u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x217384: 0x1e66821  addu        $t5, $t7, $a2
    ctx->pc = 0x217384u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x217388: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x217388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21738c: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x21738cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x217390: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x217390u;
    {
        const bool branch_taken_0x217390 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x217394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217390u;
        // 0x217394: 0x2dac0fe4  sltiu       $t4, $t5, 0xFE4 (Delay Slot)
        SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)4068) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x217390) {
            ctx->pc = 0x217404u;
            goto label_217404;
        }
    }
    ctx->pc = 0x217398u;
    // 0x217398: 0x55800005  bnel        $t4, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x217398u;
    {
        const bool branch_taken_0x217398 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x217398) {
            ctx->pc = 0x21739Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217398u;
            // 0x21739c: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2173B0u;
            goto label_2173b0;
        }
    }
    ctx->pc = 0x2173A0u;
    // 0x2173a0: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x2173a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x2173a4: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x2173a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x2173a8: 0x1cf680a  movz        $t5, $t6, $t7
    ctx->pc = 0x2173a8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x2173ac: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x2173acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_2173b0:
    // 0x2173b0: 0xc085b98  jal         func_216E60
    ctx->pc = 0x2173B0u;
    SET_GPR_U32(ctx, 31, 0x2173B8u);
    ctx->pc = 0x216E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216E60u, 0x2173B0u, 0x2173B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2173B8u;
label_2173b8:
    // 0x2173b8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x2173b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2173bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2173bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2173c0: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x2173C0u;
    {
        const bool branch_taken_0x2173c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2173C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2173C0u;
        // 0x2173c4: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2173c0) {
            ctx->pc = 0x2173FCu;
            goto label_2173fc;
        }
    }
    ctx->pc = 0x2173C8u;
    // 0x2173c8: 0x2450000c  addiu       $s0, $v0, 0xC
    ctx->pc = 0x2173c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x2173cc: 0x2645000c  addiu       $a1, $s2, 0xC
    ctx->pc = 0x2173ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x2173d0: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x2173D0u;
    SET_GPR_U32(ctx, 31, 0x2173D8u);
    ctx->pc = 0x2173D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2173D0u;
    // 0x2173d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x2173D0u, 0x2173D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2173D8u;
label_2173d8:
    // 0x2173d8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x2173d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2173dc:
    // 0x2173dc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2173dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x2173e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2173e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2173e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2173e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2173e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2173e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2173ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2173ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2173f0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2173f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2173f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2173F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2173F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2173F4u;
        // 0x2173f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2173F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2173FCu;
label_2173fc:
    // 0x2173fc: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2173FCu;
    {
        const bool branch_taken_0x2173fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2173FCu;
        // 0x217400: 0x2450000c  addiu       $s0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2173fc) {
            ctx->pc = 0x2173DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2173dc;
        }
    }
    ctx->pc = 0x217404u;
label_217404:
    // 0x217404: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x217404u;
    {
        const bool branch_taken_0x217404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217404u;
        // 0x217408: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217404) {
            ctx->pc = 0x2173B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2173b0;
        }
    }
    ctx->pc = 0x21740Cu;
    // 0x21740c: 0x0  nop
    ctx->pc = 0x21740cu;
    // NOP
    ctx->pc = 0x217410u;
}
