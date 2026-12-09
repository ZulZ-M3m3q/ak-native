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

// Function: sub_001156D8
// Address: 0x1156d8 - 0x1157b8
void sub_001156D8_0x1156d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001156D8_0x1156d8");
#endif

    switch (ctx->pc) {
        case 0x115728u: goto label_115728;
        case 0x115774u: goto label_115774;
        case 0x115788u: goto label_115788;
        case 0x11579cu: goto label_11579c;
        default: break;
    }

    ctx->pc = 0x1156d8u;

    // 0x1156d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1156d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1156dc: 0x240c053c  addiu       $t4, $zero, 0x53C
    ctx->pc = 0x1156dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1156e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1156e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1156e4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1156e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1156e8: 0x8c870068  lw          $a3, 0x68($a0)
    ctx->pc = 0x1156e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x1156ec: 0xec7818  mult        $t7, $a3, $t4
    ctx->pc = 0x1156ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1156f0: 0x1e46821  addu        $t5, $t7, $a0
    ctx->pc = 0x1156f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1156f4: 0x8dae04c8  lw          $t6, 0x4C8($t5)
    ctx->pc = 0x1156f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1224)));
    // 0x1156f8: 0x11c0001e  beqz        $t6, . + 4 + (0x1E << 2)
    ctx->pc = 0x1156F8u;
    {
        const bool branch_taken_0x1156f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1156FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156F8u;
        // 0x1156fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1156f8) {
            ctx->pc = 0x115774u;
            goto label_115774;
        }
    }
    ctx->pc = 0x115700u;
    // 0x115700: 0x8c890064  lw          $t1, 0x64($a0)
    ctx->pc = 0x115700u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x115704: 0x12c7818  mult        $t7, $t1, $t4
    ctx->pc = 0x115704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115708: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x115708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x11570c: 0x91ee0368  lbu         $t6, 0x368($t7)
    ctx->pc = 0x11570cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 872)));
    // 0x115710: 0x11c00018  beqz        $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x115710u;
    {
        const bool branch_taken_0x115710 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x115710) {
            ctx->pc = 0x115774u;
            goto label_115774;
        }
    }
    ctx->pc = 0x115718u;
    // 0x115718: 0x8de804c8  lw          $t0, 0x4C8($t7)
    ctx->pc = 0x115718u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1224)));
    // 0x11571c: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x11571cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115720: 0x8c8b000c  lw          $t3, 0xC($a0)
    ctx->pc = 0x115720u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x115724: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x115724u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_115728:
    // 0x115728: 0x8d6f0c00  lw          $t7, 0xC00($t3)
    ctx->pc = 0x115728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 3072)));
    // 0x11572c: 0x150f0005  bne         $t0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11572Cu;
    {
        const bool branch_taken_0x11572c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 15));
        ctx->pc = 0x115730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11572Cu;
        // 0x115730: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11572c) {
            ctx->pc = 0x115744u;
            goto label_115744;
        }
    }
    ctx->pc = 0x115734u;
    // 0x115734: 0x8d6e0c04  lw          $t6, 0xC04($t3)
    ctx->pc = 0x115734u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 3076)));
    // 0x115738: 0x8ccf04c8  lw          $t7, 0x4C8($a2)
    ctx->pc = 0x115738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1224)));
    // 0x11573c: 0x11ee000c  beq         $t7, $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x11573Cu;
    {
        const bool branch_taken_0x11573c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x115740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11573Cu;
        // 0x115740: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11573c) {
            ctx->pc = 0x115770u;
            goto label_115770;
        }
    }
    ctx->pc = 0x115744u;
label_115744:
    // 0x115744: 0x8d6c0c04  lw          $t4, 0xC04($t3)
    ctx->pc = 0x115744u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 3076)));
    // 0x115748: 0xef6818  mult        $t5, $a3, $t7
    ctx->pc = 0x115748u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11574c: 0x712f7818  mult1       $t7, $t1, $t7
    ctx->pc = 0x11574cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115750: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x115750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x115754: 0x8dee04c8  lw          $t6, 0x4C8($t7)
    ctx->pc = 0x115754u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1224)));
    // 0x115758: 0x15cc0010  bne         $t6, $t4, . + 4 + (0x10 << 2)
    ctx->pc = 0x115758u;
    {
        const bool branch_taken_0x115758 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x11575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115758u;
        // 0x11575c: 0x1a46821  addu        $t5, $t5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115758) {
            ctx->pc = 0x11579Cu;
            goto label_11579c;
        }
    }
    ctx->pc = 0x115760u;
    // 0x115760: 0x8dae04c8  lw          $t6, 0x4C8($t5)
    ctx->pc = 0x115760u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1224)));
    // 0x115764: 0x8d6f0c00  lw          $t7, 0xC00($t3)
    ctx->pc = 0x115764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 3072)));
    // 0x115768: 0x55cf000d  bnel        $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x115768u;
    {
        const bool branch_taken_0x115768 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x115768) {
            ctx->pc = 0x11576Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115768u;
            // 0x11576c: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1157A0u;
            goto label_1157a0;
        }
    }
    ctx->pc = 0x115770u;
label_115770:
    // 0x115770: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x115770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_115774:
    // 0x115774: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x115774u;
    {
        const bool branch_taken_0x115774 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x115778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115774u;
        // 0x115778: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115774) {
            ctx->pc = 0x115788u;
            goto label_115788;
        }
    }
    ctx->pc = 0x11577Cu;
    // 0x11577c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11577cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x115780: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x115780u;
    SET_GPR_U32(ctx, 31, 0x115788u);
    ctx->pc = 0x115784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115780u;
    // 0x115784: 0x24845d88  addiu       $a0, $a0, 0x5D88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x115780u, 0x115788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115788u;
label_115788:
    // 0x115788: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x115788u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11578c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11578cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x115790: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115790u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115794: 0x3e00008  jr          $ra
    ctx->pc = 0x115794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115794u;
        // 0x115798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11579Cu;
label_11579c:
    // 0x11579c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x11579cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_1157a0:
    // 0x1157a0: 0x294f0010  slti        $t7, $t2, 0x10
    ctx->pc = 0x1157a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1157a4: 0x15e0ffe0  bnez        $t7, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1157A4u;
    {
        const bool branch_taken_0x1157a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1157A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157A4u;
        // 0x1157a8: 0x256b0008  addiu       $t3, $t3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1157a4) {
            ctx->pc = 0x115728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115728;
        }
    }
    ctx->pc = 0x1157ACu;
    // 0x1157ac: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1157ACu;
    {
        const bool branch_taken_0x1157ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1157ac) {
            ctx->pc = 0x115774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115774;
        }
    }
    ctx->pc = 0x1157B4u;
    // 0x1157b4: 0x0  nop
    ctx->pc = 0x1157b4u;
    // NOP
    ctx->pc = 0x1157b8u;
}
