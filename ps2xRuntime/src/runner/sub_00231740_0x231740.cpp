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

// Function: sub_00231740
// Address: 0x231740 - 0x231938
void sub_00231740_0x231740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231740_0x231740");
#endif

    switch (ctx->pc) {
        case 0x231740u: goto label_231740;
        case 0x231744u: goto label_231744;
        case 0x231748u: goto label_231748;
        case 0x23174cu: goto label_23174c;
        case 0x231750u: goto label_231750;
        case 0x231754u: goto label_231754;
        case 0x231758u: goto label_231758;
        case 0x23175cu: goto label_23175c;
        case 0x231760u: goto label_231760;
        case 0x231764u: goto label_231764;
        case 0x231768u: goto label_231768;
        case 0x23176cu: goto label_23176c;
        case 0x231770u: goto label_231770;
        case 0x231774u: goto label_231774;
        case 0x231778u: goto label_231778;
        case 0x23177cu: goto label_23177c;
        case 0x231780u: goto label_231780;
        case 0x231784u: goto label_231784;
        case 0x231788u: goto label_231788;
        case 0x23178cu: goto label_23178c;
        case 0x231790u: goto label_231790;
        case 0x231794u: goto label_231794;
        case 0x231798u: goto label_231798;
        case 0x23179cu: goto label_23179c;
        case 0x2317a0u: goto label_2317a0;
        case 0x2317a4u: goto label_2317a4;
        case 0x2317a8u: goto label_2317a8;
        case 0x2317acu: goto label_2317ac;
        case 0x2317b0u: goto label_2317b0;
        case 0x2317b4u: goto label_2317b4;
        case 0x2317b8u: goto label_2317b8;
        case 0x2317bcu: goto label_2317bc;
        case 0x2317c0u: goto label_2317c0;
        case 0x2317c4u: goto label_2317c4;
        case 0x2317c8u: goto label_2317c8;
        case 0x2317ccu: goto label_2317cc;
        case 0x2317d0u: goto label_2317d0;
        case 0x2317d4u: goto label_2317d4;
        case 0x2317d8u: goto label_2317d8;
        case 0x2317dcu: goto label_2317dc;
        case 0x2317e0u: goto label_2317e0;
        case 0x2317e4u: goto label_2317e4;
        case 0x2317e8u: goto label_2317e8;
        case 0x2317ecu: goto label_2317ec;
        case 0x2317f0u: goto label_2317f0;
        case 0x2317f4u: goto label_2317f4;
        case 0x2317f8u: goto label_2317f8;
        case 0x2317fcu: goto label_2317fc;
        case 0x231800u: goto label_231800;
        case 0x231804u: goto label_231804;
        case 0x231808u: goto label_231808;
        case 0x23180cu: goto label_23180c;
        case 0x231810u: goto label_231810;
        case 0x231814u: goto label_231814;
        case 0x231818u: goto label_231818;
        case 0x23181cu: goto label_23181c;
        case 0x231820u: goto label_231820;
        case 0x231824u: goto label_231824;
        case 0x231828u: goto label_231828;
        case 0x23182cu: goto label_23182c;
        case 0x231830u: goto label_231830;
        case 0x231834u: goto label_231834;
        case 0x231838u: goto label_231838;
        case 0x23183cu: goto label_23183c;
        case 0x231840u: goto label_231840;
        case 0x231844u: goto label_231844;
        case 0x231848u: goto label_231848;
        case 0x23184cu: goto label_23184c;
        case 0x231850u: goto label_231850;
        case 0x231854u: goto label_231854;
        case 0x231858u: goto label_231858;
        case 0x23185cu: goto label_23185c;
        case 0x231860u: goto label_231860;
        case 0x231864u: goto label_231864;
        case 0x231868u: goto label_231868;
        case 0x23186cu: goto label_23186c;
        case 0x231870u: goto label_231870;
        case 0x231874u: goto label_231874;
        case 0x231878u: goto label_231878;
        case 0x23187cu: goto label_23187c;
        case 0x231880u: goto label_231880;
        case 0x231884u: goto label_231884;
        case 0x231888u: goto label_231888;
        case 0x23188cu: goto label_23188c;
        case 0x231890u: goto label_231890;
        case 0x231894u: goto label_231894;
        case 0x231898u: goto label_231898;
        case 0x23189cu: goto label_23189c;
        case 0x2318a0u: goto label_2318a0;
        case 0x2318a4u: goto label_2318a4;
        case 0x2318a8u: goto label_2318a8;
        case 0x2318acu: goto label_2318ac;
        case 0x2318b0u: goto label_2318b0;
        case 0x2318b4u: goto label_2318b4;
        case 0x2318b8u: goto label_2318b8;
        case 0x2318bcu: goto label_2318bc;
        case 0x2318c0u: goto label_2318c0;
        case 0x2318c4u: goto label_2318c4;
        case 0x2318c8u: goto label_2318c8;
        case 0x2318ccu: goto label_2318cc;
        case 0x2318d0u: goto label_2318d0;
        case 0x2318d4u: goto label_2318d4;
        case 0x2318d8u: goto label_2318d8;
        case 0x2318dcu: goto label_2318dc;
        case 0x2318e0u: goto label_2318e0;
        case 0x2318e4u: goto label_2318e4;
        case 0x2318e8u: goto label_2318e8;
        case 0x2318ecu: goto label_2318ec;
        case 0x2318f0u: goto label_2318f0;
        case 0x2318f4u: goto label_2318f4;
        case 0x2318f8u: goto label_2318f8;
        case 0x2318fcu: goto label_2318fc;
        case 0x231900u: goto label_231900;
        case 0x231904u: goto label_231904;
        case 0x231908u: goto label_231908;
        case 0x23190cu: goto label_23190c;
        case 0x231910u: goto label_231910;
        case 0x231914u: goto label_231914;
        case 0x231918u: goto label_231918;
        case 0x23191cu: goto label_23191c;
        case 0x231920u: goto label_231920;
        case 0x231924u: goto label_231924;
        case 0x231928u: goto label_231928;
        case 0x23192cu: goto label_23192c;
        case 0x231930u: goto label_231930;
        case 0x231934u: goto label_231934;
        default: break;
    }

    ctx->pc = 0x231740u;

