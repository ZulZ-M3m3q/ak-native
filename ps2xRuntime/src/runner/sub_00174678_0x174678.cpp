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

// Function: sub_00174678
// Address: 0x174678 - 0x174890
void sub_00174678_0x174678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174678_0x174678");
#endif

    switch (ctx->pc) {
        case 0x1746c0u: goto label_1746c0;
        case 0x1746d8u: goto label_1746d8;
        case 0x1746e4u: goto label_1746e4;
        case 0x174704u: goto label_174704;
        case 0x174728u: goto label_174728;
        case 0x17477cu: goto label_17477c;
        case 0x174858u: goto label_174858;
        case 0x174870u: goto label_174870;
        default: break;
    }

    ctx->pc = 0x174678u;

    // 0x174678: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x174678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17467c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17467cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174680: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x174680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x174684: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x174684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x174688: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x174688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x17468c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17468cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174690: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x174690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x174694: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x174694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174698: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x174698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17469c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x17469cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1746a0: 0x10a00074  beqz        $a1, . + 4 + (0x74 << 2)
    ctx->pc = 0x1746A0u;
    {
        const bool branch_taken_0x1746a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1746A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1746A0u;
        // 0x1746a4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1746a0) {
            ctx->pc = 0x174874u;
            goto label_174874;
        }
    }
    ctx->pc = 0x1746A8u;
    // 0x1746a8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1746a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1746ac: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x1746acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
    // 0x1746b0: 0x25f0ff90  addiu       $s0, $t7, -0x70
    ctx->pc = 0x1746b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967184));
    // 0x1746b4: 0x24a50060  addiu       $a1, $a1, 0x60
    ctx->pc = 0x1746b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    // 0x1746b8: 0xc05dac8  jal         func_176B20
    ctx->pc = 0x1746B8u;
    SET_GPR_U32(ctx, 31, 0x1746C0u);
    ctx->pc = 0x1746BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1746B8u;
    // 0x1746bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176B20u, 0x1746B8u, 0x1746C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1746C0u;
label_1746c0:
    // 0x1746c0: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x1746c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
    // 0x1746c4: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x1746c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
    // 0x1746c8: 0x24c600e0  addiu       $a2, $a2, 0xE0
    ctx->pc = 0x1746c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 224));
    // 0x1746cc: 0x24a500a0  addiu       $a1, $a1, 0xA0
    ctx->pc = 0x1746ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 160));
    // 0x1746d0: 0xc05dac4  jal         func_176B10
    ctx->pc = 0x1746D0u;
    SET_GPR_U32(ctx, 31, 0x1746D8u);
    ctx->pc = 0x1746D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1746D0u;
    // 0x1746d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176B10u, 0x1746D0u, 0x1746D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1746D8u;
label_1746d8:
    // 0x1746d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1746d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1746dc: 0xc05d3fc  jal         func_174FF0
    ctx->pc = 0x1746DCu;
    SET_GPR_U32(ctx, 31, 0x1746E4u);
    ctx->pc = 0x1746E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1746DCu;
    // 0x1746e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174FF0u, 0x1746DCu, 0x1746E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1746E4u;
label_1746e4:
    // 0x1746e4: 0x8f8f9984  lw          $t7, -0x667C($gp)
    ctx->pc = 0x1746e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941060)));
    // 0x1746e8: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1746E8u;
    {
        const bool branch_taken_0x1746e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1746e8) {
            ctx->pc = 0x1746ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1746E8u;
            // 0x1746ec: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174708u;
            goto label_174708;
        }
    }
    ctx->pc = 0x1746F0u;
    // 0x1746f0: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x1746f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x1746f4: 0x10910010  beq         $a0, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1746F4u;
    {
        const bool branch_taken_0x1746f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x1746F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1746F4u;
        // 0x1746f8: 0x3c0f003f  lui         $t7, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1746f4) {
            ctx->pc = 0x174738u;
            goto label_174738;
        }
    }
    ctx->pc = 0x1746FCu;
    // 0x1746fc: 0xc068058  jal         func_1A0160
    ctx->pc = 0x1746FCu;
    SET_GPR_U32(ctx, 31, 0x174704u);
    ctx->pc = 0x1A0160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0160u, 0x1746FCu, 0x174704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174704u;
