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

// Function: sub_001BF568
// Address: 0x1bf568 - 0x1bf6c8
void sub_001BF568_0x1bf568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF568_0x1bf568");
#endif

    switch (ctx->pc) {
        case 0x1bf588u: goto label_1bf588;
        case 0x1bf640u: goto label_1bf640;
        case 0x1bf678u: goto label_1bf678;
        case 0x1bf688u: goto label_1bf688;
        case 0x1bf69cu: goto label_1bf69c;
        default: break;
    }

    ctx->pc = 0x1bf568u;

    // 0x1bf568: 0x248d0004  addiu       $t5, $a0, 0x4
    ctx->pc = 0x1bf568u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1bf56c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1bf56cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf570: 0xadaf0030  sw          $t7, 0x30($t5)
    ctx->pc = 0x1bf570u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 48), GPR_U32(ctx, 15));
    // 0x1bf574: 0x248a0038  addiu       $t2, $a0, 0x38
    ctx->pc = 0x1bf574u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x1bf578: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1bf578u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf57c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bf57cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bf580: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1bf580u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf584: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x1bf584u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1bf588:
    // 0x1bf588: 0x25afffec  addiu       $t7, $t5, -0x14
    ctx->pc = 0x1bf588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967276));
    // 0x1bf58c: 0x25ae0014  addiu       $t6, $t5, 0x14
    ctx->pc = 0x1bf58cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 20));
    // 0x1bf590: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1bf590u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1bf594: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1bf594u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1bf598: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1bf598u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1bf59c: 0x8d6f0030  lw          $t7, 0x30($t3)
    ctx->pc = 0x1bf59cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 48)));
    // 0x1bf5a0: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x1bf5a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1bf5a4: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BF5A4u;
    {
        const bool branch_taken_0x1bf5a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF5A4u;
        // 0x1bf5a8: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf5a4) {
            ctx->pc = 0x1BF588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf588;
        }
    }
    ctx->pc = 0x1BF5ACu;
    // 0x1bf5ac: 0x256f0018  addiu       $t7, $t3, 0x18
    ctx->pc = 0x1bf5acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 24));
    // 0x1bf5b0: 0x160682d  daddu       $t5, $t3, $zero
    ctx->pc = 0x1bf5b0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf5b4: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x1bf5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x1bf5b8: 0x248b001c  addiu       $t3, $a0, 0x1C
    ctx->pc = 0x1bf5b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x1bf5bc: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x1bf5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x1bf5c0: 0xadaf0018  sw          $t7, 0x18($t5)
    ctx->pc = 0x1bf5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 15));
    // 0x1bf5c4: 0x8dae0030  lw          $t6, 0x30($t5)
    ctx->pc = 0x1bf5c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x1bf5c8: 0xadaa0004  sw          $t2, 0x4($t5)
    ctx->pc = 0x1bf5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 10));
    // 0x1bf5cc: 0xadae0014  sw          $t6, 0x14($t5)
    ctx->pc = 0x1bf5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 14));
    // 0x1bf5d0: 0xad4d0000  sw          $t5, 0x0($t2)
    ctx->pc = 0x1bf5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 13));
    // 0x1bf5d4: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x1bf5d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bf5d8: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x1bf5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x1bf5dc: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1bf5dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1bf5e0: 0x14f7821  addu        $t7, $t2, $t7
    ctx->pc = 0x1bf5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x1bf5e4: 0x25efffec  addiu       $t7, $t7, -0x14
    ctx->pc = 0x1bf5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967276));
    // 0x1bf5e8: 0xaded0004  sw          $t5, 0x4($t7)
    ctx->pc = 0x1bf5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 13));
    // 0x1bf5ec: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1bf5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1bf5f0: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x1bf5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x1bf5f4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1bf5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1bf5f8: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x1bf5f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1bf5fc: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x1bf5fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1bf600: 0xadcd0004  sw          $t5, 0x4($t6)
    ctx->pc = 0x1bf600u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 13));
    // 0x1bf604: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x1bf604u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x1bf608: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x1bf608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x1bf60c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1bf60cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf610: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1bf610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1bf614: 0xadaf0014  sw          $t7, 0x14($t5)
    ctx->pc = 0x1bf614u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 15));
    // 0x1bf618: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x1bf618u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
    // 0x1bf61c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1bf61cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bf620: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x1bf620u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 15));
    // 0x1bf624: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x1bf624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bf628: 0xad8e0010  sw          $t6, 0x10($t4)
    ctx->pc = 0x1bf628u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 14));
    // 0x1bf62c: 0x8d6f0014  lw          $t7, 0x14($t3)
    ctx->pc = 0x1bf62cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x1bf630: 0x55e00011  bnel        $t7, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BF630u;
    {
        const bool branch_taken_0x1bf630 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf630) {
            ctx->pc = 0x1BF634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF630u;
            // 0x1bf634: 0x8d6f0004  lw          $t7, 0x4($t3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF678u;
            goto label_1bf678;
        }
    }
    ctx->pc = 0x1BF638u;
    // 0x1bf638: 0xac8c001c  sw          $t4, 0x1C($a0)
    ctx->pc = 0x1bf638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 12));
    // 0x1bf63c: 0xad8b0004  sw          $t3, 0x4($t4)
    ctx->pc = 0x1bf63cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 11));
