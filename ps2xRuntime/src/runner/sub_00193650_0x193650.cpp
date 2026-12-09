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

// Function: sub_00193650
// Address: 0x193650 - 0x1937d8
void sub_00193650_0x193650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193650_0x193650");
#endif

    switch (ctx->pc) {
        case 0x1936b0u: goto label_1936b0;
        case 0x1936f4u: goto label_1936f4;
        case 0x193710u: goto label_193710;
        case 0x19373cu: goto label_19373c;
        case 0x193754u: goto label_193754;
        case 0x193778u: goto label_193778;
        case 0x193790u: goto label_193790;
        default: break;
    }

    ctx->pc = 0x193650u;

    // 0x193650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193654: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x193654u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x193658: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19365c: 0x25efb858  addiu       $t7, $t7, -0x47A8
    ctx->pc = 0x19365cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948952));
    // 0x193660: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x193660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x193664: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x193664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x193668: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x193668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19366c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x19366cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x193670: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193674: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x193674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x193678: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x193678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x19367c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x19367cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193680: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x193680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x193684: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x193684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x193688: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x193688u;
    { uint32_t bits = FAST_READ32(0x37B858u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19368c: 0xc48c0004  lwc1        $f12, 0x4($a0)
    ctx->pc = 0x19368cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x193690: 0x94f2000a  lhu         $s2, 0xA($a3)
    ctx->pc = 0x193690u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x193694: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x193694u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x193698: 0x94d3000c  lhu         $s3, 0xC($a2)
    ctx->pc = 0x193698u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x19369c: 0x94f4000c  lhu         $s4, 0xC($a3)
    ctx->pc = 0x19369cu;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1936a0: 0x129182  srl         $s2, $s2, 6
    ctx->pc = 0x1936a0u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 18), 6));
    // 0x1936a4: 0x139900  sll         $s3, $s3, 4
    ctx->pc = 0x1936a4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1936a8: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1936A8u;
    SET_GPR_U32(ctx, 31, 0x1936B0u);
    ctx->pc = 0x1936ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936A8u;
    // 0x1936ac: 0x14a100  sll         $s4, $s4, 4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1936A8u, 0x1936B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936B0u;
label_1936b0:
    // 0x1936b0: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x1936b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1936b4: 0x3c0d5000  lui         $t5, 0x5000
    ctx->pc = 0x1936b4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20480 << 16));
    // 0x1936b8: 0x24f7818  mult        $t7, $s2, $t7
    ctx->pc = 0x1936b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1936bc: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1936bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1936c0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1936c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1936c4: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x1936c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x1936c8: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x1936c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x1936cc: 0x1ed6825  or          $t5, $t7, $t5
    ctx->pc = 0x1936ccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1936d0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1936d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1936d4: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1936d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1936d8: 0x71ae7389  pcpyld      $t6, $t5, $t6
    ctx->pc = 0x1936d8u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 13), GPR_VEC(ctx, 14)));
    // 0x1936dc: 0x7ece0000  sq          $t6, 0x0($s6)
    ctx->pc = 0x1936dcu;
    WRITE128(ADD32(GPR_U32(ctx, 22), 0), GPR_VEC(ctx, 14));
    // 0x1936e0: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x1936e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x1936e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1936e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1936e8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1936e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1936ec: 0xc064df6  jal         func_1937D8
    ctx->pc = 0x1936ECu;
    SET_GPR_U32(ctx, 31, 0x1936F4u);
    ctx->pc = 0x1936F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936ECu;
    // 0x1936f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1937D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1937D8u, 0x1936ECu, 0x1936F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936F4u;
label_1936f4:
    // 0x1936f4: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x1936f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1936f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1936f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1936fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1936fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193700: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x193700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193704: 0x24070116  addiu       $a3, $zero, 0x116
    ctx->pc = 0x193704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    // 0x193708: 0xc064e24  jal         func_193890
    ctx->pc = 0x193708u;
    SET_GPR_U32(ctx, 31, 0x193710u);
    ctx->pc = 0x19370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193708u;
    // 0x19370c: 0x24080080  addiu       $t0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193890u, 0x193708u, 0x193710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193710u;
label_193710:
    // 0x193710: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x193710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x193714: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x193714u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193718: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x193718u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19371c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x19371cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193720: 0xf800b  movn        $s0, $zero, $t7
    ctx->pc = 0x193720u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x193724: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x193724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193728: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x193728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19372c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19372cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193730: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x193730u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193734: 0xc064c8c  jal         func_193230
    ctx->pc = 0x193734u;
    SET_GPR_U32(ctx, 31, 0x19373Cu);
    ctx->pc = 0x193738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193734u;
    // 0x193738: 0x2158021  addu        $s0, $s0, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193230u, 0x193734u, 0x19373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19373Cu;
label_19373c:
    // 0x19373c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19373cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193740: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x193740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193744: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x193744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193748: 0x24070156  addiu       $a3, $zero, 0x156
    ctx->pc = 0x193748u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x19374c: 0xc064e24  jal         func_193890
    ctx->pc = 0x19374Cu;
    SET_GPR_U32(ctx, 31, 0x193754u);
    ctx->pc = 0x193750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19374Cu;
    // 0x193750: 0x24080055  addiu       $t0, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193890u, 0x19374Cu, 0x193754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193754u;
label_193754:
    // 0x193754: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x193754u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193758: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x193758u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19375c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19375cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193760: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x193760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x193764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193768: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x193768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19376c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19376cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193770: 0xc064c8c  jal         func_193230
    ctx->pc = 0x193770u;
    SET_GPR_U32(ctx, 31, 0x193778u);
    ctx->pc = 0x193774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193770u;
    // 0x193774: 0x2158021  addu        $s0, $s0, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193230u, 0x193770u, 0x193778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193778u;
label_193778:
    // 0x193778: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x193778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19377c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x19377cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193780: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x193780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193784: 0x24070156  addiu       $a3, $zero, 0x156
    ctx->pc = 0x193784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x193788: 0xc064e24  jal         func_193890
    ctx->pc = 0x193788u;
    SET_GPR_U32(ctx, 31, 0x193790u);
    ctx->pc = 0x19378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193788u;
    // 0x19378c: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193890u, 0x193788u, 0x193790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193790u;
label_193790:
    // 0x193790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x193790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193794: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x193794u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x193798: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x193798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19379c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19379cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1937a0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1937a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1937a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1937a8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1937a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1937acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1937b0: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x1937b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937b4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1937b4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1937b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1937b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1937bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1937bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937c0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1937c0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1937c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1937c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937c8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1937c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1937cc: 0x8064c8c  j           func_193230
    ctx->pc = 0x1937CCu;
    ctx->pc = 0x1937D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1937CCu;
    // 0x1937d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193230u;
    sub_00193230_0x193230(rdram, ctx, runtime); return;
    ctx->pc = 0x1937D4u;
    // 0x1937d4: 0x0  nop
    ctx->pc = 0x1937d4u;
    // NOP
    ctx->pc = 0x1937d8u;
}