label_231740:
    // 0x231740: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x231740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_231744:
    // 0x231744: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x231744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_231748:
    // 0x231748: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x231748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_23174c:
    // 0x23174c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x23174cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_231750:
    // 0x231750: 0x24920138  addiu       $s2, $a0, 0x138
    ctx->pc = 0x231750u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_231754:
    // 0x231754: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x231754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_231758:
    // 0x231758: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x231758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_23175c:
    // 0x23175c: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x23175cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_231760:
    // 0x231760: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x231760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_231764:
    // 0x231764: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_231768:
    if (ctx->pc == 0x231768u) {
        ctx->pc = 0x231768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231764u;
        // 0x231768: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23176Cu;
        goto label_23176c;
    }
    ctx->pc = 0x231764u;
    {
        const bool branch_taken_0x231764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231764u;
        // 0x231768: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231764) {
            ctx->pc = 0x23177Cu;
            goto label_23177c;
        }
    }
    ctx->pc = 0x23176Cu;
label_23176c:
    // 0x23176c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23176cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231770:
    // 0x231770: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x231770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_231774:
    // 0x231774: 0x1e0f809  jalr        $t7
label_231778:
    if (ctx->pc == 0x231778u) {
        ctx->pc = 0x23177Cu;
        goto label_23177c;
    }
    ctx->pc = 0x231774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23177Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231774u, 0x23177Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23177Cu;
label_23177c:
    // 0x23177c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x23177cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_231780:
    // 0x231780: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x231780u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_231784:
    // 0x231784: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231788:
    // 0x231788: 0xc08eed0  jal         func_23BB40
