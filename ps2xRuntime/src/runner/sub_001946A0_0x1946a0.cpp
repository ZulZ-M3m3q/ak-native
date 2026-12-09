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

// Function: sub_001946A0
// Address: 0x1946a0 - 0x194a88
void sub_001946A0_0x1946a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001946A0_0x1946a0");
#endif

    switch (ctx->pc) {
        case 0x1946c0u: goto label_1946c0;
        case 0x1946f0u: goto label_1946f0;
        case 0x194730u: goto label_194730;
        case 0x194754u: goto label_194754;
        case 0x194784u: goto label_194784;
        case 0x1947c8u: goto label_1947c8;
        case 0x1947f4u: goto label_1947f4;
        case 0x19484cu: goto label_19484c;
        case 0x194878u: goto label_194878;
        case 0x1948c4u: goto label_1948c4;
        case 0x194908u: goto label_194908;
        case 0x194934u: goto label_194934;
        case 0x19498cu: goto label_19498c;
        case 0x1949b8u: goto label_1949b8;
        case 0x1949f8u: goto label_1949f8;
        case 0x194a04u: goto label_194a04;
        case 0x194a14u: goto label_194a14;
        case 0x194a20u: goto label_194a20;
        case 0x194a30u: goto label_194a30;
        case 0x194a40u: goto label_194a40;
        case 0x194a4cu: goto label_194a4c;
        case 0x194a5cu: goto label_194a5c;
        case 0x194a68u: goto label_194a68;
        case 0x194a78u: goto label_194a78;
        default: break;
    }

    ctx->pc = 0x1946a0u;

    // 0x1946a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1946a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1946a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1946a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1946a8: 0x94850412  lhu         $a1, 0x412($a0)
    ctx->pc = 0x1946a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1042)));
    // 0x1946ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1946acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1946b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1946b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1946b4: 0x52942  srl         $a1, $a1, 5
    ctx->pc = 0x1946b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 5));
    // 0x1946b8: 0x806cf62  j           func_1B3D88
    ctx->pc = 0x1946B8u;
    ctx->pc = 0x1946BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1946B8u;
    // 0x1946bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3D88u;
    sub_001B3D88_0x1b3d88(rdram, ctx, runtime); return;
    ctx->pc = 0x1946C0u;
label_1946c0:
    // 0x1946c0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1946c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1946c4: 0xac800418  sw          $zero, 0x418($a0)
    ctx->pc = 0x1946c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1048), GPR_U32(ctx, 0));
    // 0x1946c8: 0xa48f0416  sh          $t7, 0x416($a0)
    ctx->pc = 0x1946c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1046), (uint16_t)GPR_U32(ctx, 15));
    // 0x1946cc: 0xa4800412  sh          $zero, 0x412($a0)
    ctx->pc = 0x1946ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1042), (uint16_t)GPR_U32(ctx, 0));
    // 0x1946d0: 0xa4800414  sh          $zero, 0x414($a0)
    ctx->pc = 0x1946d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1044), (uint16_t)GPR_U32(ctx, 0));
    // 0x1946d4: 0xa4800400  sh          $zero, 0x400($a0)
    ctx->pc = 0x1946d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1024), (uint16_t)GPR_U32(ctx, 0));
    // 0x1946d8: 0xa4800406  sh          $zero, 0x406($a0)
    ctx->pc = 0x1946d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1030), (uint16_t)GPR_U32(ctx, 0));
    // 0x1946dc: 0xa4800402  sh          $zero, 0x402($a0)
    ctx->pc = 0x1946dcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1026), (uint16_t)GPR_U32(ctx, 0));
    // 0x1946e0: 0xa4800404  sh          $zero, 0x404($a0)
    ctx->pc = 0x1946e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1028), (uint16_t)GPR_U32(ctx, 0));
    // 0x1946e4: 0xa4800408  sh          $zero, 0x408($a0)
    ctx->pc = 0x1946e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1032), (uint16_t)GPR_U32(ctx, 0));
    // 0x1946e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1946E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1946ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1946E8u;
        // 0x1946ec: 0xa4800410  sh          $zero, 0x410($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 1040), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1946E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1946F0u;
