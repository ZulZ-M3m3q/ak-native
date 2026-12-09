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

// Function: sub_001C24E0
// Address: 0x1c24e0 - 0x1c25e0
void sub_001C24E0_0x1c24e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C24E0_0x1c24e0");
#endif

    switch (ctx->pc) {
        case 0x1c252cu: goto label_1c252c;
        case 0x1c2558u: goto label_1c2558;
        case 0x1c2584u: goto label_1c2584;
        case 0x1c25b0u: goto label_1c25b0;
        case 0x1c25ccu: goto label_1c25cc;
        case 0x1c25d4u: goto label_1c25d4;
        default: break;
    }

    ctx->pc = 0x1c24e0u;

    // 0x1c24e0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1c24e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1c24e4: 0x240f00bc  addiu       $t7, $zero, 0xBC
    ctx->pc = 0x1c24e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1c24e8: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x1c24e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1c24ec: 0x471c2  srl         $t6, $a0, 7
    ctx->pc = 0x1c24ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x1c24f0: 0x4f1018  mult        $v0, $v0, $t7
    ctx->pc = 0x1c24f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c24f4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1c24f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c24f8: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x1c24f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x1c24fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1c24fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1c2500: 0x4e1023  subu        $v0, $v0, $t6
    ctx->pc = 0x1c2500u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1c2504: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2504u;
        // 0x1c2508: 0x24429b82  addiu       $v0, $v0, -0x647E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941570));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C250Cu;
    // 0x1c250c: 0x0  nop
    ctx->pc = 0x1c250cu;
    // NOP
    // 0x1c2510: 0x948f0016  lhu         $t7, 0x16($a0)
    ctx->pc = 0x1c2510u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x1c2514: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x1c2514u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x1c2518: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2518u;
    {
        const bool branch_taken_0x1c2518 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2518) {
            ctx->pc = 0x1C252Cu;
            goto label_1c252c;
        }
    }
    ctx->pc = 0x1C2520u;
    // 0x1c2520: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1c2520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c2524: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2524u;
        // 0x1c2528: 0x8de20060  lw          $v0, 0x60($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C252Cu;
label_1c252c:
    // 0x1c252c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C252Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C252Cu;
        // 0x1c2530: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C252Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2534u;
    // 0x1c2534: 0x0  nop
    ctx->pc = 0x1c2534u;
    // NOP
    // 0x1c2538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c2538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c253c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c253cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c2540: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c2540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c2544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c2544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c2548: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c2548u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c254c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c254cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2550: 0xc066b8e  jal         func_19AE38
    ctx->pc = 0x1C2550u;
    SET_GPR_U32(ctx, 31, 0x1C2558u);
    ctx->pc = 0x1C2554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2550u;
    // 0x1c2554: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AE38u, 0x1C2550u, 0x1C2558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2558u;
label_1c2558:
    // 0x1c2558: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C2558u;
    {
        const bool branch_taken_0x1c2558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2558u;
        // 0x1c255c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2558) {
            ctx->pc = 0x1C2584u;
            goto label_1c2584;
        }
    }
    ctx->pc = 0x1C2560u;
    // 0x1c2560: 0x962f0016  lhu         $t7, 0x16($s1)
    ctx->pc = 0x1c2560u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x1c2564: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x1c2564u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x1c2568: 0x35ef4000  ori         $t7, $t7, 0x4000
    ctx->pc = 0x1c2568u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16384);
    // 0x1c256c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c256cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2570: 0xa62f0016  sh          $t7, 0x16($s1)
    ctx->pc = 0x1c2570u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 15));
    // 0x1c2574: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c2574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2578: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c2578u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c257c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C257Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C257Cu;
        // 0x1c2580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C257Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2584u;
label_1c2584:
    // 0x1c2584: 0x962f0016  lhu         $t7, 0x16($s1)
    ctx->pc = 0x1c2584u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x1c2588: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c2588u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c258c: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x1c258cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x1c2590: 0x2484eb38  addiu       $a0, $a0, -0x14C8
    ctx->pc = 0x1c2590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961976));
    // 0x1c2594: 0x31efbfff  andi        $t7, $t7, 0xBFFF
    ctx->pc = 0x1c2594u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)49151);
    // 0x1c2598: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c2598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c259c: 0xa62f0016  sh          $t7, 0x16($s1)
    ctx->pc = 0x1c259cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 15));
    // 0x1c25a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c25a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c25a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c25a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c25a8: 0x80833b4  j           func_20CED0
    ctx->pc = 0x1C25A8u;
    ctx->pc = 0x1C25ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C25A8u;
    // 0x1c25ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    sub_0020CED0_0x20ced0(rdram, ctx, runtime); return;
    ctx->pc = 0x1C25B0u;
label_1c25b0:
    // 0x1c25b0: 0x94820016  lhu         $v0, 0x16($a0)
    ctx->pc = 0x1c25b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x1c25b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C25B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C25B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25B4u;
        // 0x1c25b8: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C25B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C25BCu;
    // 0x1c25bc: 0x0  nop
    ctx->pc = 0x1c25bcu;
    // NOP
    // 0x1c25c0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C25C0u;
    {
        const bool branch_taken_0x1c25c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25C0u;
        // 0x1c25c4: 0x948f0016  lhu         $t7, 0x16($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c25c0) {
            ctx->pc = 0x1C25D4u;
            goto label_1c25d4;
        }
    }
    ctx->pc = 0x1C25C8u;
    // 0x1c25c8: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1c25c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_1c25cc:
    // 0x1c25cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C25CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C25D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25CCu;
        // 0x1c25d0: 0xa48f0016  sh          $t7, 0x16($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C25CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C25D4u;
label_1c25d4:
    // 0x1c25d4: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1C25D4u;
    {
        const bool branch_taken_0x1c25d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C25D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25D4u;
        // 0x1c25d8: 0x31effffe  andi        $t7, $t7, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c25d4) {
            ctx->pc = 0x1C25CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c25cc;
        }
    }
    ctx->pc = 0x1C25DCu;
    // 0x1c25dc: 0x0  nop
    ctx->pc = 0x1c25dcu;
    // NOP
    ctx->pc = 0x1c25e0u;
}
