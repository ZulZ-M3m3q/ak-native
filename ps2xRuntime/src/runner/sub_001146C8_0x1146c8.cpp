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

// Function: sub_001146C8
// Address: 0x1146c8 - 0x1147d8
void sub_001146C8_0x1146c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001146C8_0x1146c8");
#endif

    switch (ctx->pc) {
        case 0x114740u: goto label_114740;
        case 0x114754u: goto label_114754;
        default: break;
    }

    ctx->pc = 0x1146c8u;

    // 0x1146c8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1146c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1146cc: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1146ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1146d0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1146d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1146d4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1146d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1146d8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1146d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1146dc: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1146dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1146e0: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1146e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1146e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1146e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1146e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1146e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1146ec: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1146ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1146f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1146f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1146f4: 0x25f400c0  addiu       $s4, $t7, 0xC0
    ctx->pc = 0x1146f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x1146f8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1146f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1146fc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1146fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114700: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x114700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x114704: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x114704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x114708: 0x8e8e0278  lw          $t6, 0x278($s4)
    ctx->pc = 0x114708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 632)));
    // 0x11470c: 0x31ce4000  andi        $t6, $t6, 0x4000
    ctx->pc = 0x11470cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x114710: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x114710u;
    {
        const bool branch_taken_0x114710 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x114714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114710u;
        // 0x114714: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114710) {
            ctx->pc = 0x114730u;
            goto label_114730;
        }
    }
    ctx->pc = 0x114718u;
    // 0x114718: 0x8e8e0178  lw          $t6, 0x178($s4)
    ctx->pc = 0x114718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 376)));
    // 0x11471c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11471cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x114720: 0x55cf0004  bnel        $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x114720u;
    {
        const bool branch_taken_0x114720 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x114720) {
            ctx->pc = 0x114724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114720u;
            // 0x114724: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114734u;
            goto label_114734;
        }
    }
    ctx->pc = 0x114728u;
    // 0x114728: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x114728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x11472c: 0x8df715bc  lw          $s7, 0x15BC($t7)
    ctx->pc = 0x11472cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 5564)));
label_114730:
    // 0x114730: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x114730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_114734:
    // 0x114734: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x114734u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114738: 0x269101f8  addiu       $s1, $s4, 0x1F8
    ctx->pc = 0x114738u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
    // 0x11473c: 0x2690005c  addiu       $s0, $s4, 0x5C
    ctx->pc = 0x11473cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 92));
label_114740:
    // 0x114740: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x114740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114744: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x114744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114748: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x114748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11474c: 0xc0458ca  jal         func_116328
    ctx->pc = 0x11474Cu;
    SET_GPR_U32(ctx, 31, 0x114754u);
    ctx->pc = 0x114750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11474Cu;
    // 0x114750: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116328u, 0x11474Cu, 0x114754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114754u;
label_114754:
    // 0x114754: 0x8e8e0050  lw          $t6, 0x50($s4)
    ctx->pc = 0x114754u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x114758: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x114758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11475c: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11475Cu;
    {
        const bool branch_taken_0x11475c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x11475c) {
            ctx->pc = 0x114760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11475Cu;
            // 0x114760: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x114764u;
            goto label_114764;
        }
    }
    ctx->pc = 0x114764u;
label_114764:
    // 0x114764: 0x1d77021  addu        $t6, $t6, $s7
    ctx->pc = 0x114764u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 23)));
    // 0x114768: 0x8e6d000c  lw          $t5, 0xC($s3)
    ctx->pc = 0x114768u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x11476c: 0x1d5001a  div         $zero, $t6, $s5
    ctx->pc = 0x11476cu;
    { int32_t divisor = GPR_S32(ctx, 21);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x114770: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x114770u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x114774: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x114774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x114778: 0x2a4b0003  slti        $t3, $s2, 0x3
    ctx->pc = 0x114778u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x11477c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x11477cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x114780: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x114780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x114784: 0x7012  mflo        $t6
    ctx->pc = 0x114784u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x114788: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x114788u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x11478c: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x11478cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114790: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x114790u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x114794: 0x25ed0003  addiu       $t5, $t7, 0x3
    ctx->pc = 0x114794u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x114798: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x114798u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x11479c: 0xf7083  sra         $t6, $t7, 2
    ctx->pc = 0x11479cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1147a0: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x1147a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x1147a4: 0x1560ffe6  bnez        $t3, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1147A4u;
    {
        const bool branch_taken_0x1147a4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1147A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1147A4u;
        // 0x1147a8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1147a4) {
            ctx->pc = 0x114740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114740;
        }
    }
    ctx->pc = 0x1147ACu;
    // 0x1147ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1147acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1147b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1147b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1147b4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1147b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1147b8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1147b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1147bc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1147bcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1147c0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1147c0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1147c4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1147c4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1147c8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1147c8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1147cc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1147ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1147d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1147D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1147D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1147D0u;
        // 0x1147d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1147D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1147D8u;
}