label_1946f0:
    // 0x1946f0: 0xa4850412  sh          $a1, 0x412($a0)
    ctx->pc = 0x1946f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1042), (uint16_t)GPR_U32(ctx, 5));
    // 0x1946f4: 0x240fffe0  addiu       $t7, $zero, -0x20
    ctx->pc = 0x1946f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x1946f8: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x1946f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1946fc: 0xa4800400  sh          $zero, 0x400($a0)
    ctx->pc = 0x1946fcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1024), (uint16_t)GPR_U32(ctx, 0));
    // 0x194700: 0x948e0412  lhu         $t6, 0x412($a0)
    ctx->pc = 0x194700u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1042)));
    // 0x194704: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x194704u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x194708: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x194708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x19470c: 0xa4860408  sh          $a2, 0x408($a0)
    ctx->pc = 0x19470cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1032), (uint16_t)GPR_U32(ctx, 6));
    // 0x194710: 0x1c67821  addu        $t7, $t6, $a2
    ctx->pc = 0x194710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x194714: 0xa4850414  sh          $a1, 0x414($a0)
    ctx->pc = 0x194714u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1044), (uint16_t)GPR_U32(ctx, 5));
    // 0x194718: 0xa48f0404  sh          $t7, 0x404($a0)
    ctx->pc = 0x194718u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1028), (uint16_t)GPR_U32(ctx, 15));
    // 0x19471c: 0xa4860410  sh          $a2, 0x410($a0)
    ctx->pc = 0x19471cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1040), (uint16_t)GPR_U32(ctx, 6));
    // 0x194720: 0xa4800406  sh          $zero, 0x406($a0)
    ctx->pc = 0x194720u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1030), (uint16_t)GPR_U32(ctx, 0));
    // 0x194724: 0x3e00008  jr          $ra
    ctx->pc = 0x194724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194724u;
        // 0x194728: 0xa48e0402  sh          $t6, 0x402($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 1026), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19472Cu;
    // 0x19472c: 0x0  nop
    ctx->pc = 0x19472cu;
    // NOP
label_194730:
    // 0x194730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x194734: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x194734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x194738: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x194738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19473c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19473cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x194740: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x194740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194744: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x194744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x194748: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19474c: 0xc065402  jal         func_195008
    ctx->pc = 0x19474Cu;
    SET_GPR_U32(ctx, 31, 0x194754u);
    ctx->pc = 0x194750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19474Cu;
    // 0x194750: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195008u, 0x19474Cu, 0x194754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194754u;