label_23178c:
    if (ctx->pc == 0x23178Cu) {
        ctx->pc = 0x23178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231788u;
        // 0x23178c: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231790u;
        goto label_231790;
    }
    ctx->pc = 0x231788u;
    SET_GPR_U32(ctx, 31, 0x231790u);
    ctx->pc = 0x23178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231788u;
    // 0x23178c: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231788u, 0x231790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231790u;
label_231790:
    // 0x231790: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231794:
    // 0x231794: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231798:
    // 0x231798: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x231798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_23179c:
    // 0x23179c: 0x40f809  jalr        $v0
label_2317a0:
    if (ctx->pc == 0x2317A0u) {
        ctx->pc = 0x2317A4u;
        goto label_2317a4;
    }
    ctx->pc = 0x23179Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2317A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23179Cu, 0x2317A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2317A4u;
label_2317a4:
    // 0x2317a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2317a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2317a8:
    // 0x2317a8: 0xc089a4c  jal         func_226930
label_2317ac:
    if (ctx->pc == 0x2317ACu) {
        ctx->pc = 0x2317ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2317A8u;
        // 0x2317ac: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2317B0u;
        goto label_2317b0;
    }
    ctx->pc = 0x2317A8u;
    SET_GPR_U32(ctx, 31, 0x2317B0u);
    ctx->pc = 0x2317ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2317A8u;
    // 0x2317ac: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2317A8u, 0x2317B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317B0u;
label_2317b0:
    // 0x2317b0: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x2317b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2317b4:
    // 0x2317b4: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2317b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_2317b8:
    // 0x2317b8: 0xc08004c  jal         func_200130
label_2317bc:
    if (ctx->pc == 0x2317BCu) {
        ctx->pc = 0x2317BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2317B8u;
        // 0x2317bc: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2317C0u;
        goto label_2317c0;
    }
    ctx->pc = 0x2317B8u;
    SET_GPR_U32(ctx, 31, 0x2317C0u);
    ctx->pc = 0x2317BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2317B8u;
    // 0x2317bc: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x2317B8u, 0x2317C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317C0u;
label_2317c0:
    // 0x2317c0: 0x12200058  beqz        $s1, . + 4 + (0x58 << 2)
label_2317c4:
    if (ctx->pc == 0x2317C4u) {
        ctx->pc = 0x2317C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2317C0u;
        // 0x2317c4: 0x3c0f7fff  lui         $t7, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2317C8u;
        goto label_2317c8;
    }
    ctx->pc = 0x2317C0u;
    {
        const bool branch_taken_0x2317c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2317C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2317C0u;
        // 0x2317c4: 0x3c0f7fff  lui         $t7, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2317c0) {
            ctx->pc = 0x231924u;
            goto label_231924;
        }
    }
    ctx->pc = 0x2317C8u;
label_2317c8:
    // 0x2317c8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x2317c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_2317cc:
    // 0x2317cc: 0x1f1001a  div         $zero, $t7, $s1
    ctx->pc = 0x2317ccu;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2317d0:
    // 0x2317d0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
label_2317d4:
    if (ctx->pc == 0x2317D4u) {
        ctx->pc = 0x2317D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2317D0u;
        // 0x2317d4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2317D8u;
        goto label_2317d8;
    }
    ctx->pc = 0x2317D0u;
    {
        const bool branch_taken_0x2317d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2317d0) {
            ctx->pc = 0x2317D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2317D0u;
            // 0x2317d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2317D8u;
            goto label_2317d8;
        }
    }
    ctx->pc = 0x2317D8u;
label_2317d8:
    // 0x2317d8: 0x7812  mflo        $t7
    ctx->pc = 0x2317d8u;
    SET_GPR_U64(ctx, 15, ctx->lo);
label_2317dc:
    // 0x2317dc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2317dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_2317e0:
    // 0x2317e0: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x2317e0u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2317e4:
    // 0x2317e4: 0x7012  mflo        $t6
    ctx->pc = 0x2317e4u;
    SET_GPR_U64(ctx, 14, ctx->lo);
