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

// Function: sub_001C0600
// Address: 0x1c0600 - 0x1c0768
void sub_001C0600_0x1c0600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0600_0x1c0600");
#endif

    switch (ctx->pc) {
        case 0x1c067cu: goto label_1c067c;
        case 0x1c06b0u: goto label_1c06b0;
        case 0x1c06c8u: goto label_1c06c8;
        default: break;
    }

    ctx->pc = 0x1c0600u;

    // 0x1c0600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c0600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c0604: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1c0604u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1c0608: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1c0608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1c060c: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x1c060cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x1c0610: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c0610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c0614: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c0614u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0618: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c0618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c061c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c061cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0620: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c0620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c0624: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1c0624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1c0628: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1c0628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1c062c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1c062cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1c0630: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1c0630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1c0634: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1c0634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x1c0638: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c0638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1c063c: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x1c063cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c0640: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1c0640u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1c0644: 0x7e0e0000  sq          $t6, 0x0($s0)
    ctx->pc = 0x1c0644u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 14));
    // 0x1c0648: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x1c0648u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1c064c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c064cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0650: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C0650u;
    {
        const bool branch_taken_0x1c0650 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0650) {
            ctx->pc = 0x1C0654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0650u;
            // 0x1c0654: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0658u;
            goto label_1c0658;
        }
    }
    ctx->pc = 0x1C0658u;
label_1c0658:
    // 0x1c0658: 0x1a5001b  divu        $zero, $t5, $a1
    ctx->pc = 0x1c0658u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x1c065c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c065cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0660: 0x10a0002c  beqz        $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1C0660u;
    {
        const bool branch_taken_0x1c0660 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0660u;
        // 0x1c0664: 0xb812  mflo        $s7 (Delay Slot)
        SET_GPR_U64(ctx, 23, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0660) {
            ctx->pc = 0x1C0714u;
            goto label_1c0714;
        }
    }
    ctx->pc = 0x1C0668u;
    // 0x1c0668: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x1c0668u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c066c: 0x3c161000  lui         $s6, 0x1000
    ctx->pc = 0x1c066cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)4096 << 16));
    // 0x1c0670: 0x1ef6fc  dsll32      $fp, $fp, 27
    ctx->pc = 0x1c0670u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) << (32 + 27));
    // 0x1c0674: 0x36d60005  ori         $s6, $s6, 0x5
    ctx->pc = 0x1c0674u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)5);
    // 0x1c0678: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c0678u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c067c:
    // 0x1c067c: 0x2e2f0101  sltiu       $t7, $s1, 0x101
    ctx->pc = 0x1c067cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x1c0680: 0x24120100  addiu       $s2, $zero, 0x100
    ctx->pc = 0x1c0680u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c0684: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0684u;
    {
        const bool branch_taken_0x1c0684 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0684u;
        // 0x1c0688: 0x22f900b  movn        $s2, $s1, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0684) {
            ctx->pc = 0x1C06A4u;
            goto label_1c06a4;
        }
    }
    ctx->pc = 0x1C068Cu;
    // 0x1c068c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1c068cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0690: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x1c0690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1c0694: 0xe773c  dsll32      $t6, $t6, 28
    ctx->pc = 0x1c0694u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 28));
    // 0x1c0698: 0xfe0f0008  sd          $t7, 0x8($s0)
    ctx->pc = 0x1c0698u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 15));
    // 0x1c069c: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c069cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1c06a0: 0xfe0e0000  sd          $t6, 0x0($s0)
    ctx->pc = 0x1c06a0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 14));
label_1c06a4:
    // 0x1c06a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c06a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06a8: 0xc0701fc  jal         func_1C07F0
    ctx->pc = 0x1C06A8u;
    SET_GPR_U32(ctx, 31, 0x1C06B0u);
    ctx->pc = 0x1C06ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C06A8u;
    // 0x1c06ac: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C07F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C07F0u, 0x1C06A8u, 0x1C06B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C06B0u;