label_194754:
    // 0x194754: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x194754u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x194758: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x194758u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x19475c: 0x25ea3c80  addiu       $t2, $t7, 0x3C80
    ctx->pc = 0x19475cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
    // 0x194760: 0x25cb53c0  addiu       $t3, $t6, 0x53C0
    ctx->pc = 0x194760u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 21440));
    // 0x194764: 0x8d4d0018  lw          $t5, 0x18($t2)
    ctx->pc = 0x194764u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2E3C98u));
    // 0x194768: 0x3c0f7000  lui         $t7, 0x7000
    ctx->pc = 0x194768u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28672 << 16));
    // 0x19476c: 0x16f7024  and         $t6, $t3, $t7
    ctx->pc = 0x19476cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x194770: 0x25acffc0  addiu       $t4, $t5, -0x40
    ctx->pc = 0x194770u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967232));
    // 0x194774: 0x15cf00c0  bne         $t6, $t7, . + 4 + (0xC0 << 2)
    ctx->pc = 0x194774u;
    {
        const bool branch_taken_0x194774 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x194778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194774u;
        // 0x194778: 0xad4c0018  sw          $t4, 0x18($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 24), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194774) {
            ctx->pc = 0x194A78u;
            goto label_194a78;
        }
    }
    ctx->pc = 0x19477Cu;
    // 0x19477c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x19477cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x194780: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x194780u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_194784:
    // 0x194784: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x194784u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x194788: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x194788u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19478c: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x19478cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x194790: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x194790u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x194794: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x194794u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194798: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x194798u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x19479c: 0x7d8e0000  sq          $t6, 0x0($t4)
    ctx->pc = 0x19479cu;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 14));
    // 0x1947a0: 0x8d4e002c  lw          $t6, 0x2C($t2)
    ctx->pc = 0x1947a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 44)));
    // 0x1947a4: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1947a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x1947a8: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x1947a8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
    // 0x1947ac: 0x25890010  addiu       $t1, $t4, 0x10
    ctx->pc = 0x1947acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1947b0: 0x1cf5825  or          $t3, $t6, $t7
    ctx->pc = 0x1947b0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1947b4: 0x18d7824  and         $t7, $t4, $t5
    ctx->pc = 0x1947b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
    // 0x1947b8: 0x15ed00ab  bne         $t7, $t5, . + 4 + (0xAB << 2)
    ctx->pc = 0x1947B8u;
    {
        const bool branch_taken_0x1947b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1947BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947B8u;
        // 0x1947bc: 0x2548002c  addiu       $t0, $t2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1947b8) {
            ctx->pc = 0x194A68u;
            goto label_194a68;
        }
    }
    ctx->pc = 0x1947C0u;
    // 0x1947c0: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1947c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1947c4: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x1947c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1947c8:
    // 0x1947c8: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1947c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1947cc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1947ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1947d0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1947d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1947d4: 0xfd6f0000  sd          $t7, 0x0($t3)
    ctx->pc = 0x1947d4u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 15));
    // 0x1947d8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1947d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1947dc: 0x8d0d0004  lw          $t5, 0x4($t0)
    ctx->pc = 0x1947dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1947e0: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1947e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1947e4: 0x15ee009d  bne         $t7, $t6, . + 4 + (0x9D << 2)
    ctx->pc = 0x1947E4u;
    {
        const bool branch_taken_0x1947e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1947E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947E4u;
        // 0x1947e8: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1947e4) {
            ctx->pc = 0x194A5Cu;
            goto label_194a5c;
        }
    }
    ctx->pc = 0x1947ECu;
    // 0x1947ec: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1947ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1947f0: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1947f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1947f4:
    // 0x1947f4: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1947f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1947f8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1947f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1947fc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1947fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x194800: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x194800u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194804: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x194804u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x194808: 0x7d2f0000  sq          $t7, 0x0($t1)
    ctx->pc = 0x194808u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 15));
    // 0x19480c: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x19480cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x194810: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x194810u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
    // 0x194814: 0x258b0020  addiu       $t3, $t4, 0x20
    ctx->pc = 0x194814u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
    // 0x194818: 0xf7f38  dsll        $t7, $t7, 28
    ctx->pc = 0x194818u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 28);
    // 0x19481c: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x19481cu;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x194820: 0x7d8f0020  sq          $t7, 0x20($t4)
    ctx->pc = 0x194820u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 32), GPR_VEC(ctx, 15));
    // 0x194824: 0x8d4d003c  lw          $t5, 0x3C($t2)
    ctx->pc = 0x194824u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 60)));
    // 0x194828: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x194828u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x19482c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19482cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x194830: 0x258c0030  addiu       $t4, $t4, 0x30
    ctx->pc = 0x194830u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 48));
    // 0x194834: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x194834u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x194838: 0x16e7824  and         $t7, $t3, $t6
    ctx->pc = 0x194838u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 14));
    // 0x19483c: 0x15ee0083  bne         $t7, $t6, . + 4 + (0x83 << 2)
    ctx->pc = 0x19483Cu;
    {
        const bool branch_taken_0x19483c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x194840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19483Cu;
        // 0x194840: 0x2549003c  addiu       $t1, $t2, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19483c) {
            ctx->pc = 0x194A4Cu;
            goto label_194a4c;
        }
    }
    ctx->pc = 0x194844u;
    // 0x194844: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x194844u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x194848: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x194848u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_19484c:
    // 0x19484c: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x19484cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x194850: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x194850u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x194854: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x194854u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x194858: 0xfdaf0000  sd          $t7, 0x0($t5)
    ctx->pc = 0x194858u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 15));
    // 0x19485c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19485cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x194860: 0x8d2d0004  lw          $t5, 0x4($t1)
    ctx->pc = 0x194860u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x194864: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x194864u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x194868: 0x15ee0075  bne         $t7, $t6, . + 4 + (0x75 << 2)
    ctx->pc = 0x194868u;
    {
        const bool branch_taken_0x194868 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x19486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194868u;
        // 0x19486c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194868) {
            ctx->pc = 0x194A40u;
            goto label_194a40;
        }
    }
    ctx->pc = 0x194870u;
    // 0x194870: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x194870u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x194874: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x194874u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_194878:
    // 0x194878: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x194878u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19487c: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x19487cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x194880: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x194880u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x194884: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x194884u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194888: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x194888u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x19488c: 0x7d8e0000  sq          $t6, 0x0($t4)
    ctx->pc = 0x19488cu;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 14));
    // 0x194890: 0xad2c0000  sw          $t4, 0x0($t1)
    ctx->pc = 0x194890u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 12));
    // 0x194894: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x194894u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x194898: 0x25ca3c80  addiu       $t2, $t6, 0x3C80
    ctx->pc = 0x194898u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 15488));
    // 0x19489c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x19489cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1948a0: 0x8d4d0018  lw          $t5, 0x18($t2)
    ctx->pc = 0x1948a0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2E3C98u));
    // 0x1948a4: 0x25eb53c0  addiu       $t3, $t7, 0x53C0
    ctx->pc = 0x1948a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 21440));
    // 0x1948a8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1948a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1948ac: 0x25acffc0  addiu       $t4, $t5, -0x40
    ctx->pc = 0x1948acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967232));
    // 0x1948b0: 0x16e7824  and         $t7, $t3, $t6
    ctx->pc = 0x1948b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 14));
    // 0x1948b4: 0x15ee005e  bne         $t7, $t6, . + 4 + (0x5E << 2)
    ctx->pc = 0x1948B4u;
    {
        const bool branch_taken_0x1948b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1948B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1948B4u;
        // 0x1948b8: 0xad4c0018  sw          $t4, 0x18($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 24), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1948b4) {
            ctx->pc = 0x194A30u;
            goto label_194a30;
        }
    }
    ctx->pc = 0x1948BCu;
    // 0x1948bc: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1948bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1948c0: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x1948c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_1948c4:
    // 0x1948c4: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1948c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1948c8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1948c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1948cc: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x1948ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x1948d0: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1948d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1948d4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1948d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1948d8: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1948d8u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1948dc: 0x7d8e0000  sq          $t6, 0x0($t4)
    ctx->pc = 0x1948dcu;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 14));
    // 0x1948e0: 0x8d4e002c  lw          $t6, 0x2C($t2)
    ctx->pc = 0x1948e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 44)));
    // 0x1948e4: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1948e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x1948e8: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x1948e8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
    // 0x1948ec: 0x25890010  addiu       $t1, $t4, 0x10
    ctx->pc = 0x1948ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1948f0: 0x1cf5825  or          $t3, $t6, $t7
    ctx->pc = 0x1948f0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1948f4: 0x18d7824  and         $t7, $t4, $t5
    ctx->pc = 0x1948f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
    // 0x1948f8: 0x15ed0049  bne         $t7, $t5, . + 4 + (0x49 << 2)
    ctx->pc = 0x1948F8u;
    {
        const bool branch_taken_0x1948f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1948FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1948F8u;
        // 0x1948fc: 0x2548002c  addiu       $t0, $t2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1948f8) {
            ctx->pc = 0x194A20u;
            goto label_194a20;
        }
    }
    ctx->pc = 0x194900u;
    // 0x194900: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x194900u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x194904: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x194904u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_194908:
    // 0x194908: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x194908u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x19490c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19490cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x194910: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x194910u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x194914: 0xfd6f0000  sd          $t7, 0x0($t3)
    ctx->pc = 0x194914u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 15));
    // 0x194918: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x194918u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x19491c: 0x8d0d0004  lw          $t5, 0x4($t0)
    ctx->pc = 0x19491cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x194920: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x194920u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x194924: 0x15ee003b  bne         $t7, $t6, . + 4 + (0x3B << 2)
    ctx->pc = 0x194924u;
    {
        const bool branch_taken_0x194924 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x194928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194924u;
        // 0x194928: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194924) {
            ctx->pc = 0x194A14u;
            goto label_194a14;
        }
    }
    ctx->pc = 0x19492Cu;
    // 0x19492c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x19492cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x194930: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x194930u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_194934:
    // 0x194934: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x194934u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x194938: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x194938u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19493c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x19493cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x194940: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x194940u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194944: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x194944u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x194948: 0x7d2f0000  sq          $t7, 0x0($t1)
    ctx->pc = 0x194948u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 15));
    // 0x19494c: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x19494cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x194950: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x194950u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
    // 0x194954: 0x258b0020  addiu       $t3, $t4, 0x20
    ctx->pc = 0x194954u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
    // 0x194958: 0xf7f38  dsll        $t7, $t7, 28
    ctx->pc = 0x194958u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 28);
    // 0x19495c: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x19495cu;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x194960: 0x7d8f0020  sq          $t7, 0x20($t4)
    ctx->pc = 0x194960u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 32), GPR_VEC(ctx, 15));
    // 0x194964: 0x8d4d003c  lw          $t5, 0x3C($t2)
    ctx->pc = 0x194964u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 60)));
    // 0x194968: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x194968u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x19496c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19496cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x194970: 0x258c0030  addiu       $t4, $t4, 0x30
    ctx->pc = 0x194970u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 48));
    // 0x194974: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x194974u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x194978: 0x16e7824  and         $t7, $t3, $t6
    ctx->pc = 0x194978u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 14));
    // 0x19497c: 0x15ee0021  bne         $t7, $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x19497Cu;
    {
        const bool branch_taken_0x19497c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x194980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19497Cu;
        // 0x194980: 0x254a003c  addiu       $t2, $t2, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19497c) {
            ctx->pc = 0x194A04u;
            goto label_194a04;
        }
    }
    ctx->pc = 0x194984u;
    // 0x194984: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x194984u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x194988: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x194988u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_19498c:
    // 0x19498c: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x19498cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x194990: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x194990u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x194994: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x194994u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x194998: 0xfdaf0000  sd          $t7, 0x0($t5)
    ctx->pc = 0x194998u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 15));
    // 0x19499c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19499cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1949a0: 0x8d4d0004  lw          $t5, 0x4($t2)
    ctx->pc = 0x1949a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1949a4: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1949a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1949a8: 0x55ee0013  bnel        $t7, $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x1949A8u;
    {
        const bool branch_taken_0x1949a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x1949a8) {
            ctx->pc = 0x1949ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1949A8u;
            // 0x1949ac: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1949F8u;
            goto label_1949f8;
        }
    }
    ctx->pc = 0x1949B0u;
    // 0x1949b0: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1949b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1949b4: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1949b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1949b8:
    // 0x1949b8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1949b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1949bc: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1949bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1949c0: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1949c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1949c4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1949c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1949c8: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1949c8u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1949cc: 0x7d8e0000  sq          $t6, 0x0($t4)
    ctx->pc = 0x1949ccu;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 14));
    // 0x1949d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1949d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1949d4: 0xad4c0000  sw          $t4, 0x0($t2)
    ctx->pc = 0x1949d4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 12));
    // 0x1949d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1949d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1949dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1949dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1949e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1949e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1949e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1949e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1949e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1949e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1949ec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1949ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1949f0: 0x80651bc  j           func_1946F0
    ctx->pc = 0x1949F0u;
    ctx->pc = 0x1949F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1949F0u;
    // 0x1949f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1946F0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1946f0;
    ctx->pc = 0x1949F8u;