label_2317e8:
    // 0x2317e8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2317e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2317ec:
    // 0x2317ec: 0xae0e000c  sw          $t6, 0xC($s0)
    ctx->pc = 0x2317ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
label_2317f0:
    // 0x2317f0: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x2317f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_2317f4:
    // 0x2317f4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2317f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2317f8:
    // 0x2317f8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2317f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_2317fc:
    // 0x2317fc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2317fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_231800:
    // 0x231800: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_231804:
    if (ctx->pc == 0x231804u) {
        ctx->pc = 0x231804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231800u;
        // 0x231804: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231808u;
        goto label_231808;
    }
    ctx->pc = 0x231800u;
    {
        const bool branch_taken_0x231800 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x231804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231800u;
        // 0x231804: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231800) {
            ctx->pc = 0x231818u;
            goto label_231818;
        }
    }
    ctx->pc = 0x231808u;
label_231808:
    // 0x231808: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x231808u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23180c:
    // 0x23180c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23180cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_231810:
    // 0x231810: 0x1e0f809  jalr        $t7
label_231814:
    if (ctx->pc == 0x231814u) {
        ctx->pc = 0x231814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231810u;
        // 0x231814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231818u;
        goto label_231818;
    }
    ctx->pc = 0x231810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231818u);
        ctx->pc = 0x231814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231810u;
        // 0x231814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231810u, 0x231818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231818u;
label_231818:
    // 0x231818: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x231818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_23181c:
    // 0x23181c: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x23181cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_231820:
    // 0x231820: 0x10af003b  beq         $a1, $t7, . + 4 + (0x3B << 2)
label_231824:
    if (ctx->pc == 0x231824u) {
        ctx->pc = 0x231824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231820u;
        // 0x231824: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231828u;
        goto label_231828;
    }
    ctx->pc = 0x231820u;
    {
        const bool branch_taken_0x231820 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x231824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231820u;
        // 0x231824: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231820) {
            ctx->pc = 0x231910u;
            goto label_231910;
        }
    }
    ctx->pc = 0x231828u;
label_231828:
    // 0x231828: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_23182c:
    if (ctx->pc == 0x23182Cu) {
        ctx->pc = 0x23182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231828u;
        // 0x23182c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231830u;
        goto label_231830;
    }
    ctx->pc = 0x231828u;
    {
        const bool branch_taken_0x231828 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231828u;
        // 0x23182c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231828) {
            ctx->pc = 0x23183Cu;
            goto label_23183c;
        }
    }
    ctx->pc = 0x231830u;
label_231830:
    // 0x231830: 0xc089e34  jal         func_2278D0
label_231834:
    if (ctx->pc == 0x231834u) {
        ctx->pc = 0x231834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231830u;
        // 0x231834: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231838u;
        goto label_231838;
    }
    ctx->pc = 0x231830u;
    SET_GPR_U32(ctx, 31, 0x231838u);
    ctx->pc = 0x231834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231830u;
    // 0x231834: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x231830u, 0x231838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231838u;
label_231838:
    // 0x231838: 0x8e4e0008  lw          $t6, 0x8($s2)
    ctx->pc = 0x231838u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_23183c:
    // 0x23183c: 0x25cf0004  addiu       $t7, $t6, 0x4
    ctx->pc = 0x23183cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_231840:
    // 0x231840: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x231840u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_231844:
    // 0x231844: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x231844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_231848:
    // 0x231848: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23184c:
    if (ctx->pc == 0x23184Cu) {
        ctx->pc = 0x23184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231848u;
        // 0x23184c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231850u;
        goto label_231850;
    }
    ctx->pc = 0x231848u;
    {
        const bool branch_taken_0x231848 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231848) {
            ctx->pc = 0x23184Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231848u;
            // 0x23184c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2318A0u;
            goto label_2318a0;
        }
    }
    ctx->pc = 0x231850u;
