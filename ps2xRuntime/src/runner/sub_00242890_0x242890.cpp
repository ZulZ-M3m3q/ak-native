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

// Function: sub_00242890
// Address: 0x242890 - 0x242980
void sub_00242890_0x242890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242890_0x242890");
#endif

    switch (ctx->pc) {
        case 0x2428f4u: goto label_2428f4;
        case 0x24291cu: goto label_24291c;
        case 0x242940u: goto label_242940;
        case 0x24295cu: goto label_24295c;
        default: break;
    }

    ctx->pc = 0x242890u;

    // 0x242890: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x242890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x242894: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x242894u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242898: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x242898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x24289c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x24289cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x2428a0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x2428a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x2428a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2428a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2428a8: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x2428a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x2428ac: 0x24b10020  addiu       $s1, $a1, 0x20
    ctx->pc = 0x2428acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x2428b0: 0x24920008  addiu       $s2, $a0, 0x8
    ctx->pc = 0x2428b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2428b4: 0x916f000c  lbu         $t7, 0xC($t3)
    ctx->pc = 0x2428b4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x2428b8: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x2428B8u;
    {
        const bool branch_taken_0x2428b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2428BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2428B8u;
        // 0x2428bc: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2428b8) {
            ctx->pc = 0x24295Cu;
            goto label_24295c;
        }
    }
    ctx->pc = 0x2428C0u;
    // 0x2428c0: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x2428c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x2428c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2428c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2428c8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x2428c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x2428cc: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x2428ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x2428d0: 0x8d6e0020  lw          $t6, 0x20($t3)
    ctx->pc = 0x2428d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 32)));
    // 0x2428d4: 0x91ecbdb4  lbu         $t4, -0x424C($t7)
    ctx->pc = 0x2428d4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)FAST_READ8(0x37BDB4u));
    // 0x2428d8: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x2428d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x2428dc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2428dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2428e0: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x2428e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x2428e4: 0xa1cc0000  sb          $t4, 0x0($t6)
    ctx->pc = 0x2428e4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x2428e8: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x2428e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x2428ec: 0xc05af22  jal         func_16BC88
    ctx->pc = 0x2428ECu;
    SET_GPR_U32(ctx, 31, 0x2428F4u);
    ctx->pc = 0x2428F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2428ECu;
    // 0x2428f0: 0x8d660020  lw          $a2, 0x20($t3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x2428ECu, 0x2428F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2428F4u;
label_2428f4:
    // 0x2428f4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2428f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2428f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2428f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2428fc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2428fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x242900: 0x144f000f  bne         $v0, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x242900u;
    {
        const bool branch_taken_0x242900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x242904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242900u;
        // 0x242904: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242900) {
            ctx->pc = 0x242940u;
            goto label_242940;
        }
    }
    ctx->pc = 0x242908u;
    // 0x242908: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x242908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24290c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x24290cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x242910: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x242910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x242914: 0xc08d2bc  jal         func_234AF0
    ctx->pc = 0x242914u;
    SET_GPR_U32(ctx, 31, 0x24291Cu);
    ctx->pc = 0x242918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242914u;
    // 0x242918: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234AF0u, 0x242914u, 0x24291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24291Cu;
label_24291c:
    // 0x24291c: 0x8fac0020  lw          $t4, 0x20($sp)
    ctx->pc = 0x24291cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242920: 0x93ae0024  lbu         $t6, 0x24($sp)
    ctx->pc = 0x242920u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x242924: 0x258d0010  addiu       $t5, $t4, 0x10
    ctx->pc = 0x242924u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x242928: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x242928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24292c: 0xae4d0004  sw          $t5, 0x4($s2)
    ctx->pc = 0x24292cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 13));
    // 0x242930: 0xa3ae0014  sb          $t6, 0x14($sp)
    ctx->pc = 0x242930u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 20), (uint8_t)GPR_U32(ctx, 14));
    // 0x242934: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x242934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x242938: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x242938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x24293c: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x24293cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
label_242940:
    // 0x242940: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x242940u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242944: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x242944u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x242948: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x242948u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24294c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x24294cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x242950: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x242950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x242954: 0x3e00008  jr          $ra
    ctx->pc = 0x242954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242954u;
        // 0x242958: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24295Cu;
label_24295c:
    // 0x24295c: 0x8d6f0010  lw          $t7, 0x10($t3)
    ctx->pc = 0x24295cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x242960: 0x8d6e0014  lw          $t6, 0x14($t3)
    ctx->pc = 0x242960u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x242964: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x242964u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x242968: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x242968u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x24296c: 0x8d6f001c  lw          $t7, 0x1C($t3)
    ctx->pc = 0x24296cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 28)));
    // 0x242970: 0x8d6e0018  lw          $t6, 0x18($t3)
    ctx->pc = 0x242970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x242974: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x242974u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x242978: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x242978u;
    {
        const bool branch_taken_0x242978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242978u;
        // 0x24297c: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242978) {
            ctx->pc = 0x242940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242940;
        }
    }
    ctx->pc = 0x242980u;
}
