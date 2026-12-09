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

// Function: sub_00251350
// Address: 0x251350 - 0x2513f8
void sub_00251350_0x251350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251350_0x251350");
#endif

    switch (ctx->pc) {
        case 0x251388u: goto label_251388;
        case 0x2513a8u: goto label_2513a8;
        case 0x2513c4u: goto label_2513c4;
        case 0x2513ccu: goto label_2513cc;
        case 0x2513e4u: goto label_2513e4;
        default: break;
    }

    ctx->pc = 0x251350u;

    // 0x251350: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x251350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x251354: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x251354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x251358: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x251358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25135c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x25135cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x251360: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x251360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251364: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x251364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x251368: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x251368u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25136c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25136cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x251370: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x251370u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251374: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x251374u;
    {
        const bool branch_taken_0x251374 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x251378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251374u;
        // 0x251378: 0xa49823  subu        $s3, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251374) {
            ctx->pc = 0x251388u;
            goto label_251388;
        }
    }
    ctx->pc = 0x25137Cu;
    // 0x25137c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x25137cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x251380: 0xc07a864  jal         func_1EA190
    ctx->pc = 0x251380u;
    SET_GPR_U32(ctx, 31, 0x251388u);
    ctx->pc = 0x251384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251380u;
    // 0x251384: 0x24843868  addiu       $a0, $a0, 0x3868 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA190u, 0x251380u, 0x251388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251388u;
label_251388:
    // 0x251388: 0x1650000e  bne         $s2, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x251388u;
    {
        const bool branch_taken_0x251388 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x25138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251388u;
        // 0x25138c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251388) {
            ctx->pc = 0x2513C4u;
            goto label_2513c4;
        }
    }
    ctx->pc = 0x251390u;
    // 0x251390: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x251390u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x251394: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x251394u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x251398: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x251398u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x463768u));
    // 0x25139c: 0x25c2000c  addiu       $v0, $t6, 0xC
    ctx->pc = 0x25139cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x2513a0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2513a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2513a4: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x2513a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
label_2513a8:
    // 0x2513a8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2513a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2513ac: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2513acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2513b0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2513b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2513b4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2513b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2513b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2513b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2513bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2513BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2513C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2513BCu;
        // 0x2513c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2513BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2513C4u;
label_2513c4:
    // 0x2513c4: 0xc094180  jal         func_250600
    ctx->pc = 0x2513C4u;
    SET_GPR_U32(ctx, 31, 0x2513CCu);
    ctx->pc = 0x2513C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2513C4u;
    // 0x2513c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250600u, 0x2513C4u, 0x2513CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2513CCu;
label_2513cc:
    // 0x2513cc: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x2513ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x2513d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2513d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2513d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2513d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513dc: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x2513DCu;
    SET_GPR_U32(ctx, 31, 0x2513E4u);
    ctx->pc = 0x2513E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2513DCu;
    // 0x2513e0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x2513DCu, 0x2513E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2513E4u;
label_2513e4:
    // 0x2513e4: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x2513e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x2513e8: 0x2337821  addu        $t7, $s1, $s3
    ctx->pc = 0x2513e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x2513ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2513ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2513f0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2513F0u;
    {
        const bool branch_taken_0x2513f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2513F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2513F0u;
        // 0x2513f4: 0xa1e00000  sb          $zero, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2513f0) {
            ctx->pc = 0x2513A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2513a8;
        }
    }
    ctx->pc = 0x2513F8u;
}
