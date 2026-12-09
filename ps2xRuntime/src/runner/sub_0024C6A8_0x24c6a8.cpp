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

// Function: sub_0024C6A8
// Address: 0x24c6a8 - 0x24c900
void sub_0024C6A8_0x24c6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C6A8_0x24c6a8");
#endif

    switch (ctx->pc) {
        case 0x24c6dcu: goto label_24c6dc;
        case 0x24c704u: goto label_24c704;
        case 0x24c72cu: goto label_24c72c;
        case 0x24c758u: goto label_24c758;
        case 0x24c7acu: goto label_24c7ac;
        case 0x24c800u: goto label_24c800;
        case 0x24c858u: goto label_24c858;
        case 0x24c868u: goto label_24c868;
        case 0x24c878u: goto label_24c878;
        case 0x24c888u: goto label_24c888;
        case 0x24c89cu: goto label_24c89c;
        case 0x24c8b0u: goto label_24c8b0;
        case 0x24c8d4u: goto label_24c8d4;
        default: break;
    }

    ctx->pc = 0x24c6a8u;

    // 0x24c6a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24c6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24c6ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24c6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24c6b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24c6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24c6b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24c6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24c6b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24c6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6bc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24c6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24c6c0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24c6c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6c4: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x24c6c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24c6c8: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x24c6c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
    // 0x24c6cc: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x24C6CCu;
    {
        const bool branch_taken_0x24c6cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C6CCu;
        // 0x24c6d0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c6cc) {
            ctx->pc = 0x24C6F0u;
            goto label_24c6f0;
        }
    }
    ctx->pc = 0x24C6D4u;
    // 0x24c6d4: 0xc06640e  jal         func_199038
    ctx->pc = 0x24C6D4u;
    SET_GPR_U32(ctx, 31, 0x24C6DCu);
    ctx->pc = 0x199038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199038u, 0x24C6D4u, 0x24C6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C6DCu;
label_24c6dc:
    // 0x24c6dc: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x24c6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x24c6e0: 0x240effef  addiu       $t6, $zero, -0x11
    ctx->pc = 0x24c6e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x24c6e4: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x24c6e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x24c6e8: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x24c6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
    // 0x24c6ec: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x24c6ecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_24c6f0:
    // 0x24c6f0: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x24c6f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x24c6f4: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x24C6F4u;
    {
        const bool branch_taken_0x24c6f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C6F4u;
        // 0x24c6f8: 0x31cf0001  andi        $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c6f4) {
            ctx->pc = 0x24C71Cu;
            goto label_24c71c;
        }
    }
    ctx->pc = 0x24C6FCu;
    // 0x24c6fc: 0xc066456  jal         func_199158
    ctx->pc = 0x24C6FCu;
    SET_GPR_U32(ctx, 31, 0x24C704u);
    ctx->pc = 0x24C700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C6FCu;
    // 0x24c700: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199158u, 0x24C6FCu, 0x24C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C704u;
label_24c704:
    // 0x24c704: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x24c704u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x24c708: 0x240efff7  addiu       $t6, $zero, -0x9
    ctx->pc = 0x24c708u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x24c70c: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x24c70cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x24c710: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x24c710u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
    // 0x24c714: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x24c714u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c718: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x24c718u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_24c71c:
    // 0x24c71c: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x24C71Cu;
    {
        const bool branch_taken_0x24c71c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c71c) {
            ctx->pc = 0x24C720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C71Cu;
            // 0x24c720: 0x8e4d0014  lw          $t5, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C740u;
            goto label_24c740;
        }
    }
    ctx->pc = 0x24C724u;
    // 0x24c724: 0xc066334  jal         func_198CD0
    ctx->pc = 0x24C724u;
    SET_GPR_U32(ctx, 31, 0x24C72Cu);
    ctx->pc = 0x24C728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C724u;
    // 0x24c728: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198CD0u, 0x24C724u, 0x24C72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C72Cu;
