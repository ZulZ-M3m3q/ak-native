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

// Function: sub_0022E6E8
// Address: 0x22e6e8 - 0x22ea08
void sub_0022E6E8_0x22e6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E6E8_0x22e6e8");
#endif

    switch (ctx->pc) {
        case 0x22e6e8u: goto label_22e6e8;
        case 0x22e6ecu: goto label_22e6ec;
        case 0x22e6f0u: goto label_22e6f0;
        case 0x22e6f4u: goto label_22e6f4;
        case 0x22e6f8u: goto label_22e6f8;
        case 0x22e6fcu: goto label_22e6fc;
        case 0x22e700u: goto label_22e700;
        case 0x22e704u: goto label_22e704;
        case 0x22e708u: goto label_22e708;
        case 0x22e70cu: goto label_22e70c;
        case 0x22e710u: goto label_22e710;
        case 0x22e714u: goto label_22e714;
        case 0x22e718u: goto label_22e718;
        case 0x22e71cu: goto label_22e71c;
        case 0x22e720u: goto label_22e720;
        case 0x22e724u: goto label_22e724;
        case 0x22e728u: goto label_22e728;
        case 0x22e72cu: goto label_22e72c;
        case 0x22e730u: goto label_22e730;
        case 0x22e734u: goto label_22e734;
        case 0x22e738u: goto label_22e738;
        case 0x22e73cu: goto label_22e73c;
        case 0x22e740u: goto label_22e740;
        case 0x22e744u: goto label_22e744;
        case 0x22e748u: goto label_22e748;
        case 0x22e74cu: goto label_22e74c;
        case 0x22e750u: goto label_22e750;
        case 0x22e754u: goto label_22e754;
        case 0x22e758u: goto label_22e758;
        case 0x22e75cu: goto label_22e75c;
        case 0x22e760u: goto label_22e760;
        case 0x22e764u: goto label_22e764;
        case 0x22e768u: goto label_22e768;
        case 0x22e76cu: goto label_22e76c;
        case 0x22e770u: goto label_22e770;
        case 0x22e774u: goto label_22e774;
        case 0x22e778u: goto label_22e778;
        case 0x22e77cu: goto label_22e77c;
        case 0x22e780u: goto label_22e780;
        case 0x22e784u: goto label_22e784;
        case 0x22e788u: goto label_22e788;
        case 0x22e78cu: goto label_22e78c;
        case 0x22e790u: goto label_22e790;
        case 0x22e794u: goto label_22e794;
        case 0x22e798u: goto label_22e798;
        case 0x22e79cu: goto label_22e79c;
        case 0x22e7a0u: goto label_22e7a0;
        case 0x22e7a4u: goto label_22e7a4;
        case 0x22e7a8u: goto label_22e7a8;
        case 0x22e7acu: goto label_22e7ac;
        case 0x22e7b0u: goto label_22e7b0;
        case 0x22e7b4u: goto label_22e7b4;
        case 0x22e7b8u: goto label_22e7b8;
        case 0x22e7bcu: goto label_22e7bc;
        case 0x22e7c0u: goto label_22e7c0;
        case 0x22e7c4u: goto label_22e7c4;
        case 0x22e7c8u: goto label_22e7c8;
        case 0x22e7ccu: goto label_22e7cc;
        case 0x22e7d0u: goto label_22e7d0;
        case 0x22e7d4u: goto label_22e7d4;
        case 0x22e7d8u: goto label_22e7d8;
        case 0x22e7dcu: goto label_22e7dc;
        case 0x22e7e0u: goto label_22e7e0;
        case 0x22e7e4u: goto label_22e7e4;
        case 0x22e7e8u: goto label_22e7e8;
        case 0x22e7ecu: goto label_22e7ec;
        case 0x22e7f0u: goto label_22e7f0;
        case 0x22e7f4u: goto label_22e7f4;
        case 0x22e7f8u: goto label_22e7f8;
        case 0x22e7fcu: goto label_22e7fc;
        case 0x22e800u: goto label_22e800;
        case 0x22e804u: goto label_22e804;
        case 0x22e808u: goto label_22e808;
        case 0x22e80cu: goto label_22e80c;
        case 0x22e810u: goto label_22e810;
        case 0x22e814u: goto label_22e814;
        case 0x22e818u: goto label_22e818;
        case 0x22e81cu: goto label_22e81c;
        case 0x22e820u: goto label_22e820;
        case 0x22e824u: goto label_22e824;
        case 0x22e828u: goto label_22e828;
        case 0x22e82cu: goto label_22e82c;
        case 0x22e830u: goto label_22e830;
        case 0x22e834u: goto label_22e834;
        case 0x22e838u: goto label_22e838;
        case 0x22e83cu: goto label_22e83c;
        case 0x22e840u: goto label_22e840;
        case 0x22e844u: goto label_22e844;
        case 0x22e848u: goto label_22e848;
        case 0x22e84cu: goto label_22e84c;
        case 0x22e850u: goto label_22e850;
        case 0x22e854u: goto label_22e854;
        case 0x22e858u: goto label_22e858;
        case 0x22e85cu: goto label_22e85c;
        case 0x22e860u: goto label_22e860;
        case 0x22e864u: goto label_22e864;
        case 0x22e868u: goto label_22e868;
        case 0x22e86cu: goto label_22e86c;
        case 0x22e870u: goto label_22e870;
        case 0x22e874u: goto label_22e874;
        case 0x22e878u: goto label_22e878;
        case 0x22e87cu: goto label_22e87c;
        case 0x22e880u: goto label_22e880;
        case 0x22e884u: goto label_22e884;
        case 0x22e888u: goto label_22e888;
        case 0x22e88cu: goto label_22e88c;
        case 0x22e890u: goto label_22e890;
        case 0x22e894u: goto label_22e894;
        case 0x22e898u: goto label_22e898;
        case 0x22e89cu: goto label_22e89c;
        case 0x22e8a0u: goto label_22e8a0;
        case 0x22e8a4u: goto label_22e8a4;
        case 0x22e8a8u: goto label_22e8a8;
        case 0x22e8acu: goto label_22e8ac;
        case 0x22e8b0u: goto label_22e8b0;
        case 0x22e8b4u: goto label_22e8b4;
        case 0x22e8b8u: goto label_22e8b8;
        case 0x22e8bcu: goto label_22e8bc;
        case 0x22e8c0u: goto label_22e8c0;
        case 0x22e8c4u: goto label_22e8c4;
        case 0x22e8c8u: goto label_22e8c8;
        case 0x22e8ccu: goto label_22e8cc;
        case 0x22e8d0u: goto label_22e8d0;
        case 0x22e8d4u: goto label_22e8d4;
        case 0x22e8d8u: goto label_22e8d8;
        case 0x22e8dcu: goto label_22e8dc;
        case 0x22e8e0u: goto label_22e8e0;
        case 0x22e8e4u: goto label_22e8e4;
        case 0x22e8e8u: goto label_22e8e8;
        case 0x22e8ecu: goto label_22e8ec;
        case 0x22e8f0u: goto label_22e8f0;
        case 0x22e8f4u: goto label_22e8f4;
        case 0x22e8f8u: goto label_22e8f8;
        case 0x22e8fcu: goto label_22e8fc;
        case 0x22e900u: goto label_22e900;
        case 0x22e904u: goto label_22e904;
        case 0x22e908u: goto label_22e908;
        case 0x22e90cu: goto label_22e90c;
        case 0x22e910u: goto label_22e910;
        case 0x22e914u: goto label_22e914;
        case 0x22e918u: goto label_22e918;
        case 0x22e91cu: goto label_22e91c;
        case 0x22e920u: goto label_22e920;
        case 0x22e924u: goto label_22e924;
        case 0x22e928u: goto label_22e928;
        case 0x22e92cu: goto label_22e92c;
        case 0x22e930u: goto label_22e930;
        case 0x22e934u: goto label_22e934;
        case 0x22e938u: goto label_22e938;
        case 0x22e93cu: goto label_22e93c;
        case 0x22e940u: goto label_22e940;
        case 0x22e944u: goto label_22e944;
        case 0x22e948u: goto label_22e948;
        case 0x22e94cu: goto label_22e94c;
        case 0x22e950u: goto label_22e950;
        case 0x22e954u: goto label_22e954;
        case 0x22e958u: goto label_22e958;
        case 0x22e95cu: goto label_22e95c;
        case 0x22e960u: goto label_22e960;
        case 0x22e964u: goto label_22e964;
        case 0x22e968u: goto label_22e968;
        case 0x22e96cu: goto label_22e96c;
        case 0x22e970u: goto label_22e970;
        case 0x22e974u: goto label_22e974;
        case 0x22e978u: goto label_22e978;
        case 0x22e97cu: goto label_22e97c;
        case 0x22e980u: goto label_22e980;
        case 0x22e984u: goto label_22e984;
        case 0x22e988u: goto label_22e988;
        case 0x22e98cu: goto label_22e98c;
        case 0x22e990u: goto label_22e990;
        case 0x22e994u: goto label_22e994;
        case 0x22e998u: goto label_22e998;
        case 0x22e99cu: goto label_22e99c;
        case 0x22e9a0u: goto label_22e9a0;
        case 0x22e9a4u: goto label_22e9a4;
        case 0x22e9a8u: goto label_22e9a8;
        case 0x22e9acu: goto label_22e9ac;
        case 0x22e9b0u: goto label_22e9b0;
        case 0x22e9b4u: goto label_22e9b4;
        case 0x22e9b8u: goto label_22e9b8;
        case 0x22e9bcu: goto label_22e9bc;
        case 0x22e9c0u: goto label_22e9c0;
        case 0x22e9c4u: goto label_22e9c4;
        case 0x22e9c8u: goto label_22e9c8;
        case 0x22e9ccu: goto label_22e9cc;
        case 0x22e9d0u: goto label_22e9d0;
        case 0x22e9d4u: goto label_22e9d4;
        case 0x22e9d8u: goto label_22e9d8;
        case 0x22e9dcu: goto label_22e9dc;
        case 0x22e9e0u: goto label_22e9e0;
        case 0x22e9e4u: goto label_22e9e4;
        case 0x22e9e8u: goto label_22e9e8;
        case 0x22e9ecu: goto label_22e9ec;
        case 0x22e9f0u: goto label_22e9f0;
        case 0x22e9f4u: goto label_22e9f4;
        case 0x22e9f8u: goto label_22e9f8;
        case 0x22e9fcu: goto label_22e9fc;
        case 0x22ea00u: goto label_22ea00;
        case 0x22ea04u: goto label_22ea04;
        default: break;
    }

    ctx->pc = 0x22e6e8u;