label_1949f8:
    // 0x1949f8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1949f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1949fc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1949FCu;
    {
        const bool branch_taken_0x1949fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1949FCu;
        // 0x194a00: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1949fc) {
            ctx->pc = 0x1949B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1949b8;
        }
    }
    ctx->pc = 0x194A04u;
label_194a04:
    // 0x194a04: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x194a04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x194a08: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x194a08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x194a0c: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x194A0Cu;
    {
        const bool branch_taken_0x194a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A0Cu;
        // 0x194a10: 0x16f7824  and         $t7, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a0c) {
            ctx->pc = 0x19498Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19498c;
        }
    }
    ctx->pc = 0x194A14u;
label_194a14:
    // 0x194a14: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x194a14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x194a18: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x194A18u;
    {
        const bool branch_taken_0x194a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A18u;
        // 0x194a1c: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a18) {
            ctx->pc = 0x194934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194934;
        }
    }
    ctx->pc = 0x194A20u;
label_194a20:
    // 0x194a20: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x194a20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x194a24: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x194a24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x194a28: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x194A28u;
    {
        const bool branch_taken_0x194a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A28u;
        // 0x194a2c: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a28) {
            ctx->pc = 0x194908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194908;
        }
    }
    ctx->pc = 0x194A30u;
label_194a30:
    // 0x194a30: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x194a30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x194a34: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x194a34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x194a38: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x194A38u;
    {
        const bool branch_taken_0x194a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A38u;
        // 0x194a3c: 0x16f7824  and         $t7, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a38) {
            ctx->pc = 0x1948C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1948c4;
        }
    }
    ctx->pc = 0x194A40u;
