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

// Function: sub_001264C0
// Address: 0x1264c0 - 0x126580
void sub_001264C0_0x1264c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001264C0_0x1264c0");
#endif

    switch (ctx->pc) {
        case 0x1264fcu: goto label_1264fc;
        case 0x126510u: goto label_126510;
        case 0x126524u: goto label_126524;
        case 0x126570u: goto label_126570;
        default: break;
    }

    ctx->pc = 0x1264c0u;

    // 0x1264c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1264c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1264c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1264c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1264c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1264c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1264cc: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x1264ccu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x1264d0: 0x8c8d0144  lw          $t5, 0x144($a0)
    ctx->pc = 0x1264d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 324)));
    // 0x1264d4: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x1264d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1264d8: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x1264d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1264dc: 0x15ae0011  bne         $t5, $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1264DCu;
    {
        const bool branch_taken_0x1264dc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1264E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1264DCu;
        // 0x1264e0: 0x25ec0020  addiu       $t4, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1264dc) {
            ctx->pc = 0x126524u;
            goto label_126524;
        }
    }
    ctx->pc = 0x1264E4u;
    // 0x1264e4: 0x8d8f0068  lw          $t7, 0x68($t4)
    ctx->pc = 0x1264e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 104)));
    // 0x1264e8: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1264E8u;
    {
        const bool branch_taken_0x1264e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1264ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1264E8u;
        // 0x1264ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1264e8) {
            ctx->pc = 0x126510u;
            goto label_126510;
        }
    }
    ctx->pc = 0x1264F0u;
    // 0x1264f0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1264f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1264f4: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x1264f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x1264f8: 0x24a59228  addiu       $a1, $a1, -0x6DD8
    ctx->pc = 0x1264f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939176));
label_1264fc:
    // 0x1264fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1264fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126500: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x126500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126504: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x126504u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126508: 0x805cf02  j           func_173C08
    ctx->pc = 0x126508u;
    ctx->pc = 0x12650Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126508u;
    // 0x12650c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    sub_00173C08_0x173c08(rdram, ctx, runtime); return;
    ctx->pc = 0x126510u;
label_126510:
    // 0x126510: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x126510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x126514: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x126514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x126518: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x126518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12651c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x12651Cu;
    {
        const bool branch_taken_0x12651c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12651Cu;
        // 0x126520: 0x24a59248  addiu       $a1, $a1, -0x6DB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12651c) {
            ctx->pc = 0x1264FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1264fc;
        }
    }
    ctx->pc = 0x126524u;
label_126524:
    // 0x126524: 0x8d8d0068  lw          $t5, 0x68($t4)
    ctx->pc = 0x126524u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 104)));
    // 0x126528: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x126528u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12652c: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x12652cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x126530: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x126530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x126534: 0x91ee0368  lbu         $t6, 0x368($t7)
    ctx->pc = 0x126534u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 872)));
    // 0x126538: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x126538u;
    {
        const bool branch_taken_0x126538 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126538u;
        // 0x12653c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126538) {
            ctx->pc = 0x126574u;
            goto label_126574;
        }
    }
    ctx->pc = 0x126540u;
    // 0x126540: 0x8dee04c8  lw          $t6, 0x4C8($t7)
    ctx->pc = 0x126540u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1224)));
    // 0x126544: 0x240f0012  addiu       $t7, $zero, 0x12
    ctx->pc = 0x126544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x126548: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x126548u;
    {
        const bool branch_taken_0x126548 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x126548) {
            ctx->pc = 0x126574u;
            goto label_126574;
        }
    }
    ctx->pc = 0x126550u;
    // 0x126550: 0x11a0ffef  beqz        $t5, . + 4 + (-0x11 << 2)
    ctx->pc = 0x126550u;
    {
        const bool branch_taken_0x126550 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x126554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126550u;
        // 0x126554: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126550) {
            ctx->pc = 0x126510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126510;
        }
    }
    ctx->pc = 0x126558u;
    // 0x126558: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x126558u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12655c: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x12655cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x126560: 0x24a59228  addiu       $a1, $a1, -0x6DD8
    ctx->pc = 0x126560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939176));
    // 0x126564: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x126564u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126568: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x126568u;
    SET_GPR_U32(ctx, 31, 0x126570u);
    ctx->pc = 0x12656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126568u;
    // 0x12656c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x126568u, 0x126570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126570u;
label_126570:
    // 0x126570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x126570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_126574:
    // 0x126574: 0x3e00008  jr          $ra
    ctx->pc = 0x126574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126574u;
        // 0x126578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12657Cu;
    // 0x12657c: 0x0  nop
    ctx->pc = 0x12657cu;
    // NOP
    ctx->pc = 0x126580u;
}