label_22e6e8:
    // 0x22e6e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22e6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_22e6ec:
    // 0x22e6ec: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x22e6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_22e6f0:
    // 0x22e6f0: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x22e6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_22e6f4:
    // 0x22e6f4: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x22e6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_22e6f8:
    // 0x22e6f8: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22e6f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22e6fc:
    // 0x22e6fc: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x22e6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_22e700:
    // 0x22e700: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22e700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22e704:
    // 0x22e704: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x22e704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_22e708:
    // 0x22e708: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22e708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22e70c:
    // 0x22e70c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22e70cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22e710:
    // 0x22e710: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22e714:
    if (ctx->pc == 0x22E714u) {
        ctx->pc = 0x22E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E710u;
        // 0x22e714: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E718u;
        goto label_22e718;
    }
    ctx->pc = 0x22E710u;
    {
        const bool branch_taken_0x22e710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E710u;
        // 0x22e714: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e710) {
            ctx->pc = 0x22E728u;
            goto label_22e728;
        }
    }
    ctx->pc = 0x22E718u;
label_22e718:
    // 0x22e718: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e71c:
    // 0x22e71c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22e71cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22e720:
    // 0x22e720: 0x1e0f809  jalr        $t7
label_22e724:
    if (ctx->pc == 0x22E724u) {
        ctx->pc = 0x22E728u;
        goto label_22e728;
    }
    ctx->pc = 0x22E720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E728u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E720u, 0x22E728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E728u;
