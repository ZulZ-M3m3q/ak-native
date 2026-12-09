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

// Function: sub_001E2528
// Address: 0x1e2528 - 0x1e2610
void sub_001E2528_0x1e2528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2528_0x1e2528");
#endif

    switch (ctx->pc) {
        case 0x1e2544u: goto label_1e2544;
        case 0x1e257cu: goto label_1e257c;
        case 0x1e25e0u: goto label_1e25e0;
        case 0x1e25ecu: goto label_1e25ec;
        default: break;
    }

    ctx->pc = 0x1e2528u;

    // 0x1e2528: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e2528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e252c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e252cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e2530: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e2530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e2534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e2534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2538: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e2538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e253c: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E253Cu;
    SET_GPR_U32(ctx, 31, 0x1E2544u);
    ctx->pc = 0x1E2540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E253Cu;
    // 0x1e2540: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E253Cu, 0x1E2544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2544u;
label_1e2544:
    // 0x1e2544: 0x8e020828  lw          $v0, 0x828($s0)
    ctx->pc = 0x1e2544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2088)));
    // 0x1e2548: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2548u;
    {
        const bool branch_taken_0x1e2548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2548u;
        // 0x1e254c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2548) {
            ctx->pc = 0x1E2560u;
            goto label_1e2560;
        }
    }
    ctx->pc = 0x1E2550u;
    // 0x1e2550: 0x8e02084c  lw          $v0, 0x84C($s0)
    ctx->pc = 0x1e2550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2124)));
    // 0x1e2554: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x1e2554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1e2558: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E2558u;
    {
        const bool branch_taken_0x1e2558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2558u;
        // 0x1e255c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2558) {
            ctx->pc = 0x1E2588u;
            goto label_1e2588;
        }
    }
    ctx->pc = 0x1E2560u;
label_1e2560:
    // 0x1e2560: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1e2560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1e2564: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e2564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e2568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e256c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e256cu;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1e2570: 0xae000828  sw          $zero, 0x828($s0)
    ctx->pc = 0x1e2570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
    // 0x1e2574: 0xc0788ea  jal         func_1E23A8
    ctx->pc = 0x1E2574u;
    SET_GPR_U32(ctx, 31, 0x1E257Cu);
    ctx->pc = 0x1E2578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2574u;
    // 0x1e2578: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E23A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E23A8u, 0x1E2574u, 0x1E257Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E257Cu;
label_1e257c:
    // 0x1e257c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e257cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e2580: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e2580u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e2584: 0xae020848  sw          $v0, 0x848($s0)
    ctx->pc = 0x1e2584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
label_1e2588:
    // 0x1e2588: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1e2588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e258c: 0x3c084000  lui         $t0, 0x4000
    ctx->pc = 0x1e258cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16384 << 16));
    // 0x1e2590: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e2590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e2594: 0x2282825  or          $a1, $s1, $t0
    ctx->pc = 0x1e2594u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 8));
    // 0x1e2598: 0xae04084c  sw          $a0, 0x84C($s0)
    ctx->pc = 0x1e2598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 4));
    // 0x1e259c: 0x3c02f000  lui         $v0, 0xF000
    ctx->pc = 0x1e259cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61440 << 16));
    // 0x1e25a0: 0x8e060848  lw          $a2, 0x848($s0)
    ctx->pc = 0x1e25a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2120)));
    // 0x1e25a4: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x1e25a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x1e25a8: 0xa23824  and         $a3, $a1, $v0
    ctx->pc = 0x1e25a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1e25ac: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1e25acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1e25b0: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x1e25b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e25b4: 0xae07082c  sw          $a3, 0x82C($s0)
    ctx->pc = 0x1e25b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 7));
    // 0x1e25b8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1e25b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1e25bc: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E25BCu;
    {
        const bool branch_taken_0x1e25bc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E25BCu;
        // 0x1e25c0: 0x868806  srlv        $s1, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 4) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e25bc) {
            ctx->pc = 0x1E25D8u;
            goto label_1e25d8;
        }
    }
    ctx->pc = 0x1E25C4u;
    // 0x1e25c4: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x1e25c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x1e25c8: 0x50e20006  beql        $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E25C8u;
    {
        const bool branch_taken_0x1e25c8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e25c8) {
            ctx->pc = 0x1E25CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E25C8u;
            // 0x1e25cc: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E25E4u;
            goto label_1e25e4;
        }
    }
    ctx->pc = 0x1E25D0u;
    // 0x1e25d0: 0x14e80003  bne         $a3, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E25D0u;
    {
        const bool branch_taken_0x1e25d0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        ctx->pc = 0x1E25D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E25D0u;
        // 0x1e25d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e25d0) {
            ctx->pc = 0x1E25E0u;
            goto label_1e25e0;
        }
    }
    ctx->pc = 0x1E25D8u;
label_1e25d8:
    // 0x1e25d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E25D8u;
    {
        const bool branch_taken_0x1e25d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E25DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E25D8u;
        // 0x1e25dc: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e25d8) {
            ctx->pc = 0x1E25E4u;
            goto label_1e25e4;
        }
    }
    ctx->pc = 0x1E25E0u;
label_1e25e0:
    // 0x1e25e0: 0xae020828  sw          $v0, 0x828($s0)
    ctx->pc = 0x1e25e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
label_1e25e4:
    // 0x1e25e4: 0xc0788ea  jal         func_1E23A8
    ctx->pc = 0x1E25E4u;
    SET_GPR_U32(ctx, 31, 0x1E25ECu);
    ctx->pc = 0x1E25E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E25E4u;
    // 0x1e25e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E23A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E23A8u, 0x1E25E4u, 0x1E25ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E25ECu;
label_1e25ec:
    // 0x1e25ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e25ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e25f0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e25f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e25f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e25f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e25f8: 0xae020848  sw          $v0, 0x848($s0)
    ctx->pc = 0x1e25f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
    // 0x1e25fc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e25fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2600: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e2600u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2604: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e2604u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2608: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2608u;
        // 0x1e260c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2610u;
}
