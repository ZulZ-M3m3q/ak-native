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

// Function: sub_0019F4C8
// Address: 0x19f4c8 - 0x19f598
void sub_0019F4C8_0x19f4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F4C8_0x19f4c8");
#endif

    switch (ctx->pc) {
        case 0x19f50cu: goto label_19f50c;
        case 0x19f514u: goto label_19f514;
        case 0x19f51cu: goto label_19f51c;
        case 0x19f528u: goto label_19f528;
        case 0x19f548u: goto label_19f548;
        case 0x19f56cu: goto label_19f56c;
        case 0x19f578u: goto label_19f578;
        case 0x19f584u: goto label_19f584;
        default: break;
    }

    ctx->pc = 0x19f4c8u;

    // 0x19f4c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19f4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19f4cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19f4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19f4d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19f4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19f4d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19f4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19f4d8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19f4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x19f4dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19f4dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4e0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x19f4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x19f4e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19f4e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4e8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x19f4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x19f4ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19f4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4f0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x19f4f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4f4: 0x8c8e0040  lw          $t6, 0x40($a0)
    ctx->pc = 0x19f4f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x19f4f8: 0x22e7821  addu        $t7, $s1, $t6
    ctx->pc = 0x19f4f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x19f4fc: 0xe7027  nor         $t6, $zero, $t6
    ctx->pc = 0x19f4fcu;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x19f500: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x19f500u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x19f504: 0xc067cdc  jal         func_19F370
    ctx->pc = 0x19F504u;
    SET_GPR_U32(ctx, 31, 0x19F50Cu);
    ctx->pc = 0x19F508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F504u;
    // 0x19f508: 0x1ee8824  and         $s1, $t7, $t6 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F370u, 0x19F504u, 0x19F50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F50Cu;
label_19f50c:
    // 0x19f50c: 0x26330020  addiu       $s3, $s1, 0x20
    ctx->pc = 0x19f50cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x19f510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19f510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f514:
    // 0x19f514: 0xc067cde  jal         func_19F378
    ctx->pc = 0x19F514u;
    SET_GPR_U32(ctx, 31, 0x19F51Cu);
    ctx->pc = 0x19F518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F514u;
    // 0x19f518: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F378u, 0x19F514u, 0x19F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F51Cu;
label_19f51c:
    // 0x19f51c: 0x5602000a  bnel        $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19F51Cu;
    {
        const bool branch_taken_0x19f51c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x19f51c) {
            ctx->pc = 0x19F520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F51Cu;
            // 0x19f520: 0x8e0e000c  lw          $t6, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F548u;
            goto label_19f548;
        }
    }
    ctx->pc = 0x19F524u;
    // 0x19f524: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19f528:
    // 0x19f528: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19f528u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f52c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19f52cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19f530: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19f530u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f534: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19f534u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19f538: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x19f538u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19f53c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x19f53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x19f540: 0x3e00008  jr          $ra
    ctx->pc = 0x19F540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F540u;
        // 0x19f544: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F548u;
label_19f548:
    // 0x19f548: 0x1d1782b  sltu        $t7, $t6, $s1
    ctx->pc = 0x19f548u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x19f54c: 0x55e0fff1  bnel        $t7, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x19F54Cu;
    {
        const bool branch_taken_0x19f54c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f54c) {
            ctx->pc = 0x19F550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F54Cu;
            // 0x19f550: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f514;
        }
    }
    ctx->pc = 0x19F554u;
    // 0x19f554: 0x26e782b  sltu        $t7, $s3, $t6
    ctx->pc = 0x19f554u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x19f558: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x19F558u;
    {
        const bool branch_taken_0x19f558 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F558u;
        // 0x19f55c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f558) {
            ctx->pc = 0x19F56Cu;
            goto label_19f56c;
        }
    }
    ctx->pc = 0x19F560u;
    // 0x19f560: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19f560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f564: 0xc067ce0  jal         func_19F380
    ctx->pc = 0x19F564u;
    SET_GPR_U32(ctx, 31, 0x19F56Cu);
    ctx->pc = 0x19F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F564u;
    // 0x19f568: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F380u, 0x19F564u, 0x19F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F56Cu;
label_19f56c:
    // 0x19f56c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19f56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f570: 0xc067cd4  jal         func_19F350
    ctx->pc = 0x19F570u;
    SET_GPR_U32(ctx, 31, 0x19F578u);
    ctx->pc = 0x19F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F570u;
    // 0x19f574: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F350u, 0x19F570u, 0x19F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F578u;
label_19f578:
    // 0x19f578: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19f578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f57c: 0xc067d1e  jal         func_19F478
    ctx->pc = 0x19F57Cu;
    SET_GPR_U32(ctx, 31, 0x19F584u);
    ctx->pc = 0x19F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F57Cu;
    // 0x19f580: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F478u, 0x19F57Cu, 0x19F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F584u;
label_19f584:
    // 0x19f584: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19f584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f588: 0xae140014  sw          $s4, 0x14($s0)
    ctx->pc = 0x19f588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 20));
    // 0x19f58c: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x19f58cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x19f590: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x19F590u;
    {
        const bool branch_taken_0x19f590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F590u;
        // 0x19f594: 0x26020020  addiu       $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f590) {
            ctx->pc = 0x19F528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f528;
        }
    }
    ctx->pc = 0x19F598u;
}