label_22e728:
    // 0x22e728: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22e728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22e72c:
    // 0x22e72c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22e72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22e730:
    // 0x22e730: 0xc08eed0  jal         func_23BB40
label_22e734:
    if (ctx->pc == 0x22E734u) {
        ctx->pc = 0x22E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E730u;
        // 0x22e734: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E738u;
        goto label_22e738;
    }
    ctx->pc = 0x22E730u;
    SET_GPR_U32(ctx, 31, 0x22E738u);
    ctx->pc = 0x22E734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E730u;
    // 0x22e734: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22E730u, 0x22E738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E738u;
label_22e738:
    // 0x22e738: 0x8e2f0140  lw          $t7, 0x140($s1)
    ctx->pc = 0x22e738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_22e73c:
    // 0x22e73c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22e73cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22e740:
    // 0x22e740: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22e744:
    if (ctx->pc == 0x22E744u) {
        ctx->pc = 0x22E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E740u;
        // 0x22e744: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E748u;
        goto label_22e748;
    }
    ctx->pc = 0x22E740u;
    {
        const bool branch_taken_0x22e740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E740u;
        // 0x22e744: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e740) {
            ctx->pc = 0x22E758u;
            goto label_22e758;
        }
    }
    ctx->pc = 0x22E748u;
label_22e748:
    // 0x22e748: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e748u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e74c:
    // 0x22e74c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22e74cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22e750:
    // 0x22e750: 0x1e0f809  jalr        $t7
label_22e754:
    if (ctx->pc == 0x22E754u) {
        ctx->pc = 0x22E758u;
        goto label_22e758;
    }
    ctx->pc = 0x22E750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E758u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E750u, 0x22E758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E758u;
label_22e758:
    // 0x22e758: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22e758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22e75c:
    // 0x22e75c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x22e75cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22e760:
    // 0x22e760: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x22e760u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22e764:
    // 0x22e764: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22e764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22e768:
    // 0x22e768: 0xc08eed0  jal         func_23BB40