label_174704:
    // 0x174704: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x174704u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_174708:
    // 0x174708: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x174708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17470c: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x17470cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x174710: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x174710u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x174714: 0xae1100b4  sw          $s1, 0xB4($s0)
    ctx->pc = 0x174714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 17));
    // 0x174718: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x174718u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x17471c: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x17471cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x174720: 0xc068048  jal         func_1A0120
    ctx->pc = 0x174720u;
    SET_GPR_U32(ctx, 31, 0x174728u);
    ctx->pc = 0x174724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174720u;
    // 0x174724: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0120u, 0x174720u, 0x174728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174728u;
label_174728:
    // 0x174728: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x174728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17472c: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x17472cu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x174730: 0xaf8f9984  sw          $t7, -0x667C($gp)
    ctx->pc = 0x174730u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941060), GPR_U32(ctx, 15));
    // 0x174734: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x174734u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
label_174738:
    // 0x174738: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x174738u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17473c: 0x25ebff90  addiu       $t3, $t7, -0x70
    ctx->pc = 0x17473cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967184));
    // 0x174740: 0x240eff80  addiu       $t6, $zero, -0x80
    ctx->pc = 0x174740u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x174744: 0xa16e0058  sb          $t6, 0x58($t3)
    ctx->pc = 0x174744u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 88), (uint8_t)GPR_U32(ctx, 14));
    // 0x174748: 0xad6d0064  sw          $t5, 0x64($t3)
    ctx->pc = 0x174748u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 100), GPR_U32(ctx, 13));
    // 0x17474c: 0xad6d0060  sw          $t5, 0x60($t3)
    ctx->pc = 0x17474cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 96), GPR_U32(ctx, 13));
    // 0x174750: 0xa5600068  sh          $zero, 0x68($t3)
    ctx->pc = 0x174750u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x174754: 0xa560006a  sh          $zero, 0x6A($t3)
    ctx->pc = 0x174754u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x174758: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x174758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x17475c: 0x8d6f003c  lw          $t7, 0x3C($t3)
    ctx->pc = 0x17475cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 60)));
    // 0x174760: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x174760u;
    {
        const bool branch_taken_0x174760 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x174764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174760u;
        // 0x174764: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174760) {
            ctx->pc = 0x174834u;
            goto label_174834;
        }
    }
    ctx->pc = 0x174768u;
    // 0x174768: 0x160682d  daddu       $t5, $t3, $zero
    ctx->pc = 0x174768u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17476c: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x17476cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x174770: 0x240b0018  addiu       $t3, $zero, 0x18
    ctx->pc = 0x174770u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x174774: 0x27899980  addiu       $t1, $gp, -0x6680
    ctx->pc = 0x174774u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941056));
    // 0x174778: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x174778u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17477c:
    // 0x17477c: 0x8dae0050  lw          $t6, 0x50($t5)
    ctx->pc = 0x17477cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 80)));
    // 0x174780: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x174780u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x174784: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x174784u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x174788: 0xade80000  sw          $t0, 0x0($t7)
    ctx->pc = 0x174788u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 8));
    // 0x17478c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x17478cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174790: 0x8dae0054  lw          $t6, 0x54($t5)
    ctx->pc = 0x174790u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 84)));
    // 0x174794: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x174794u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x174798: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x174798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17479c: 0xade80000  sw          $t0, 0x0($t7)
    ctx->pc = 0x17479cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 8));
    // 0x1747a0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1747a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1747a4: 0x8dae0048  lw          $t6, 0x48($t5)
    ctx->pc = 0x1747a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x1747a8: 0x1eb7818  mult        $t7, $t7, $t3
    ctx->pc = 0x1747a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1747ac: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1747acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1747b0: 0xade90000  sw          $t1, 0x0($t7)
    ctx->pc = 0x1747b0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 9));
    // 0x1747b4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1747b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1747b8: 0x8dae0048  lw          $t6, 0x48($t5)
    ctx->pc = 0x1747b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x1747bc: 0x1eb7818  mult        $t7, $t7, $t3
    ctx->pc = 0x1747bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1747c0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1747c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1747c4: 0xade90004  sw          $t1, 0x4($t7)
    ctx->pc = 0x1747c4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 9));
    // 0x1747c8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1747c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1747cc: 0x8dae0048  lw          $t6, 0x48($t5)
    ctx->pc = 0x1747ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x1747d0: 0x1eb7818  mult        $t7, $t7, $t3
    ctx->pc = 0x1747d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1747d4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1747d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1747d8: 0xadea0008  sw          $t2, 0x8($t7)
    ctx->pc = 0x1747d8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 10));
    // 0x1747dc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1747dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1747e0: 0x8dae0048  lw          $t6, 0x48($t5)
    ctx->pc = 0x1747e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x1747e4: 0x1eb7818  mult        $t7, $t7, $t3
    ctx->pc = 0x1747e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1747e8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1747e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1747ec: 0xadea000c  sw          $t2, 0xC($t7)
    ctx->pc = 0x1747ecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 10));
    // 0x1747f0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1747f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1747f4: 0x8dae0048  lw          $t6, 0x48($t5)
    ctx->pc = 0x1747f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x1747f8: 0x1eb7818  mult        $t7, $t7, $t3
    ctx->pc = 0x1747f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1747fc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1747fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x174800: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x174800u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x174804: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x174804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174808: 0x8dae0048  lw          $t6, 0x48($t5)
    ctx->pc = 0x174808u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x17480c: 0x1eb7818  mult        $t7, $t7, $t3
    ctx->pc = 0x17480cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x174810: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x174810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x174814: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x174814u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x174818: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x174818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17481c: 0x8dae003c  lw          $t6, 0x3C($t5)
    ctx->pc = 0x17481cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
    // 0x174820: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x174820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x174824: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x174824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x174828: 0x1ee702b  sltu        $t6, $t7, $t6
    ctx->pc = 0x174828u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x17482c: 0x15c0ffd3  bnez        $t6, . + 4 + (-0x2D << 2)
    ctx->pc = 0x17482Cu;
    {
        const bool branch_taken_0x17482c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x174830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17482Cu;
        // 0x174830: 0x1e0602d  daddu       $t4, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17482c) {
            ctx->pc = 0x17477Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17477c;
        }
    }
    ctx->pc = 0x174834u;
