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

// Function: sub_00133748
// Address: 0x133748 - 0x133828
void sub_00133748_0x133748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133748_0x133748");
#endif

    switch (ctx->pc) {
        case 0x133768u: goto label_133768;
        case 0x133774u: goto label_133774;
        case 0x1337d0u: goto label_1337d0;
        default: break;
    }

    ctx->pc = 0x133748u;

    // 0x133748: 0x54a00006  bnel        $a1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x133748u;
    {
        const bool branch_taken_0x133748 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x133748) {
            ctx->pc = 0x13374Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133748u;
            // 0x13374c: 0xacc01a2c  sw          $zero, 0x1A2C($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 6700), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133764u;
            goto label_133764;
        }
    }
    ctx->pc = 0x133750u;
    // 0x133750: 0x3c0f0002  lui         $t7, 0x2
    ctx->pc = 0x133750u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)2 << 16));
    // 0x133754: 0x8f7824  and         $t7, $a0, $t7
    ctx->pc = 0x133754u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
    // 0x133758: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x133758u;
    {
        const bool branch_taken_0x133758 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x133758) {
            ctx->pc = 0x13375Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133758u;
            // 0x13375c: 0x2c8f03e8  sltiu       $t7, $a0, 0x3E8 (Delay Slot)
            SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1000) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x133774u;
            goto label_133774;
        }
    }
    ctx->pc = 0x133760u;
    // 0x133760: 0xacc01a2c  sw          $zero, 0x1A2C($a2)
    ctx->pc = 0x133760u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 6700), GPR_U32(ctx, 0));
label_133764:
    // 0x133764: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x133764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_133768:
    // 0x133768: 0xaccf1a20  sw          $t7, 0x1A20($a2)
    ctx->pc = 0x133768u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 6688), GPR_U32(ctx, 15));
    // 0x13376c: 0x3e00008  jr          $ra
    ctx->pc = 0x13376Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13376Cu;
        // 0x133770: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13376Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133774u;
label_133774:
    // 0x133774: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x133774u;
    {
        const bool branch_taken_0x133774 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x133778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133774u;
        // 0x133778: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133774) {
            ctx->pc = 0x1337D0u;
            goto label_1337d0;
        }
    }
    ctx->pc = 0x13377Cu;
    // 0x13377c: 0xacc01a2c  sw          $zero, 0x1A2C($a2)
    ctx->pc = 0x13377cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 6700), GPR_U32(ctx, 0));
    // 0x133780: 0x8f001b  divu        $zero, $a0, $t7
    ctx->pc = 0x133780u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x133784: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x133784u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x133788: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x133788u;
    {
        const bool branch_taken_0x133788 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x133788) {
            ctx->pc = 0x13378Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133788u;
            // 0x13378c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x133790u;
            goto label_133790;
        }
    }
    ctx->pc = 0x133790u;
label_133790:
    // 0x133790: 0x6812  mflo        $t5
    ctx->pc = 0x133790u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x133794: 0x1af001b  divu        $zero, $t5, $t7
    ctx->pc = 0x133794u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x133798: 0x2010  mfhi        $a0
    ctx->pc = 0x133798u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x13379c: 0x2c8e0003  sltiu       $t6, $a0, 0x3
    ctx->pc = 0x13379cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1337a0: 0x15c0fff1  bnez        $t6, . + 4 + (-0xF << 2)
    ctx->pc = 0x1337A0u;
    {
        const bool branch_taken_0x1337a0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1337A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1337A0u;
        // 0x1337a4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1337a0) {
            ctx->pc = 0x133768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133768;
        }
    }
    ctx->pc = 0x1337A8u;
    // 0x1337a8: 0x248ffffd  addiu       $t7, $a0, -0x3
    ctx->pc = 0x1337a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
    // 0x1337ac: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x1337acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1337b0: 0x15e0ffed  bnez        $t7, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1337B0u;
    {
        const bool branch_taken_0x1337b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1337B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1337B0u;
        // 0x1337b4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1337b0) {
            ctx->pc = 0x133768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133768;
        }
    }
    ctx->pc = 0x1337B8u;
    // 0x1337b8: 0x248ffffa  addiu       $t7, $a0, -0x6
    ctx->pc = 0x1337b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967290));
    // 0x1337bc: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x1337bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1337c0: 0x51e0ffe9  beql        $t7, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1337C0u;
    {
        const bool branch_taken_0x1337c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1337c0) {
            ctx->pc = 0x1337C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1337C0u;
            // 0x1337c4: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133768;
        }
    }
    ctx->pc = 0x1337C8u;
    // 0x1337c8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1337C8u;
    {
        const bool branch_taken_0x1337c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1337CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1337C8u;
        // 0x1337cc: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1337c8) {
            ctx->pc = 0x133768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133768;
        }
    }
    ctx->pc = 0x1337D0u;
label_1337d0:
    // 0x1337d0: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x1337d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1337d4: 0xacc01a2c  sw          $zero, 0x1A2C($a2)
    ctx->pc = 0x1337d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 6700), GPR_U32(ctx, 0));
    // 0x1337d8: 0x8f001b  divu        $zero, $a0, $t7
    ctx->pc = 0x1337d8u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1337dc: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x1337dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1337e0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1337E0u;
    {
        const bool branch_taken_0x1337e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1337e0) {
            ctx->pc = 0x1337E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1337E0u;
            // 0x1337e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1337E8u;
            goto label_1337e8;
        }
    }
    ctx->pc = 0x1337E8u;
label_1337e8:
    // 0x1337e8: 0x7012  mflo        $t6
    ctx->pc = 0x1337e8u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1337ec: 0x1cd001b  divu        $zero, $t6, $t5
    ctx->pc = 0x1337ecu;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1337f0: 0x2010  mfhi        $a0
    ctx->pc = 0x1337f0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1337f4: 0x2c8f0003  sltiu       $t7, $a0, 0x3
    ctx->pc = 0x1337f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1337f8: 0x15e0ffdb  bnez        $t7, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1337F8u;
    {
        const bool branch_taken_0x1337f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1337FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1337F8u;
        // 0x1337fc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1337f8) {
            ctx->pc = 0x133768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133768;
        }
    }
    ctx->pc = 0x133800u;
    // 0x133800: 0x248ffffd  addiu       $t7, $a0, -0x3
    ctx->pc = 0x133800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
    // 0x133804: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x133804u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x133808: 0x15e0ffd7  bnez        $t7, . + 4 + (-0x29 << 2)
    ctx->pc = 0x133808u;
    {
        const bool branch_taken_0x133808 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133808u;
        // 0x13380c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133808) {
            ctx->pc = 0x133768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133768;
        }
    }
    ctx->pc = 0x133810u;
    // 0x133810: 0x248ffffa  addiu       $t7, $a0, -0x6
    ctx->pc = 0x133810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967290));
    // 0x133814: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x133814u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x133818: 0x51e0ffd3  beql        $t7, $zero, . + 4 + (-0x2D << 2)
    ctx->pc = 0x133818u;
    {
        const bool branch_taken_0x133818 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x133818) {
            ctx->pc = 0x13381Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133818u;
            // 0x13381c: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133768;
        }
    }
    ctx->pc = 0x133820u;
    // 0x133820: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x133820u;
    {
        const bool branch_taken_0x133820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133820u;
        // 0x133824: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133820) {
            ctx->pc = 0x133768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133768;
        }
    }
    ctx->pc = 0x133828u;
}