label_22e76c:
    if (ctx->pc == 0x22E76Cu) {
        ctx->pc = 0x22E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E768u;
        // 0x22e76c: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E770u;
        goto label_22e770;
    }
    ctx->pc = 0x22E768u;
    SET_GPR_U32(ctx, 31, 0x22E770u);
    ctx->pc = 0x22E76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E768u;
    // 0x22e76c: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22E768u, 0x22E770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E770u;
label_22e770:
    // 0x22e770: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x22e770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e774:
    // 0x22e774: 0x26260098  addiu       $a2, $s1, 0x98
    ctx->pc = 0x22e774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
label_22e778:
    // 0x22e778: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22e778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22e77c:
    // 0x22e77c: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x22e77cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_22e780:
    // 0x22e780: 0x1e0f809  jalr        $t7
label_22e784:
    if (ctx->pc == 0x22E784u) {
        ctx->pc = 0x22E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E780u;
        // 0x22e784: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E788u;
        goto label_22e788;
    }
    ctx->pc = 0x22E780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E788u);
        ctx->pc = 0x22E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E780u;
        // 0x22e784: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E780u, 0x22E788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E788u;
label_22e788:
    // 0x22e788: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x22e788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e78c:
    // 0x22e78c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22e78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22e790:
    // 0x22e790: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22e790u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22e794:
    // 0x22e794: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x22e794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_22e798:
    // 0x22e798: 0x1e0f809  jalr        $t7
label_22e79c:
    if (ctx->pc == 0x22E79Cu) {
        ctx->pc = 0x22E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E798u;
        // 0x22e79c: 0x26260088  addiu       $a2, $s1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E7A0u;
        goto label_22e7a0;
    }
    ctx->pc = 0x22E798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E7A0u);
        ctx->pc = 0x22E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E798u;
        // 0x22e79c: 0x26260088  addiu       $a2, $s1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 136));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E798u, 0x22E7A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E7A0u;
label_22e7a0:
    // 0x22e7a0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e7a4:
    // 0x22e7a4: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_22e7a8:
    if (ctx->pc == 0x22E7A8u) {
        ctx->pc = 0x22E7ACu;
        goto label_22e7ac;
    }
    ctx->pc = 0x22E7A4u;
    {
        const bool branch_taken_0x22e7a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e7a4) {
            ctx->pc = 0x22E7F8u;
            goto label_22e7f8;
        }
    }
    ctx->pc = 0x22E7ACu;
label_22e7ac:
    // 0x22e7ac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e7acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e7b0:
    // 0x22e7b0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e7b4:
    // 0x22e7b4: 0x1e0f809  jalr        $t7
label_22e7b8:
    if (ctx->pc == 0x22E7B8u) {
        ctx->pc = 0x22E7BCu;
        goto label_22e7bc;
    }
    ctx->pc = 0x22E7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E7BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E7B4u, 0x22E7BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E7BCu;
label_22e7bc:
    // 0x22e7bc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e7c0:
    // 0x22e7c0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e7c4:
    // 0x22e7c4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e7c8:
    // 0x22e7c8: 0x40f809  jalr        $v0
label_22e7cc:
    if (ctx->pc == 0x22E7CCu) {
        ctx->pc = 0x22E7D0u;
        goto label_22e7d0;
    }
    ctx->pc = 0x22E7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E7D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E7C8u, 0x22E7D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E7D0u;
label_22e7d0:
    // 0x22e7d0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e7d4:
    if (ctx->pc == 0x22E7D4u) {
        ctx->pc = 0x22E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E7D0u;
        // 0x22e7d4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E7D8u;
        goto label_22e7d8;
    }
    ctx->pc = 0x22E7D0u;
    {
        const bool branch_taken_0x22e7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e7d0) {
            ctx->pc = 0x22E7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E7D0u;
            // 0x22e7d4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E7F8u;
            goto label_22e7f8;
        }
    }
    ctx->pc = 0x22E7D8u;
label_22e7d8:
    // 0x22e7d8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e7dc:
    // 0x22e7dc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e7e0:
    if (ctx->pc == 0x22E7E0u) {
        ctx->pc = 0x22E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E7DCu;
        // 0x22e7e0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E7E4u;
        goto label_22e7e4;
    }
    ctx->pc = 0x22E7DCu;
    {
        const bool branch_taken_0x22e7dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e7dc) {
            ctx->pc = 0x22E7E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E7DCu;
            // 0x22e7e0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E7F8u;
            goto label_22e7f8;
        }
    }
    ctx->pc = 0x22E7E4u;
label_22e7e4:
    // 0x22e7e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e7e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e7e8:
    // 0x22e7e8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e7ec:
    // 0x22e7ec: 0x1e0f809  jalr        $t7
