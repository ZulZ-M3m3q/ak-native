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

// Function: sub_001952B0
// Address: 0x1952b0 - 0x195518
void sub_001952B0_0x1952b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001952B0_0x1952b0");
#endif

    switch (ctx->pc) {
        case 0x1952ccu: goto label_1952cc;
        case 0x195354u: goto label_195354;
        case 0x195380u: goto label_195380;
        case 0x1953bcu: goto label_1953bc;
        case 0x195428u: goto label_195428;
        case 0x195454u: goto label_195454;
        case 0x195490u: goto label_195490;
        case 0x1954c8u: goto label_1954c8;
        case 0x1954d4u: goto label_1954d4;
        case 0x1954e0u: goto label_1954e0;
        case 0x1954f0u: goto label_1954f0;
        case 0x1954fcu: goto label_1954fc;
        case 0x195508u: goto label_195508;
        default: break;
    }

    ctx->pc = 0x1952b0u;

    // 0x1952b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1952b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1952b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1952b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1952b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1952b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1952bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1952bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1952c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1952c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1952c4: 0xc065546  jal         func_195518
    ctx->pc = 0x1952C4u;
    SET_GPR_U32(ctx, 31, 0x1952CCu);
    ctx->pc = 0x1952C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1952C4u;
    // 0x1952c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195518u, 0x1952C4u, 0x1952CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1952CCu;
label_1952cc:
    // 0x1952cc: 0x960e0410  lhu         $t6, 0x410($s0)
    ctx->pc = 0x1952ccu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1040)));
    // 0x1952d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1952d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1952d4: 0x960a0412  lhu         $t2, 0x412($s0)
    ctx->pc = 0x1952d4u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1042)));
    // 0x1952d8: 0x240b0009  addiu       $t3, $zero, 0x9
    ctx->pc = 0x1952d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1952dc: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x1952dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1952e0: 0x960c0416  lhu         $t4, 0x416($s0)
    ctx->pc = 0x1952e0u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1046)));
    // 0x1952e4: 0x14e6821  addu        $t5, $t2, $t6
    ctx->pc = 0x1952e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x1952e8: 0xae0f0418  sw          $t7, 0x418($s0)
    ctx->pc = 0x1952e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1048), GPR_U32(ctx, 15));
    // 0x1952ec: 0xa60d0404  sh          $t5, 0x404($s0)
    ctx->pc = 0x1952ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1028), (uint16_t)GPR_U32(ctx, 13));
    // 0x1952f0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1952f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1952f4: 0xa60a0402  sh          $t2, 0x402($s0)
    ctx->pc = 0x1952f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1026), (uint16_t)GPR_U32(ctx, 10));
    // 0x1952f8: 0xb5f38  dsll        $t3, $t3, 28
    ctx->pc = 0x1952f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 28);
    // 0x1952fc: 0xa60e0408  sh          $t6, 0x408($s0)
    ctx->pc = 0x1952fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1032), (uint16_t)GPR_U32(ctx, 14));
    // 0x195300: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x195300u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
    // 0x195304: 0xa60c0416  sh          $t4, 0x416($s0)
    ctx->pc = 0x195304u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1046), (uint16_t)GPR_U32(ctx, 12));
    // 0x195308: 0x25ad3c80  addiu       $t5, $t5, 0x3C80
    ctx->pc = 0x195308u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 15488));
    // 0x19530c: 0xa6000406  sh          $zero, 0x406($s0)
    ctx->pc = 0x19530cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1030), (uint16_t)GPR_U32(ctx, 0));
    // 0x195310: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195310u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195314: 0xa6000400  sh          $zero, 0x400($s0)
    ctx->pc = 0x195314u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1024), (uint16_t)GPR_U32(ctx, 0));
    // 0x195318: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x195318u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x2E3C98u));
    // 0x19531c: 0x25caffe0  addiu       $t2, $t6, -0x20
    ctx->pc = 0x19531cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967264));
    // 0x195320: 0xadaa0018  sw          $t2, 0x18($t5)
    ctx->pc = 0x195320u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x2E3C98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C98u, _value); } while (0);
    // 0x195324: 0x71eb5b89  pcpyld      $t3, $t7, $t3
    ctx->pc = 0x195324u;
    SET_GPR_VEC(ctx, 11, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 11)));
    // 0x195328: 0x7dcbffe0  sq          $t3, -0x20($t6)
    ctx->pc = 0x195328u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 4294967264), GPR_VEC(ctx, 11));
    // 0x19532c: 0x8dac003c  lw          $t4, 0x3C($t5)
    ctx->pc = 0x19532cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
    // 0x195330: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x195330u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x195334: 0x3c0b7000  lui         $t3, 0x7000
    ctx->pc = 0x195334u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28672 << 16));
    // 0x195338: 0x25c9fff0  addiu       $t1, $t6, -0x10
    ctx->pc = 0x195338u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967280));
    // 0x19533c: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x19533cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x195340: 0x14b7824  and         $t7, $t2, $t3
    ctx->pc = 0x195340u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 11));
    // 0x195344: 0x15eb0070  bne         $t7, $t3, . + 4 + (0x70 << 2)
    ctx->pc = 0x195344u;
    {
        const bool branch_taken_0x195344 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        ctx->pc = 0x195348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195344u;
        // 0x195348: 0x25ad003c  addiu       $t5, $t5, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195344) {
            ctx->pc = 0x195508u;
            goto label_195508;
        }
    }
    ctx->pc = 0x19534Cu;
    // 0x19534c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x19534cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x195350: 0x14f7825  or          $t7, $t2, $t7
    ctx->pc = 0x195350u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