label_231850:
    // 0x231850: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231854:
    // 0x231854: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x231854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_231858:
    // 0x231858: 0x1e0f809  jalr        $t7
label_23185c:
    if (ctx->pc == 0x23185Cu) {
        ctx->pc = 0x231860u;
        goto label_231860;
    }
    ctx->pc = 0x231858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231860u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231858u, 0x231860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231860u;
label_231860:
    // 0x231860: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x231860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_231864:
    // 0x231864: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231868:
    // 0x231868: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x231868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23186c:
    // 0x23186c: 0x40f809  jalr        $v0
label_231870:
    if (ctx->pc == 0x231870u) {
        ctx->pc = 0x231874u;
        goto label_231874;
    }
    ctx->pc = 0x23186Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231874u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23186Cu, 0x231874u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231874u;
label_231874:
    // 0x231874: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_231878:
    if (ctx->pc == 0x231878u) {
        ctx->pc = 0x231878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231874u;
        // 0x231878: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23187Cu;
        goto label_23187c;
    }
    ctx->pc = 0x231874u;
    {
        const bool branch_taken_0x231874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231874) {
            ctx->pc = 0x231878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231874u;
            // 0x231878: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23189Cu;
            goto label_23189c;
        }
    }
    ctx->pc = 0x23187Cu;
label_23187c:
    // 0x23187c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23187cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_231880:
    // 0x231880: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_231884:
    if (ctx->pc == 0x231884u) {
        ctx->pc = 0x231884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231880u;
        // 0x231884: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231888u;
        goto label_231888;
    }
    ctx->pc = 0x231880u;
    {
        const bool branch_taken_0x231880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231880) {
            ctx->pc = 0x231884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231880u;
            // 0x231884: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23189Cu;
            goto label_23189c;
        }
    }
    ctx->pc = 0x231888u;
label_231888:
    // 0x231888: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23188c:
    // 0x23188c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23188cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231890:
    // 0x231890: 0x1e0f809  jalr        $t7
label_231894:
    if (ctx->pc == 0x231894u) {
        ctx->pc = 0x231898u;
        goto label_231898;
    }
    ctx->pc = 0x231890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231898u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231890u, 0x231898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231898u;
label_231898:
    // 0x231898: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x231898u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_23189c:
    // 0x23189c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23189cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2318a0:
    // 0x2318a0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2318a4:
    if (ctx->pc == 0x2318A4u) {
        ctx->pc = 0x2318A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2318A0u;
        // 0x2318a4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2318A8u;
        goto label_2318a8;
    }
    ctx->pc = 0x2318A0u;
    {
        const bool branch_taken_0x2318a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2318a0) {
            ctx->pc = 0x2318A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2318A0u;
            // 0x2318a4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2318F8u;
            goto label_2318f8;
        }
    }
    ctx->pc = 0x2318A8u;
label_2318a8:
    // 0x2318a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2318a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2318ac:
    // 0x2318ac: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2318acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2318b0:
    // 0x2318b0: 0x1e0f809  jalr        $t7
label_2318b4:
    if (ctx->pc == 0x2318B4u) {
        ctx->pc = 0x2318B8u;
        goto label_2318b8;
    }
    ctx->pc = 0x2318B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2318B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2318B0u, 0x2318B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2318B8u;
label_2318b8:
    // 0x2318b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2318b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2318bc:
    // 0x2318bc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2318bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2318c0:
    // 0x2318c0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2318c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2318c4:
    // 0x2318c4: 0x40f809  jalr        $v0
label_2318c8:
    if (ctx->pc == 0x2318C8u) {
        ctx->pc = 0x2318CCu;
        goto label_2318cc;
    }
    ctx->pc = 0x2318C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2318CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2318C4u, 0x2318CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2318CCu;