label_22e7f0:
    if (ctx->pc == 0x22E7F0u) {
        ctx->pc = 0x22E7F4u;
        goto label_22e7f4;
    }
    ctx->pc = 0x22E7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E7F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E7ECu, 0x22E7F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E7F4u;
label_22e7f4:
    // 0x22e7f4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x22e7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_22e7f8:
    // 0x22e7f8: 0xc089a4c  jal         func_226930
label_22e7fc:
    if (ctx->pc == 0x22E7FCu) {
        ctx->pc = 0x22E7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E7F8u;
        // 0x22e7fc: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E800u;
        goto label_22e800;
    }
    ctx->pc = 0x22E7F8u;
    SET_GPR_U32(ctx, 31, 0x22E800u);
    ctx->pc = 0x22E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E7F8u;
    // 0x22e7fc: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22E7F8u, 0x22E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E800u;
label_22e800:
    // 0x22e800: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x22e800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22e804:
    // 0x22e804: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x22e804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22e808:
    // 0x22e808: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22e808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22e80c:
    // 0x22e80c: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x22e80cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e810:
    // 0x22e810: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x22e810u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e814:
    // 0x22e814: 0x1cf7026  xor         $t6, $t6, $t7
    ctx->pc = 0x22e814u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
label_22e818:
    // 0x22e818: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x22e818u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_22e81c:
    // 0x22e81c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x22e81cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_22e820:
    // 0x22e820: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22e820u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22e824:
    // 0x22e824: 0x2dce0001  sltiu       $t6, $t6, 0x1
    ctx->pc = 0x22e824u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_22e828:
    // 0x22e828: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x22e828u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_22e82c:
    // 0x22e82c: 0xa08e000c  sb          $t6, 0xC($a0)
    ctx->pc = 0x22e82cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 14));
label_22e830:
    // 0x22e830: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x22e830u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_22e834:
    // 0x22e834: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22e838:
    if (ctx->pc == 0x22E838u) {
        ctx->pc = 0x22E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E834u;
        // 0x22e838: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E83Cu;
        goto label_22e83c;
    }
    ctx->pc = 0x22E834u;
    {
        const bool branch_taken_0x22e834 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E834u;
        // 0x22e838: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e834) {
            ctx->pc = 0x22E84Cu;
            goto label_22e84c;
        }
    }
    ctx->pc = 0x22E83Cu;
label_22e83c:
    // 0x22e83c: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x22e83cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_22e840:
    // 0x22e840: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22e840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22e844:
    // 0x22e844: 0x1e0f809  jalr        $t7
label_22e848:
    if (ctx->pc == 0x22E848u) {
        ctx->pc = 0x22E84Cu;
        goto label_22e84c;
    }
    ctx->pc = 0x22E844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E84Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E844u, 0x22E84Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E84Cu;
label_22e84c:
    // 0x22e84c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22e84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22e850:
    // 0x22e850: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22e850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22e854:
    // 0x22e854: 0x508f0067  beql        $a0, $t7, . + 4 + (0x67 << 2)
label_22e858:
    if (ctx->pc == 0x22E858u) {
        ctx->pc = 0x22E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E854u;
        // 0x22e858: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E85Cu;
        goto label_22e85c;
    }
    ctx->pc = 0x22E854u;
    {
        const bool branch_taken_0x22e854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22e854) {
            ctx->pc = 0x22E858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E854u;
            // 0x22e858: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E9F4u;
            goto label_22e9f4;
        }
    }
    ctx->pc = 0x22E85Cu;
label_22e85c:
    // 0x22e85c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22e860:
    if (ctx->pc == 0x22E860u) {
        ctx->pc = 0x22E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E85Cu;
        // 0x22e860: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E864u;
        goto label_22e864;
    }
    ctx->pc = 0x22E85Cu;
    {
        const bool branch_taken_0x22e85c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E85Cu;
        // 0x22e860: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e85c) {
            ctx->pc = 0x22E874u;
            goto label_22e874;
        }
    }
    ctx->pc = 0x22E864u;
label_22e864:
    // 0x22e864: 0xc089e34  jal         func_2278D0
label_22e868:
    if (ctx->pc == 0x22E868u) {
        ctx->pc = 0x22E868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E864u;
        // 0x22e868: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E86Cu;
        goto label_22e86c;
    }
    ctx->pc = 0x22E864u;
    SET_GPR_U32(ctx, 31, 0x22E86Cu);
    ctx->pc = 0x22E868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E864u;
    // 0x22e868: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22E864u, 0x22E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E86Cu;