label_195354:
    // 0x195354: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195354u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x195358: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195358u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x19535c: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x19535cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x195360: 0xfd8e0000  sd          $t6, 0x0($t4)
    ctx->pc = 0x195360u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 14));
    // 0x195364: 0x8dac0004  lw          $t4, 0x4($t5)
    ctx->pc = 0x195364u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x195368: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x195368u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x19536c: 0x18e7824  and         $t7, $t4, $t6
    ctx->pc = 0x19536cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x195370: 0x15ee0062  bne         $t7, $t6, . + 4 + (0x62 << 2)
    ctx->pc = 0x195370u;
    {
        const bool branch_taken_0x195370 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x195374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195370u;
        // 0x195374: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195370) {
            ctx->pc = 0x1954FCu;
            goto label_1954fc;
        }
    }
    ctx->pc = 0x195378u;
    // 0x195378: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195378u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x19537c: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x19537cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_195380:
    // 0x195380: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195380u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x195384: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195384u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x195388: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195388u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x19538c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x19538cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195390: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x195390u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x195394: 0x7d2e0000  sq          $t6, 0x0($t1)
    ctx->pc = 0x195394u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 14));
    // 0x195398: 0xada90000  sw          $t1, 0x0($t5)
    ctx->pc = 0x195398u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 9));
    // 0x19539c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x19539cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1953a0: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1953a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1953a4: 0x25ed53c0  addiu       $t5, $t7, 0x53C0
    ctx->pc = 0x1953a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 21440));
    // 0x1953a8: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1953a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1953ac: 0x15ee0050  bne         $t7, $t6, . + 4 + (0x50 << 2)
    ctx->pc = 0x1953ACu;
    {
        const bool branch_taken_0x1953ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1953B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1953ACu;
        // 0x1953b0: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1953ac) {
            ctx->pc = 0x1954F0u;
            goto label_1954f0;
        }
    }
    ctx->pc = 0x1953B4u;
    // 0x1953b4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1953b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1953b8: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1953b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1953bc:
    // 0x1953bc: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1953bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1953c0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1953c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1953c4: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x1953c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x1953c8: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1953c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1953cc: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1953ccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1953d0: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1953d0u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1953d4: 0x7e2e0000  sq          $t6, 0x0($s1)
    ctx->pc = 0x1953d4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 14));
    // 0x1953d8: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x1953d8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
    // 0x1953dc: 0x240c0009  addiu       $t4, $zero, 0x9
    ctx->pc = 0x1953dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1953e0: 0x25ad3c80  addiu       $t5, $t5, 0x3C80
    ctx->pc = 0x1953e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 15488));
    // 0x1953e4: 0xc6738  dsll        $t4, $t4, 28
    ctx->pc = 0x1953e4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 28);
    // 0x1953e8: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x1953e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1953ec: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1953ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1953f0: 0x25caffe0  addiu       $t2, $t6, -0x20
    ctx->pc = 0x1953f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967264));
    // 0x1953f4: 0xadaa0018  sw          $t2, 0x18($t5)
    ctx->pc = 0x1953f4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 10));
    // 0x1953f8: 0x71ec6389  pcpyld      $t4, $t7, $t4
    ctx->pc = 0x1953f8u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 12)));
    // 0x1953fc: 0x7dccffe0  sq          $t4, -0x20($t6)
    ctx->pc = 0x1953fcu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 4294967264), GPR_VEC(ctx, 12));
    // 0x195400: 0x8dab003c  lw          $t3, 0x3C($t5)
    ctx->pc = 0x195400u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
    // 0x195404: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x195404u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x195408: 0x3c0c7000  lui         $t4, 0x7000
    ctx->pc = 0x195408u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28672 << 16));
    // 0x19540c: 0x25c9fff0  addiu       $t1, $t6, -0x10
    ctx->pc = 0x19540cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967280));
    // 0x195410: 0x16f5825  or          $t3, $t3, $t7
    ctx->pc = 0x195410u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
    // 0x195414: 0x14c7824  and         $t7, $t2, $t4
    ctx->pc = 0x195414u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 12));
    // 0x195418: 0x15ec0031  bne         $t7, $t4, . + 4 + (0x31 << 2)
    ctx->pc = 0x195418u;
    {
        const bool branch_taken_0x195418 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x19541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195418u;
        // 0x19541c: 0x25ad003c  addiu       $t5, $t5, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195418) {
            ctx->pc = 0x1954E0u;
            goto label_1954e0;
        }
    }
    ctx->pc = 0x195420u;
    // 0x195420: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195420u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x195424: 0x14f7825  or          $t7, $t2, $t7
    ctx->pc = 0x195424u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
