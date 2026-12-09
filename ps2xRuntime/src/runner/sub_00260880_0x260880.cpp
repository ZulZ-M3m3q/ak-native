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

// Function: sub_00260880
// Address: 0x260880 - 0x260988
void sub_00260880_0x260880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260880_0x260880");
#endif

    switch (ctx->pc) {
        case 0x260880u: goto label_260880;
        case 0x260884u: goto label_260884;
        case 0x260888u: goto label_260888;
        case 0x26088cu: goto label_26088c;
        case 0x260890u: goto label_260890;
        case 0x260894u: goto label_260894;
        case 0x260898u: goto label_260898;
        case 0x26089cu: goto label_26089c;
        case 0x2608a0u: goto label_2608a0;
        case 0x2608a4u: goto label_2608a4;
        case 0x2608a8u: goto label_2608a8;
        case 0x2608acu: goto label_2608ac;
        case 0x2608b0u: goto label_2608b0;
        case 0x2608b4u: goto label_2608b4;
        case 0x2608b8u: goto label_2608b8;
        case 0x2608bcu: goto label_2608bc;
        case 0x2608c0u: goto label_2608c0;
        case 0x2608c4u: goto label_2608c4;
        case 0x2608c8u: goto label_2608c8;
        case 0x2608ccu: goto label_2608cc;
        case 0x2608d0u: goto label_2608d0;
        case 0x2608d4u: goto label_2608d4;
        case 0x2608d8u: goto label_2608d8;
        case 0x2608dcu: goto label_2608dc;
        case 0x2608e0u: goto label_2608e0;
        case 0x2608e4u: goto label_2608e4;
        case 0x2608e8u: goto label_2608e8;
        case 0x2608ecu: goto label_2608ec;
        case 0x2608f0u: goto label_2608f0;
        case 0x2608f4u: goto label_2608f4;
        case 0x2608f8u: goto label_2608f8;
        case 0x2608fcu: goto label_2608fc;
        case 0x260900u: goto label_260900;
        case 0x260904u: goto label_260904;
        case 0x260908u: goto label_260908;
        case 0x26090cu: goto label_26090c;
        case 0x260910u: goto label_260910;
        case 0x260914u: goto label_260914;
        case 0x260918u: goto label_260918;
        case 0x26091cu: goto label_26091c;
        case 0x260920u: goto label_260920;
        case 0x260924u: goto label_260924;
        case 0x260928u: goto label_260928;
        case 0x26092cu: goto label_26092c;
        case 0x260930u: goto label_260930;
        case 0x260934u: goto label_260934;
        case 0x260938u: goto label_260938;
        case 0x26093cu: goto label_26093c;
        case 0x260940u: goto label_260940;
        case 0x260944u: goto label_260944;
        case 0x260948u: goto label_260948;
        case 0x26094cu: goto label_26094c;
        case 0x260950u: goto label_260950;
        case 0x260954u: goto label_260954;
        case 0x260958u: goto label_260958;
        case 0x26095cu: goto label_26095c;
        case 0x260960u: goto label_260960;
        case 0x260964u: goto label_260964;
        case 0x260968u: goto label_260968;
        case 0x26096cu: goto label_26096c;
        case 0x260970u: goto label_260970;
        case 0x260974u: goto label_260974;
        case 0x260978u: goto label_260978;
        case 0x26097cu: goto label_26097c;
        case 0x260980u: goto label_260980;
        case 0x260984u: goto label_260984;
        default: break;
    }

    ctx->pc = 0x260880u;

label_260880:
    // 0x260880: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x260880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_260884:
    // 0x260884: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x260884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_260888:
    // 0x260888: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x260888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_26088c:
    // 0x26088c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x26088cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_260890:
    // 0x260890: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x260890u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260894:
    // 0x260894: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x260894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_260898:
    // 0x260898: 0x286802a  slt         $s0, $s4, $a2
    ctx->pc = 0x260898u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_26089c:
    // 0x26089c: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x26089cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_2608a0:
    // 0x2608a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2608a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2608a4:
    // 0x2608a4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2608a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_2608a8:
    // 0x2608a8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2608a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2608ac:
    // 0x2608ac: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x2608acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_2608b0:
    // 0x2608b0: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x2608b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