label_22e86c:
    // 0x22e86c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22e86cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22e870:
    // 0x22e870: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22e870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22e874:
    // 0x22e874: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22e874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_22e878:
    // 0x22e878: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e87c:
    // 0x22e87c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22e880:
    if (ctx->pc == 0x22E880u) {
        ctx->pc = 0x22E880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E87Cu;
        // 0x22e880: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E884u;
        goto label_22e884;
    }
    ctx->pc = 0x22E87Cu;
    {
        const bool branch_taken_0x22e87c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e87c) {
            ctx->pc = 0x22E880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E87Cu;
            // 0x22e880: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E8D4u;
            goto label_22e8d4;
        }
    }
    ctx->pc = 0x22E884u;
label_22e884:
    // 0x22e884: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e884u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e888:
    // 0x22e888: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e888u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e88c:
    // 0x22e88c: 0x1e0f809  jalr        $t7
label_22e890:
    if (ctx->pc == 0x22E890u) {
        ctx->pc = 0x22E894u;
        goto label_22e894;
    }
    ctx->pc = 0x22E88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E894u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E88Cu, 0x22E894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E894u;
label_22e894:
    // 0x22e894: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e898:
    // 0x22e898: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e89c:
    // 0x22e89c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e8a0:
    // 0x22e8a0: 0x40f809  jalr        $v0
label_22e8a4:
    if (ctx->pc == 0x22E8A4u) {
        ctx->pc = 0x22E8A8u;
        goto label_22e8a8;
    }
    ctx->pc = 0x22E8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E8A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E8A0u, 0x22E8A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E8A8u;
label_22e8a8:
    // 0x22e8a8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e8ac:
    if (ctx->pc == 0x22E8ACu) {
        ctx->pc = 0x22E8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E8A8u;
        // 0x22e8ac: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E8B0u;
        goto label_22e8b0;
    }
    ctx->pc = 0x22E8A8u;
    {
        const bool branch_taken_0x22e8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e8a8) {
            ctx->pc = 0x22E8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E8A8u;
            // 0x22e8ac: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E8D0u;
            goto label_22e8d0;
        }
    }
    ctx->pc = 0x22E8B0u;
label_22e8b0:
    // 0x22e8b0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22e8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22e8b4:
    // 0x22e8b4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e8b8:
    if (ctx->pc == 0x22E8B8u) {
        ctx->pc = 0x22E8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E8B4u;
        // 0x22e8b8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E8BCu;
        goto label_22e8bc;
    }
    ctx->pc = 0x22E8B4u;
    {
        const bool branch_taken_0x22e8b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e8b4) {
            ctx->pc = 0x22E8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E8B4u;
            // 0x22e8b8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E8D0u;
            goto label_22e8d0;
        }
    }
    ctx->pc = 0x22E8BCu;
label_22e8bc:
    // 0x22e8bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e8bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e8c0:
    // 0x22e8c0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e8c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e8c4:
    // 0x22e8c4: 0x1e0f809  jalr        $t7
label_22e8c8:
    if (ctx->pc == 0x22E8C8u) {
        ctx->pc = 0x22E8CCu;
        goto label_22e8cc;
    }
    ctx->pc = 0x22E8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E8CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E8C4u, 0x22E8CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E8CCu;
label_22e8cc:
    // 0x22e8cc: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x22e8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_22e8d0:
    // 0x22e8d0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e8d4:
    // 0x22e8d4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22e8d8:
    if (ctx->pc == 0x22E8D8u) {
        ctx->pc = 0x22E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E8D4u;
        // 0x22e8d8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E8DCu;
        goto label_22e8dc;
    }
    ctx->pc = 0x22E8D4u;
    {
        const bool branch_taken_0x22e8d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e8d4) {
            ctx->pc = 0x22E8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E8D4u;
            // 0x22e8d8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E92Cu;
            goto label_22e92c;
        }
    }
    ctx->pc = 0x22E8DCu;
label_22e8dc:
    // 0x22e8dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e8dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e8e0:
    // 0x22e8e0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e8e4:
    // 0x22e8e4: 0x1e0f809  jalr        $t7
label_22e8e8:
    if (ctx->pc == 0x22E8E8u) {
        ctx->pc = 0x22E8ECu;
        goto label_22e8ec;
    }
    ctx->pc = 0x22E8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E8ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E8E4u, 0x22E8ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E8ECu;
label_22e8ec:
    // 0x22e8ec: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e8f0:
    // 0x22e8f0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e8f4:
    // 0x22e8f4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e8f8:
    // 0x22e8f8: 0x40f809  jalr        $v0
label_22e8fc:
    if (ctx->pc == 0x22E8FCu) {
        ctx->pc = 0x22E900u;
        goto label_22e900;
    }
    ctx->pc = 0x22E8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E900u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E8F8u, 0x22E900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E900u;
