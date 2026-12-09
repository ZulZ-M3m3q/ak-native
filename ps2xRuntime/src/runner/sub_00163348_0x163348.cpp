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

// Function: sub_00163348
// Address: 0x163348 - 0x1633d8
void sub_00163348_0x163348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163348_0x163348");
#endif

    switch (ctx->pc) {
        case 0x163384u: goto label_163384;
        default: break;
    }

    ctx->pc = 0x163348u;

    // 0x163348: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x163348u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16334c: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x16334cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x163350: 0xae7004  sllv        $t6, $t6, $a1
    ctx->pc = 0x163350u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 5) & 0x1F));
    // 0x163354: 0x240d0008  addiu       $t5, $zero, 0x8
    ctx->pc = 0x163354u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x163358: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x163358u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x16335c: 0x1a56823  subu        $t5, $t5, $a1
    ctx->pc = 0x16335cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
    // 0x163360: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x163360u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163364: 0x31c900ff  andi        $t1, $t6, 0xFF
    ctx->pc = 0x163364u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x163368: 0x1af7807  srav        $t7, $t7, $t5
    ctx->pc = 0x163368u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), GPR_U32(ctx, 13) & 0x1F));
    // 0x16336c: 0x650c2  srl         $t2, $a2, 3
    ctx->pc = 0x16336cu;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    // 0x163370: 0x1e93824  and         $a3, $t7, $t1
    ctx->pc = 0x163370u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) & GPR_U64(ctx, 9));
    // 0x163374: 0x1140000f  beqz        $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x163374u;
    {
        const bool branch_taken_0x163374 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x163378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163374u;
        // 0x163378: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163374) {
            ctx->pc = 0x1633B4u;
            goto label_1633b4;
        }
    }
    ctx->pc = 0x16337Cu;
    // 0x16337c: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x16337cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163380: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x163380u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_163384:
    // 0x163384: 0x1046821  addu        $t5, $t0, $a0
    ctx->pc = 0x163384u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x163388: 0x91ae0001  lbu         $t6, 0x1($t5)
    ctx->pc = 0x163388u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x16338c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x16338cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x163390: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x163390u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x163394: 0x8a602b  sltu        $t4, $a0, $t2
    ctx->pc = 0x163394u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x163398: 0x16e7007  srav        $t6, $t6, $t3
    ctx->pc = 0x163398u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), GPR_U32(ctx, 11) & 0x1F));
    // 0x16339c: 0xaf7804  sllv        $t7, $t7, $a1
    ctx->pc = 0x16339cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 5) & 0x1F));
    // 0x1633a0: 0x1c97024  and         $t6, $t6, $t1
    ctx->pc = 0x1633a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 9));
    // 0x1633a4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1633a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1633a8: 0x1580fff6  bnez        $t4, . + 4 + (-0xA << 2)
    ctx->pc = 0x1633A8u;
    {
        const bool branch_taken_0x1633a8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1633ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1633A8u;
        // 0x1633ac: 0xa1af0000  sb          $t7, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1633a8) {
            ctx->pc = 0x163384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163384;
        }
    }
    ctx->pc = 0x1633B0u;
    // 0x1633b0: 0x100602d  daddu       $t4, $t0, $zero
    ctx->pc = 0x1633b0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1633b4:
    // 0x1633b4: 0x1846821  addu        $t5, $t4, $a0
    ctx->pc = 0x1633b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x1633b8: 0x30ce0007  andi        $t6, $a2, 0x7
    ctx->pc = 0x1633b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x1633bc: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x1633bcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1633c0: 0x1c77004  sllv        $t6, $a3, $t6
    ctx->pc = 0x1633c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 14) & 0x1F));
    // 0x1633c4: 0xaf7804  sllv        $t7, $t7, $a1
    ctx->pc = 0x1633c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 5) & 0x1F));
    // 0x1633c8: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1633c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1633cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1633CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1633D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1633CCu;
        // 0x1633d0: 0xa1af0000  sb          $t7, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1633CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1633D4u;
    // 0x1633d4: 0x0  nop
    ctx->pc = 0x1633d4u;
    // NOP
    ctx->pc = 0x1633d8u;
}