label_2608b4:
    // 0x2608b4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2608b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_2608b8:
    // 0x2608b8: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
label_2608bc:
    if (ctx->pc == 0x2608BCu) {
        ctx->pc = 0x2608BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2608B8u;
        // 0x2608bc: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2608C0u;
        goto label_2608c0;
    }
    ctx->pc = 0x2608B8u;
    {
        const bool branch_taken_0x2608b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2608BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2608B8u;
        // 0x2608bc: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2608b8) {
            ctx->pc = 0x260954u;
            goto label_260954;
        }
    }
    ctx->pc = 0x2608C0u;
label_2608c0:
    // 0x2608c0: 0x27b70008  addiu       $s7, $sp, 0x8
    ctx->pc = 0x2608c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_2608c4:
    // 0x2608c4: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x2608c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2608c8:
    // 0x2608c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2608c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2608cc:
    // 0x2608cc: 0xc097f10  jal         func_25FC40
label_2608d0:
    if (ctx->pc == 0x2608D0u) {
        ctx->pc = 0x2608D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2608CCu;
        // 0x2608d0: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2608D4u;
        goto label_2608d4;
    }
    ctx->pc = 0x2608CCu;
    SET_GPR_U32(ctx, 31, 0x2608D4u);
    ctx->pc = 0x2608D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2608CCu;
    // 0x2608d0: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FC40u, 0x2608CCu, 0x2608D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2608D4u;
label_2608d4:
    // 0x2608d4: 0x2b47023  subu        $t6, $s5, $s4
    ctx->pc = 0x2608d4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
label_2608d8:
    // 0x2608d8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2608d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
label_2608dc:
    // 0x2608dc: 0x1c2782a  slt         $t7, $t6, $v0
    ctx->pc = 0x2608dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2608e0:
    // 0x2608e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2608e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2608e4:
    // 0x2608e4: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
label_2608e8:
    if (ctx->pc == 0x2608E8u) {
        ctx->pc = 0x2608E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2608E4u;
        // 0x2608e8: 0x3af880a  movz        $s1, $sp, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2608ECu;
        goto label_2608ec;
    }
    ctx->pc = 0x2608E4u;
    {
        const bool branch_taken_0x2608e4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x2608E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2608E4u;
        // 0x2608e8: 0x3af880a  movz        $s1, $sp, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2608e4) {
            ctx->pc = 0x260920u;
            goto label_260920;
        }
    }
    ctx->pc = 0x2608ECu;
label_2608ec:
    // 0x2608ec: 0xffae0008  sd          $t6, 0x8($sp)
    ctx->pc = 0x2608ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 14));
label_2608f0:
    // 0x2608f0: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x2608f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2608f4:
    // 0x2608f4: 0xde310000  ld          $s1, 0x0($s1)
    ctx->pc = 0x2608f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 17), 0)));
label_2608f8:
    // 0x2608f8: 0x11803c  dsll32      $s0, $s1, 0
    ctx->pc = 0x2608f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) << (32 + 0));
label_2608fc:
    // 0x2608fc: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x2608fcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
label_260900:
    // 0x260900: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x260900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260904:
    // 0x260904: 0xc07ff43  jal         func_1FFD0C
label_260908:
    if (ctx->pc == 0x260908u) {
        ctx->pc = 0x260908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260904u;
        // 0x260908: 0x290a021  addu        $s4, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26090Cu;
        goto label_26090c;
    }
    ctx->pc = 0x260904u;
    SET_GPR_U32(ctx, 31, 0x26090Cu);
    ctx->pc = 0x260908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260904u;
    // 0x260908: 0x290a021  addu        $s4, $s4, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x260904u, 0x26090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26090Cu;
label_26090c:
    // 0x26090c: 0x2509021  addu        $s2, $s2, $s0
    ctx->pc = 0x26090cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_260910:
    // 0x260910: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x260910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_260914:
    // 0x260914: 0xc097ef8  jal         func_25FBE0