label_22e900:
    // 0x22e900: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e904:
    if (ctx->pc == 0x22E904u) {
        ctx->pc = 0x22E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E900u;
        // 0x22e904: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E908u;
        goto label_22e908;
    }
    ctx->pc = 0x22E900u;
    {
        const bool branch_taken_0x22e900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e900) {
            ctx->pc = 0x22E904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E900u;
            // 0x22e904: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E928u;
            goto label_22e928;
        }
    }
    ctx->pc = 0x22E908u;
label_22e908:
    // 0x22e908: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22e908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22e90c:
    // 0x22e90c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e910:
    if (ctx->pc == 0x22E910u) {
        ctx->pc = 0x22E910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E90Cu;
        // 0x22e910: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E914u;
        goto label_22e914;
    }
    ctx->pc = 0x22E90Cu;
    {
        const bool branch_taken_0x22e90c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e90c) {
            ctx->pc = 0x22E910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E90Cu;
            // 0x22e910: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E928u;
            goto label_22e928;
        }
    }
    ctx->pc = 0x22E914u;
label_22e914:
    // 0x22e914: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e918:
    // 0x22e918: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e91c:
    // 0x22e91c: 0x1e0f809  jalr        $t7
label_22e920:
    if (ctx->pc == 0x22E920u) {
        ctx->pc = 0x22E924u;
        goto label_22e924;
    }
    ctx->pc = 0x22E91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E924u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E91Cu, 0x22E924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E924u;
label_22e924:
    // 0x22e924: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22e924u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22e928:
    // 0x22e928: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e92c:
    // 0x22e92c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22e930:
    if (ctx->pc == 0x22E930u) {
        ctx->pc = 0x22E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E92Cu;
        // 0x22e930: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E934u;
        goto label_22e934;
    }
    ctx->pc = 0x22E92Cu;
    {
        const bool branch_taken_0x22e92c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e92c) {
            ctx->pc = 0x22E930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E92Cu;
            // 0x22e930: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E984u;
            goto label_22e984;
        }
    }
    ctx->pc = 0x22E934u;
label_22e934:
    // 0x22e934: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e934u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e938:
    // 0x22e938: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e93c:
    // 0x22e93c: 0x1e0f809  jalr        $t7
label_22e940:
    if (ctx->pc == 0x22E940u) {
        ctx->pc = 0x22E944u;
        goto label_22e944;
    }
    ctx->pc = 0x22E93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E944u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E93Cu, 0x22E944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E944u;
label_22e944:
    // 0x22e944: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e948:
    // 0x22e948: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e94c:
    // 0x22e94c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e950:
    // 0x22e950: 0x40f809  jalr        $v0
label_22e954:
    if (ctx->pc == 0x22E954u) {
        ctx->pc = 0x22E958u;
        goto label_22e958;
    }
    ctx->pc = 0x22E950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E958u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E950u, 0x22E958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E958u;
label_22e958:
    // 0x22e958: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e95c:
    if (ctx->pc == 0x22E95Cu) {
        ctx->pc = 0x22E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E958u;
        // 0x22e95c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E960u;
        goto label_22e960;
    }
    ctx->pc = 0x22E958u;
    {
        const bool branch_taken_0x22e958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e958) {
            ctx->pc = 0x22E95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E958u;
            // 0x22e95c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E980u;
            goto label_22e980;
        }
    }
    ctx->pc = 0x22E960u;
label_22e960:
    // 0x22e960: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22e960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22e964:
    // 0x22e964: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e968:
    if (ctx->pc == 0x22E968u) {
        ctx->pc = 0x22E968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E964u;
        // 0x22e968: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E96Cu;
        goto label_22e96c;
    }
    ctx->pc = 0x22E964u;
    {
        const bool branch_taken_0x22e964 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e964) {
            ctx->pc = 0x22E968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E964u;
            // 0x22e968: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E980u;
            goto label_22e980;
        }
    }
    ctx->pc = 0x22E96Cu;
label_22e96c:
    // 0x22e96c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e96cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e970:
    // 0x22e970: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e974:
    // 0x22e974: 0x1e0f809  jalr        $t7
label_22e978:
    if (ctx->pc == 0x22E978u) {
        ctx->pc = 0x22E97Cu;
        goto label_22e97c;
    }
    ctx->pc = 0x22E974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E97Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E974u, 0x22E97Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E97Cu;
label_22e97c:
    // 0x22e97c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22e97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22e980:
    // 0x22e980: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e984:
    // 0x22e984: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22e988:
    if (ctx->pc == 0x22E988u) {
        ctx->pc = 0x22E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E984u;
        // 0x22e988: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E98Cu;
        goto label_22e98c;
    }
    ctx->pc = 0x22E984u;
    {
        const bool branch_taken_0x22e984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E984u;
        // 0x22e988: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e984) {
            ctx->pc = 0x22E9DCu;
            goto label_22e9dc;
        }
    }
    ctx->pc = 0x22E98Cu;