label_194a40:
    // 0x194a40: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x194a40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x194a44: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x194A44u;
    {
        const bool branch_taken_0x194a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A44u;
        // 0x194a48: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a44) {
            ctx->pc = 0x194878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194878;
        }
    }
    ctx->pc = 0x194A4Cu;
label_194a4c:
    // 0x194a4c: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x194a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x194a50: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x194a50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x194a54: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x194A54u;
    {
        const bool branch_taken_0x194a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A54u;
        // 0x194a58: 0x16f7824  and         $t7, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a54) {
            ctx->pc = 0x19484Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19484c;
        }
    }
    ctx->pc = 0x194A5Cu;
label_194a5c:
    // 0x194a5c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x194a5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x194a60: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x194A60u;
    {
        const bool branch_taken_0x194a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A60u;
        // 0x194a64: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a60) {
            ctx->pc = 0x1947F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1947f4;
        }
    }
    ctx->pc = 0x194A68u;
label_194a68:
    // 0x194a68: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x194a68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x194a6c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x194a6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x194a70: 0x1000ff55  b           . + 4 + (-0xAB << 2)
    ctx->pc = 0x194A70u;
    {
        const bool branch_taken_0x194a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A70u;
        // 0x194a74: 0x18f7824  and         $t7, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a70) {
            ctx->pc = 0x1947C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1947c8;
        }
    }
    ctx->pc = 0x194A78u;
label_194a78:
    // 0x194a78: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x194a78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x194a7c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x194a7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x194a80: 0x1000ff40  b           . + 4 + (-0xC0 << 2)
    ctx->pc = 0x194A80u;
    {
        const bool branch_taken_0x194a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A80u;
        // 0x194a84: 0x16f7824  and         $t7, $t3, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a80) {
            ctx->pc = 0x194784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194784;
        }
    }
    ctx->pc = 0x194A88u;
}