label_2318cc:
    // 0x2318cc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2318d0:
    if (ctx->pc == 0x2318D0u) {
        ctx->pc = 0x2318D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2318CCu;
        // 0x2318d0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2318D4u;
        goto label_2318d4;
    }
    ctx->pc = 0x2318CCu;
    {
        const bool branch_taken_0x2318cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2318cc) {
            ctx->pc = 0x2318D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2318CCu;
            // 0x2318d0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2318F4u;
            goto label_2318f4;
        }
    }
    ctx->pc = 0x2318D4u;
label_2318d4:
    // 0x2318d4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2318d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2318d8:
    // 0x2318d8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2318dc:
    if (ctx->pc == 0x2318DCu) {
        ctx->pc = 0x2318DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2318D8u;
        // 0x2318dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2318E0u;
        goto label_2318e0;
    }
    ctx->pc = 0x2318D8u;
    {
        const bool branch_taken_0x2318d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2318d8) {
            ctx->pc = 0x2318DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2318D8u;
            // 0x2318dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2318F4u;
            goto label_2318f4;
        }
    }
    ctx->pc = 0x2318E0u;
label_2318e0:
    // 0x2318e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2318e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2318e4:
    // 0x2318e4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2318e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2318e8:
    // 0x2318e8: 0x1e0f809  jalr        $t7
label_2318ec:
    if (ctx->pc == 0x2318ECu) {
        ctx->pc = 0x2318F0u;
        goto label_2318f0;
    }
    ctx->pc = 0x2318E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2318F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2318E8u, 0x2318F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2318F0u;
label_2318f0:
    // 0x2318f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2318f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2318f4:
    // 0x2318f4: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x2318f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2318f8:
    // 0x2318f8: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x2318f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_2318fc:
    // 0x2318fc: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x2318fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_231900:
    // 0x231900: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x231900u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_231904:
    // 0x231904: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x231904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_231908:
    // 0x231908: 0x3e00008  jr          $ra
label_23190c:
    if (ctx->pc == 0x23190Cu) {
        ctx->pc = 0x23190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231908u;
        // 0x23190c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231910u;
        goto label_231910;
    }
    ctx->pc = 0x231908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231908u;
        // 0x23190c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231910u;
label_231910:
    // 0x231910: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x231910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_231914:
    // 0x231914: 0xc08d52c  jal         func_2354B0
label_231918:
    if (ctx->pc == 0x231918u) {
        ctx->pc = 0x231918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231914u;
        // 0x231918: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23191Cu;
        goto label_23191c;
    }
    ctx->pc = 0x231914u;
    SET_GPR_U32(ctx, 31, 0x23191Cu);
    ctx->pc = 0x231918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231914u;
    // 0x231918: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x231914u, 0x23191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23191Cu;
label_23191c:
    // 0x23191c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_231920:
    if (ctx->pc == 0x231920u) {
        ctx->pc = 0x231920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23191Cu;
        // 0x231920: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231924u;
        goto label_231924;
    }
    ctx->pc = 0x23191Cu;
    {
        const bool branch_taken_0x23191c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23191Cu;
        // 0x231920: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23191c) {
            ctx->pc = 0x231848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231848;
        }
    }
    ctx->pc = 0x231924u;
label_231924:
    // 0x231924: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x231924u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_231928:
    // 0x231928: 0x4f7826  xor         $t7, $v0, $t7
    ctx->pc = 0x231928u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
label_23192c:
    // 0x23192c: 0x1000ffae  b           . + 4 + (-0x52 << 2)
label_231930:
    if (ctx->pc == 0x231930u) {
        ctx->pc = 0x231930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23192Cu;
        // 0x231930: 0x2dee0001  sltiu       $t6, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x231934u;
        goto label_231934;
    }
    ctx->pc = 0x23192Cu;
    {
        const bool branch_taken_0x23192c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23192Cu;
        // 0x231930: 0x2dee0001  sltiu       $t6, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23192c) {
            ctx->pc = 0x2317E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2317e8;
        }
    }
    ctx->pc = 0x231934u;
label_231934:
    // 0x231934: 0x0  nop
    ctx->pc = 0x231934u;
    // NOP
    ctx->pc = 0x231938u;
}