label_22e98c:
    // 0x22e98c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e98cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e990:
    // 0x22e990: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22e990u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22e994:
    // 0x22e994: 0x1e0f809  jalr        $t7
label_22e998:
    if (ctx->pc == 0x22E998u) {
        ctx->pc = 0x22E99Cu;
        goto label_22e99c;
    }
    ctx->pc = 0x22E994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E99Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E994u, 0x22E99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E99Cu;
label_22e99c:
    // 0x22e99c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e9a0:
    // 0x22e9a0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22e9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e9a4:
    // 0x22e9a4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22e9a8:
    // 0x22e9a8: 0x40f809  jalr        $v0
label_22e9ac:
    if (ctx->pc == 0x22E9ACu) {
        ctx->pc = 0x22E9B0u;
        goto label_22e9b0;
    }
    ctx->pc = 0x22E9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22E9B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E9A8u, 0x22E9B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E9B0u;
label_22e9b0:
    // 0x22e9b0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22e9b4:
    if (ctx->pc == 0x22E9B4u) {
        ctx->pc = 0x22E9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E9B0u;
        // 0x22e9b4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E9B8u;
        goto label_22e9b8;
    }
    ctx->pc = 0x22E9B0u;
    {
        const bool branch_taken_0x22e9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e9b0) {
            ctx->pc = 0x22E9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E9B0u;
            // 0x22e9b4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E9D8u;
            goto label_22e9d8;
        }
    }
    ctx->pc = 0x22E9B8u;
label_22e9b8:
    // 0x22e9b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22e9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22e9bc:
    // 0x22e9bc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22e9c0:
    if (ctx->pc == 0x22E9C0u) {
        ctx->pc = 0x22E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E9BCu;
        // 0x22e9c0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E9C4u;
        goto label_22e9c4;
    }
    ctx->pc = 0x22E9BCu;
    {
        const bool branch_taken_0x22e9bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e9bc) {
            ctx->pc = 0x22E9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E9BCu;
            // 0x22e9c0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E9D8u;
            goto label_22e9d8;
        }
    }
    ctx->pc = 0x22E9C4u;
label_22e9c4:
    // 0x22e9c4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22e9c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22e9c8:
    // 0x22e9c8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22e9c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22e9cc:
    // 0x22e9cc: 0x1e0f809  jalr        $t7
label_22e9d0:
    if (ctx->pc == 0x22E9D0u) {
        ctx->pc = 0x22E9D4u;
        goto label_22e9d4;
    }
    ctx->pc = 0x22E9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22E9D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E9CCu, 0x22E9D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22E9D4u;
label_22e9d4:
    // 0x22e9d4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22e9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22e9d8:
    // 0x22e9d8: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x22e9d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22e9dc:
    // 0x22e9dc: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x22e9dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22e9e0:
    // 0x22e9e0: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x22e9e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22e9e4:
    // 0x22e9e4: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x22e9e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22e9e8:
    // 0x22e9e8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x22e9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_22e9ec:
    // 0x22e9ec: 0x3e00008  jr          $ra
label_22e9f0:
    if (ctx->pc == 0x22E9F0u) {
        ctx->pc = 0x22E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E9ECu;
        // 0x22e9f0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22E9F4u;
        goto label_22e9f4;
    }
    ctx->pc = 0x22E9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E9ECu;
        // 0x22e9f0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E9F4u;
label_22e9f4:
    // 0x22e9f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22e9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22e9f8:
    // 0x22e9f8: 0xc08d52c  jal         func_2354B0
label_22e9fc:
    if (ctx->pc == 0x22E9FCu) {
        ctx->pc = 0x22E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E9F8u;
        // 0x22e9fc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EA00u;
        goto label_22ea00;
    }
    ctx->pc = 0x22E9F8u;
    SET_GPR_U32(ctx, 31, 0x22EA00u);
    ctx->pc = 0x22E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E9F8u;
    // 0x22e9fc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22E9F8u, 0x22EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EA00u;
label_22ea00:
    // 0x22ea00: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
label_22ea04:
    if (ctx->pc == 0x22EA04u) {
        ctx->pc = 0x22EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EA00u;
        // 0x22ea04: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EA08u;
        goto label_fallthrough_0x22ea00;
    }
    ctx->pc = 0x22EA00u;
    {
        const bool branch_taken_0x22ea00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EA00u;
        // 0x22ea04: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ea00) {
            ctx->pc = 0x22E87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e87c;
        }
    }
label_fallthrough_0x22ea00:
    ctx->pc = 0x22EA08u;
}