label_1bf640:
    // 0x1bf640: 0xad8b0000  sw          $t3, 0x0($t4)
    ctx->pc = 0x1bf640u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 11));
    // 0x1bf644: 0xad6c0004  sw          $t4, 0x4($t3)
    ctx->pc = 0x1bf644u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 12));
    // 0x1bf648: 0x8d6f0014  lw          $t7, 0x14($t3)
    ctx->pc = 0x1bf648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x1bf64c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bf64cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1bf650: 0xad6f0014  sw          $t7, 0x14($t3)
    ctx->pc = 0x1bf650u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
    // 0x1bf654: 0xac8001b8  sw          $zero, 0x1B8($a0)
    ctx->pc = 0x1bf654u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 440), GPR_U32(ctx, 0));
    // 0x1bf658: 0x8dae001c  lw          $t6, 0x1C($t5)
    ctx->pc = 0x1bf658u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x1bf65c: 0xac8e0178  sw          $t6, 0x178($a0)
    ctx->pc = 0x1bf65cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 376), GPR_U32(ctx, 14));
    // 0x1bf660: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x1bf660u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
    // 0x1bf664: 0x8c8f01b8  lw          $t7, 0x1B8($a0)
    ctx->pc = 0x1bf664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1bf668: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bf668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1bf66c: 0xac8f01b8  sw          $t7, 0x1B8($a0)
    ctx->pc = 0x1bf66cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 440), GPR_U32(ctx, 15));
    // 0x1bf670: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF670u;
        // 0x1bf674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF678u;
label_1bf678:
    // 0x1bf678: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x1bf678u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
    // 0x1bf67c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1BF67Cu;
    {
        const bool branch_taken_0x1bf67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF67Cu;
        // 0x1bf680: 0xadec0000  sw          $t4, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf67c) {
            ctx->pc = 0x1BF640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf640;
        }
    }
    ctx->pc = 0x1BF684u;
    // 0x1bf684: 0x0  nop
    ctx->pc = 0x1bf684u;
    // NOP
label_1bf688:
    // 0x1bf688: 0x8c8b01b8  lw          $t3, 0x1B8($a0)
    ctx->pc = 0x1bf688u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1bf68c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1bf68cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf690: 0x1160000a  beqz        $t3, . + 4 + (0xA << 2)
    ctx->pc = 0x1BF690u;
    {
        const bool branch_taken_0x1bf690 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF690u;
        // 0x1bf694: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf690) {
            ctx->pc = 0x1BF6BCu;
            goto label_1bf6bc;
        }
    }
    ctx->pc = 0x1BF698u;
    // 0x1bf698: 0x24840178  addiu       $a0, $a0, 0x178
    ctx->pc = 0x1bf698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 376));
label_1bf69c:
    // 0x1bf69c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1bf69cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bf6a0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1bf6a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1bf6a4: 0x18b682b  sltu        $t5, $t4, $t3
    ctx->pc = 0x1bf6a4u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1bf6a8: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x1bf6a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1bf6ac: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1bf6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1bf6b0: 0x4e782b  sltu        $t7, $v0, $t6
    ctx->pc = 0x1bf6b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1bf6b4: 0x15a0fff9  bnez        $t5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BF6B4u;
    {
        const bool branch_taken_0x1bf6b4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF6B4u;
        // 0x1bf6b8: 0x1cf100b  movn        $v0, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf6b4) {
            ctx->pc = 0x1BF69Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf69c;
        }
    }
    ctx->pc = 0x1BF6BCu;
label_1bf6bc:
    // 0x1bf6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF6C4u;
    // 0x1bf6c4: 0x0  nop
    ctx->pc = 0x1bf6c4u;
    // NOP
    ctx->pc = 0x1bf6c8u;
}