label_24c72c:
    // 0x24c72c: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x24c72cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x24c730: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x24c730u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x24c734: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x24c734u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x24c738: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x24c738u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
    // 0x24c73c: 0x8e4d0014  lw          $t5, 0x14($s2)
    ctx->pc = 0x24c73cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_24c740:
    // 0x24c740: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x24c740u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x24c744: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x24c744u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x24c748: 0x15ee004b  bne         $t7, $t6, . + 4 + (0x4B << 2)
    ctx->pc = 0x24C748u;
    {
        const bool branch_taken_0x24c748 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x24C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C748u;
        // 0x24c74c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c748) {
            ctx->pc = 0x24C878u;
            goto label_24c878;
        }
    }
    ctx->pc = 0x24C750u;
    // 0x24c750: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x24c750u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x24c754: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x24c754u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_24c758:
    // 0x24c758: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x24c758u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x24c75c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x24c75cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x24c760: 0x35ce0006  ori         $t6, $t6, 0x6
    ctx->pc = 0x24c760u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)6);
    // 0x24c764: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x24c764u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x24c768: 0x9e2e0000  lwu         $t6, 0x0($s1)
    ctx->pc = 0x24c768u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24c76c: 0x3c0f6808  lui         $t7, 0x6808
    ctx->pc = 0x24c76cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)26632 << 16));
    // 0x24c770: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x24c770u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x24c774: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x24c774u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x24c778: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x24c778u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x24c77c: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x24c77cu;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x24c780: 0x7e0d0000  sq          $t5, 0x0($s0)
    ctx->pc = 0x24c780u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 13));
    // 0x24c784: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x24c784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24c788: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x24c788u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x24c78c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x24c78cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x24c790: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x24c790u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x24c794: 0x8e4d0018  lw          $t5, 0x18($s2)
    ctx->pc = 0x24c794u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x24c798: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x24c798u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x24c79c: 0x15ee0032  bne         $t7, $t6, . + 4 + (0x32 << 2)
    ctx->pc = 0x24C79Cu;
    {
        const bool branch_taken_0x24c79c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x24C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C79Cu;
        // 0x24c7a0: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c79c) {
            ctx->pc = 0x24C868u;
            goto label_24c868;
        }
    }
    ctx->pc = 0x24C7A4u;
    // 0x24c7a4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x24c7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x24c7a8: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x24c7a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_24c7ac:
    // 0x24c7ac: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x24c7acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x24c7b0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x24c7b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x24c7b4: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x24c7b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x24c7b8: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x24c7b8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x24c7bc: 0x9e2e0000  lwu         $t6, 0x0($s1)
    ctx->pc = 0x24c7bcu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24c7c0: 0x3c0f6801  lui         $t7, 0x6801
    ctx->pc = 0x24c7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)26625 << 16));
    // 0x24c7c4: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x24c7c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x24c7c8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x24c7c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x24c7cc: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x24c7ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x24c7d0: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x24c7d0u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x24c7d4: 0x7e0d0000  sq          $t5, 0x0($s0)
    ctx->pc = 0x24c7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 13));
    // 0x24c7d8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x24c7d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24c7dc: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x24c7dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x24c7e0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x24c7e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24c7e4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x24c7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x24c7e8: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x24c7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x24c7ec: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x24c7ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x24c7f0: 0x15ee0019  bne         $t7, $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x24C7F0u;
    {
        const bool branch_taken_0x24c7f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x24C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C7F0u;
        // 0x24c7f4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c7f0) {
            ctx->pc = 0x24C858u;
            goto label_24c858;
        }
    }
    ctx->pc = 0x24C7F8u;
    // 0x24c7f8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x24c7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x24c7fc: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x24c7fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_24c800:
    // 0x24c800: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x24c800u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x24c804: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x24c804u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x24c808: 0x35ce0006  ori         $t6, $t6, 0x6
    ctx->pc = 0x24c808u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)6);
    // 0x24c80c: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x24c80cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x24c810: 0x9e2f0000  lwu         $t7, 0x0($s1)
    ctx->pc = 0x24c810u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24c814: 0x3c0e6c06  lui         $t6, 0x6C06
    ctx->pc = 0x24c814u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)27654 << 16));
    // 0x24c818: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x24c818u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x24c81c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x24c81cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x24c820: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x24c820u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x24c824: 0x71e42389  pcpyld      $a0, $t7, $a0
    ctx->pc = 0x24c824u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 4)));
    // 0x24c828: 0x7e040000  sq          $a0, 0x0($s0)
    ctx->pc = 0x24c828u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 4));
    // 0x24c82c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x24c82cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24c830: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x24c830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x24c834: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24c834u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c838: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24c838u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c83c: 0x25ce0006  addiu       $t6, $t6, 0x6
    ctx->pc = 0x24c83cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 6));
    // 0x24c840: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24c840u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c844: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x24c844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x24c848: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24c848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24c84c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24c84cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24c850: 0x3e00008  jr          $ra
    ctx->pc = 0x24C850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C850u;
        // 0x24c854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C858u;