label_1c06b0:
    // 0x1c06b0: 0x240e0051  addiu       $t6, $zero, 0x51
    ctx->pc = 0x1c06b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1c06b4: 0xfe020010  sd          $v0, 0x10($s0)
    ctx->pc = 0x1c06b4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    // 0x1c06b8: 0xfe0e0018  sd          $t6, 0x18($s0)
    ctx->pc = 0x1c06b8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 14));
    // 0x1c06bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c06bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06c0: 0xc07020c  jal         func_1C0830
    ctx->pc = 0x1C06C0u;
    SET_GPR_U32(ctx, 31, 0x1C06C8u);
    ctx->pc = 0x1C06C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C06C0u;
    // 0x1c06c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0830u, 0x1C06C0u, 0x1C06C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C06C8u;
label_1c06c8:
    // 0x1c06c8: 0x2577818  mult        $t7, $s2, $s7
    ctx->pc = 0x1c06c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1c06cc: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x1c06ccu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
    // 0x1c06d0: 0x240e0052  addiu       $t6, $zero, 0x52
    ctx->pc = 0x1c06d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1c06d4: 0xfe000030  sd          $zero, 0x30($s0)
    ctx->pc = 0x1c06d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 0));
    // 0x1c06d8: 0xfe0e0028  sd          $t6, 0x28($s0)
    ctx->pc = 0x1c06d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 14));
    // 0x1c06dc: 0xfe000048  sd          $zero, 0x48($s0)
    ctx->pc = 0x1c06dcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 0));
    // 0x1c06e0: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x1c06e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x1c06e4: 0x240e0053  addiu       $t6, $zero, 0x53
    ctx->pc = 0x1c06e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1c06e8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c06e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c06ec: 0xfe0e0038  sd          $t6, 0x38($s0)
    ctx->pc = 0x1c06ecu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 14));
    // 0x1c06f0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1c06f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1c06f4: 0x1fe7825  or          $t7, $t7, $fp
    ctx->pc = 0x1c06f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 30));
    // 0x1c06f8: 0xfe0f0040  sd          $t7, 0x40($s0)
    ctx->pc = 0x1c06f8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 15));
    // 0x1c06fc: 0x72b6b389  pcpyld      $s6, $s5, $s6
    ctx->pc = 0x1c06fcu;
    SET_GPR_VEC(ctx, 22, PS2_PCPYLD(GPR_VEC(ctx, 21), GPR_VEC(ctx, 22)));
    // 0x1c0700: 0x7e160060  sq          $s6, 0x60($s0)
    ctx->pc = 0x1c0700u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 96), GPR_VEC(ctx, 22));
    // 0x1c0704: 0x2328823  subu        $s1, $s1, $s2
    ctx->pc = 0x1c0704u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1c0708: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1c0708u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1c070c: 0x1620ffdb  bnez        $s1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1C070Cu;
    {
        const bool branch_taken_0x1c070c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C070Cu;
        // 0x1c0710: 0x26100070  addiu       $s0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c070c) {
            ctx->pc = 0x1C067Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c067c;
        }
    }
    ctx->pc = 0x1C0714u;
label_1c0714:
    // 0x1c0714: 0x260dff90  addiu       $t5, $s0, -0x70
    ctx->pc = 0x1c0714u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
    // 0x1c0718: 0x3c0c6000  lui         $t4, 0x6000
    ctx->pc = 0x1c0718u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)24576 << 16));
    // 0x1c071c: 0xddaf0040  ld          $t7, 0x40($t5)
    ctx->pc = 0x1c071cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x1c0720: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1c0720u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0724: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1c0724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1c0728: 0xfdaf0040  sd          $t7, 0x40($t5)
    ctx->pc = 0x1c0728u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 64), GPR_U64(ctx, 15));
    // 0x1c072c: 0x71cc6389  pcpyld      $t4, $t6, $t4
    ctx->pc = 0x1c072cu;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 12)));
    // 0x1c0730: 0x7e0cfff0  sq          $t4, -0x10($s0)
    ctx->pc = 0x1c0730u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 4294967280), GPR_VEC(ctx, 12));
    // 0x1c0734: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0734u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0738: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c0738u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c073c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c073cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0740: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1c0740u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c0744: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1c0744u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0748: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1c0748u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c074c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1c074cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c0750: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1c0750u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c0754: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1c0754u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c0758: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c0758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c075c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C075Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C075Cu;
        // 0x1c0760: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C075Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0764u;
    // 0x1c0764: 0x0  nop
    ctx->pc = 0x1c0764u;
    // NOP
    ctx->pc = 0x1c0768u;
}