label_174834:
    // 0x174834: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x174834u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x174838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x174838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17483c: 0x25f0ff90  addiu       $s0, $t7, -0x70
    ctx->pc = 0x17483cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967184));
    // 0x174840: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174844: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x174844u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3EFFCCu));
    // 0x174848: 0x8e070040  lw          $a3, 0x40($s0)
    ctx->pc = 0x174848u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3EFFD0u));
    // 0x17484c: 0x24c6fffe  addiu       $a2, $a2, -0x2
    ctx->pc = 0x17484cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x174850: 0xc05d2f0  jal         func_174BC0
    ctx->pc = 0x174850u;
    SET_GPR_U32(ctx, 31, 0x174858u);
    ctx->pc = 0x174854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174850u;
    // 0x174854: 0x24e7fffe  addiu       $a3, $a3, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174BC0u, 0x174850u, 0x174858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174858u;
label_174858:
    // 0x174858: 0xafbd0000  sw          $sp, 0x0($sp)
    ctx->pc = 0x174858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 29));
    // 0x17485c: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x17485cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174860: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x174860u;
    {
        const bool branch_taken_0x174860 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x174864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174860u;
        // 0x174864: 0xa60f004c  sh          $t7, 0x4C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174860) {
            ctx->pc = 0x174870u;
            goto label_174870;
        }
    }
    ctx->pc = 0x174868u;
    // 0x174868: 0xc05daca  jal         func_176B28
    ctx->pc = 0x174868u;
    SET_GPR_U32(ctx, 31, 0x174870u);
    ctx->pc = 0x17486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174868u;
    // 0x17486c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176B28u, 0x174868u, 0x174870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174870u;
label_174870:
    // 0x174870: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x174870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_174874:
    // 0x174874: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x174874u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174878: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x174878u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17487c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x17487cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x174880: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x174880u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x174884: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x174884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x174888: 0x3e00008  jr          $ra
    ctx->pc = 0x174888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174888u;
        // 0x17488c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174890u;
}