label_24c858:
    // 0x24c858: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x24c858u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x24c85c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x24c85cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x24c860: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x24C860u;
    {
        const bool branch_taken_0x24c860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C860u;
        // 0x24c864: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c860) {
            ctx->pc = 0x24C800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c800;
        }
    }
    ctx->pc = 0x24C868u;
label_24c868:
    // 0x24c868: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x24c868u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x24c86c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x24c86cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x24c870: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x24C870u;
    {
        const bool branch_taken_0x24c870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C870u;
        // 0x24c874: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c870) {
            ctx->pc = 0x24C7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c7ac;
        }
    }
    ctx->pc = 0x24C878u;
label_24c878:
    // 0x24c878: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x24c878u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x24c87c: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x24C87Cu;
    {
        const bool branch_taken_0x24c87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C87Cu;
        // 0x24c880: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c87c) {
            ctx->pc = 0x24C758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c758;
        }
    }
    ctx->pc = 0x24C884u;
    // 0x24c884: 0x0  nop
    ctx->pc = 0x24c884u;
    // NOP
label_24c888:
    // 0x24c888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c88c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24c88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24c890: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24c890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24c894: 0xc09324c  jal         func_24C930
    ctx->pc = 0x24C894u;
    SET_GPR_U32(ctx, 31, 0x24C89Cu);
    ctx->pc = 0x24C898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C894u;
    // 0x24c898: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C930u, 0x24C894u, 0x24C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C89Cu;
label_24c89c:
    // 0x24c89c: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x24c89cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x24c8a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24c8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24c8a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24c8a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x24C8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C8A8u;
        // 0x24c8ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C8B0u;
label_24c8b0:
    // 0x24c8b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24c8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24c8b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24c8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24c8b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24c8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24c8bc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24c8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24c8c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24c8c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8c4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24c8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24c8c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24c8c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8cc: 0xc09324c  jal         func_24C930
    ctx->pc = 0x24C8CCu;
    SET_GPR_U32(ctx, 31, 0x24C8D4u);
    ctx->pc = 0x24C8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C8CCu;
    // 0x24c8d0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C930u, 0x24C8CCu, 0x24C8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C8D4u;
label_24c8d4:
    // 0x24c8d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8d8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24c8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24c8dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24c8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24c8e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c8e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24c8e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24c8e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24c8ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24c8ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c8f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24c8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8f4: 0x8067c36  j           func_19F0D8
    ctx->pc = 0x24C8F4u;
    ctx->pc = 0x24C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C8F4u;
    // 0x24c8f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0D8u, 0x24C8F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24C8FCu;
    // 0x24c8fc: 0x0  nop
    ctx->pc = 0x24c8fcu;
    // NOP
    ctx->pc = 0x24c900u;
}
