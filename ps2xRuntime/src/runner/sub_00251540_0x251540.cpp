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

// Function: sub_00251540
// Address: 0x251540 - 0x251610
void sub_00251540_0x251540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251540_0x251540");
#endif

    switch (ctx->pc) {
        case 0x251564u: goto label_251564;
        case 0x25156cu: goto label_25156c;
        case 0x251580u: goto label_251580;
        case 0x25159cu: goto label_25159c;
        case 0x2515b8u: goto label_2515b8;
        case 0x2515c0u: goto label_2515c0;
        case 0x2515d4u: goto label_2515d4;
        case 0x2515dcu: goto label_2515dc;
        case 0x2515f0u: goto label_2515f0;
        case 0x251608u: goto label_251608;
        default: break;
    }

    ctx->pc = 0x251540u;

    // 0x251540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x251540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x251544: 0x2c8f0081  sltiu       $t7, $a0, 0x81
    ctx->pc = 0x251544u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x251548: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x251548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25154c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25154cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x251550: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x251550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x251554: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x251554u;
    {
        const bool branch_taken_0x251554 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x251558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251554u;
        // 0x251558: 0x2490000f  addiu       $s0, $a0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251554) {
            ctx->pc = 0x251580u;
            goto label_251580;
        }
    }
    ctx->pc = 0x25155Cu;
    // 0x25155c: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x25155Cu;
    SET_GPR_U32(ctx, 31, 0x251564u);
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x25155Cu, 0x251564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251564u;
label_251564:
    // 0x251564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x251564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251568: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x251568u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25156c:
    // 0x25156c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25156cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x251570: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x251570u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251574: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x251574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251578: 0x3e00008  jr          $ra
    ctx->pc = 0x251578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251578u;
        // 0x25157c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251580u;
label_251580:
    // 0x251580: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x251580u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x251584: 0x107102  srl         $t6, $s0, 4
    ctx->pc = 0x251584u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x251588: 0x25ef3770  addiu       $t7, $t7, 0x3770
    ctx->pc = 0x251588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14192));
    // 0x25158c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x25158cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x251590: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x251590u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x251594: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x251594u;
    SET_GPR_U32(ctx, 31, 0x25159Cu);
    ctx->pc = 0x251598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251594u;
    // 0x251598: 0x1cf8821  addu        $s1, $t6, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x251594u, 0x25159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25159Cu;
label_25159c:
    // 0x25159c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x25159cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x2515a0: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x2515a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2515a4: 0x15c0000d  bnez        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x2515A4u;
    {
        const bool branch_taken_0x2515a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2515A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515A4u;
        // 0x2515a8: 0xade298f8  sw          $v0, -0x6708($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294940920), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2515a4) {
            ctx->pc = 0x2515DCu;
            goto label_2515dc;
        }
    }
    ctx->pc = 0x2515ACu;
    // 0x2515ac: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x2515acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x2515b0: 0xc09b37a  jal         func_26CDE8
    ctx->pc = 0x2515B0u;
    SET_GPR_U32(ctx, 31, 0x2515B8u);
    ctx->pc = 0x2515B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2515B0u;
    // 0x2515b4: 0x2042024  and         $a0, $s0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CDE8u, 0x2515B0u, 0x2515B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2515B8u;
label_2515b8:
    // 0x2515b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2515b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2515bc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x2515bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_2515c0:
    // 0x2515c0: 0x8dee98f8  lw          $t6, -0x6708($t7)
    ctx->pc = 0x2515c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294940920)));
    // 0x2515c4: 0x51c0ffe9  beql        $t6, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2515C4u;
    {
        const bool branch_taken_0x2515c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2515c4) {
            ctx->pc = 0x2515C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2515C4u;
            // 0x2515c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25156Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25156c;
        }
    }
    ctx->pc = 0x2515CCu;
    // 0x2515cc: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x2515CCu;
    SET_GPR_U32(ctx, 31, 0x2515D4u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x2515CCu, 0x2515D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2515D4u;
label_2515d4:
    // 0x2515d4: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2515D4u;
    {
        const bool branch_taken_0x2515d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2515D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515D4u;
        // 0x2515d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2515d4) {
            ctx->pc = 0x25156Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25156c;
        }
    }
    ctx->pc = 0x2515DCu;
label_2515dc:
    // 0x2515dc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x2515dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2515e0: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x2515e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2515e4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2515e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x2515e8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2515E8u;
    {
        const bool branch_taken_0x2515e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2515ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515E8u;
        // 0x2515ec: 0x3c0f0046  lui         $t7, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2515e8) {
            ctx->pc = 0x2515C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2515c0;
        }
    }
    ctx->pc = 0x2515F0u;
label_2515f0:
    // 0x2515f0: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x2515f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x2515f4: 0x8dee98f8  lw          $t6, -0x6708($t7)
    ctx->pc = 0x2515f4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x4598F8u));
    // 0x2515f8: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x2515F8u;
    {
        const bool branch_taken_0x2515f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2515FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515F8u;
        // 0x2515fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2515f8) {
            ctx->pc = 0x251608u;
            goto label_251608;
        }
    }
    ctx->pc = 0x251600u;
    // 0x251600: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x251600u;
    SET_GPR_U32(ctx, 31, 0x251608u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x251600u, 0x251608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251608u;
label_251608:
    // 0x251608: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x251608u;
    SET_GPR_U32(ctx, 31, 0x251610u);
    ctx->pc = 0x25160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251608u;
    // 0x25160c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x251608u, 0x251610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251610u;
}