label_260918:
    if (ctx->pc == 0x260918u) {
        ctx->pc = 0x260918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260914u;
        // 0x260918: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26091Cu;
        goto label_26091c;
    }
    ctx->pc = 0x260914u;
    SET_GPR_U32(ctx, 31, 0x26091Cu);
    ctx->pc = 0x260918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260914u;
    // 0x260918: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FBE0u, 0x260914u, 0x26091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26091Cu;
label_26091c:
    // 0x26091c: 0x295802a  slt         $s0, $s4, $s5
    ctx->pc = 0x26091cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_260920:
    // 0x260920: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_260924:
    if (ctx->pc == 0x260924u) {
        ctx->pc = 0x260924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260920u;
        // 0x260924: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260928u;
        goto label_260928;
    }
    ctx->pc = 0x260920u;
    {
        const bool branch_taken_0x260920 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x260924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260920u;
        // 0x260924: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260920) {
            ctx->pc = 0x260954u;
            goto label_260954;
        }
    }
    ctx->pc = 0x260928u;
label_260928:
    // 0x260928: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x260928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_26092c:
    // 0x26092c: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x26092cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_260930:
    // 0x260930: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x260930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_260934:
    // 0x260934: 0x40f809  jalr        $v0
label_260938:
    if (ctx->pc == 0x260938u) {
        ctx->pc = 0x260938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260934u;
        // 0x260938: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26093Cu;
        goto label_26093c;
    }
    ctx->pc = 0x260934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26093Cu);
        ctx->pc = 0x260938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260934u;
        // 0x260938: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260934u, 0x26093Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26093Cu;
label_26093c:
    // 0x26093c: 0x10560006  beq         $v0, $s6, . + 4 + (0x6 << 2)
label_260940:
    if (ctx->pc == 0x260940u) {
        ctx->pc = 0x260940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26093Cu;
        // 0x260940: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260944u;
        goto label_260944;
    }
    ctx->pc = 0x26093Cu;
    {
        const bool branch_taken_0x26093c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x260940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26093Cu;
        // 0x260940: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26093c) {
            ctx->pc = 0x260958u;
            goto label_260958;
        }
    }
    ctx->pc = 0x260944u;
label_260944:
    // 0x260944: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x260944u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_260948:
    // 0x260948: 0x295802a  slt         $s0, $s4, $s5
    ctx->pc = 0x260948u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_26094c:
    // 0x26094c: 0x1600ffdf  bnez        $s0, . + 4 + (-0x21 << 2)
label_260950:
    if (ctx->pc == 0x260950u) {
        ctx->pc = 0x260950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26094Cu;
        // 0x260950: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260954u;
        goto label_260954;
    }
    ctx->pc = 0x26094Cu;
    {
        const bool branch_taken_0x26094c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x260950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26094Cu;
        // 0x260950: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26094c) {
            ctx->pc = 0x2608CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2608cc;
        }
    }
    ctx->pc = 0x260954u;
label_260954:
    // 0x260954: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x260954u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_260958:
    // 0x260958: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x260958u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26095c:
    // 0x26095c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26095cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_260960:
    // 0x260960: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x260960u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_260964:
    // 0x260964: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x260964u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_260968:
    // 0x260968: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x260968u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_26096c:
    // 0x26096c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x26096cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_260970:
    // 0x260970: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x260970u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_260974:
    // 0x260974: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x260974u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_260978:
    // 0x260978: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x260978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_26097c:
    // 0x26097c: 0x3e00008  jr          $ra
label_260980:
    if (ctx->pc == 0x260980u) {
        ctx->pc = 0x260980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26097Cu;
        // 0x260980: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260984u;
        goto label_260984;
    }
    ctx->pc = 0x26097Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26097Cu;
        // 0x260980: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26097Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260984u;
label_260984:
    // 0x260984: 0x0  nop
    ctx->pc = 0x260984u;
    // NOP
    ctx->pc = 0x260988u;
}