label_195428:
    // 0x195428: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195428u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19542c: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x19542cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x195430: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x195430u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x195434: 0xfd6e0000  sd          $t6, 0x0($t3)
    ctx->pc = 0x195434u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 14));
    // 0x195438: 0x8dac0004  lw          $t4, 0x4($t5)
    ctx->pc = 0x195438u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x19543c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19543cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x195440: 0x18e7824  and         $t7, $t4, $t6
    ctx->pc = 0x195440u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x195444: 0x15ee0023  bne         $t7, $t6, . + 4 + (0x23 << 2)
    ctx->pc = 0x195444u;
    {
        const bool branch_taken_0x195444 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x195448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195444u;
        // 0x195448: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195444) {
            ctx->pc = 0x1954D4u;
            goto label_1954d4;
        }
    }
    ctx->pc = 0x19544Cu;
    // 0x19544c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x19544cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x195450: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x195450u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_195454:
    // 0x195454: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195454u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x195458: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x195458u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x19545c: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x19545cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x195460: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x195460u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195464: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x195464u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x195468: 0x7d2e0000  sq          $t6, 0x0($t1)
    ctx->pc = 0x195468u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 14));
    // 0x19546c: 0xada90000  sw          $t1, 0x0($t5)
    ctx->pc = 0x19546cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 9));
    // 0x195470: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x195470u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x195474: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x195474u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x195478: 0x25ed53c0  addiu       $t5, $t7, 0x53C0
    ctx->pc = 0x195478u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 21440));
    // 0x19547c: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x19547cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x195480: 0x15ee0011  bne         $t7, $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x195480u;
    {
        const bool branch_taken_0x195480 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x195484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195480u;
        // 0x195484: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195480) {
            ctx->pc = 0x1954C8u;
            goto label_1954c8;
        }
    }
    ctx->pc = 0x195488u;
    // 0x195488: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x195488u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x19548c: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x19548cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_195490:
    // 0x195490: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x195490u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x195494: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x195494u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x195498: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x195498u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x19549c: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x19549cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1954a0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1954a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1954a4: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1954a4u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1954a8: 0x7e2e0000  sq          $t6, 0x0($s1)
    ctx->pc = 0x1954a8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 14));
    // 0x1954ac: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1954acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1954b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1954b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1954b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1954b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1954b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1954b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1954bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1954bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1954c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1954C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1954C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1954C0u;
        // 0x1954c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1954C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1954C8u;
label_1954c8:
    // 0x1954c8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1954c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1954cc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1954CCu;
    {
        const bool branch_taken_0x1954cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1954D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1954CCu;
        // 0x1954d0: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1954cc) {
            ctx->pc = 0x195490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195490;
        }
    }
    ctx->pc = 0x1954D4u;
label_1954d4:
    // 0x1954d4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1954d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1954d8: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1954D8u;
    {
        const bool branch_taken_0x1954d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1954DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1954D8u;
        // 0x1954dc: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1954d8) {
            ctx->pc = 0x195454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195454;
        }
    }
    ctx->pc = 0x1954E0u;
label_1954e0:
    // 0x1954e0: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1954e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1954e4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1954e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1954e8: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1954E8u;
    {
        const bool branch_taken_0x1954e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1954ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1954E8u;
        // 0x1954ec: 0x14f7824  and         $t7, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1954e8) {
            ctx->pc = 0x195428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195428;
        }
    }
    ctx->pc = 0x1954F0u;
label_1954f0:
    // 0x1954f0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1954f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1954f4: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x1954F4u;
    {
        const bool branch_taken_0x1954f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1954F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1954F4u;
        // 0x1954f8: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1954f4) {
            ctx->pc = 0x1953BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1953bc;
        }
    }
    ctx->pc = 0x1954FCu;
label_1954fc:
    // 0x1954fc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1954fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x195500: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x195500u;
    {
        const bool branch_taken_0x195500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195500u;
        // 0x195504: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195500) {
            ctx->pc = 0x195380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195380;
        }
    }
    ctx->pc = 0x195508u;
label_195508:
    // 0x195508: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x195508u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x19550c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x19550cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x195510: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x195510u;
    {
        const bool branch_taken_0x195510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195510u;
        // 0x195514: 0x14f7824  and         $t7, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195510) {
            ctx->pc = 0x195354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195354;
        }
    }
    ctx->pc = 0x195518u;
}
