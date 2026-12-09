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

// Function: sub_0025AB98
// Address: 0x25ab98 - 0x25af28
void sub_0025AB98_0x25ab98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AB98_0x25ab98");
#endif

    switch (ctx->pc) {
        case 0x25ab98u: goto label_25ab98;
        case 0x25ab9cu: goto label_25ab9c;
        case 0x25aba0u: goto label_25aba0;
        case 0x25aba4u: goto label_25aba4;
        case 0x25aba8u: goto label_25aba8;
        case 0x25abacu: goto label_25abac;
        case 0x25abb0u: goto label_25abb0;
        case 0x25abb4u: goto label_25abb4;
        case 0x25abb8u: goto label_25abb8;
        case 0x25abbcu: goto label_25abbc;
        case 0x25abc0u: goto label_25abc0;
        case 0x25abc4u: goto label_25abc4;
        case 0x25abc8u: goto label_25abc8;
        case 0x25abccu: goto label_25abcc;
        case 0x25abd0u: goto label_25abd0;
        case 0x25abd4u: goto label_25abd4;
        case 0x25abd8u: goto label_25abd8;
        case 0x25abdcu: goto label_25abdc;
        case 0x25abe0u: goto label_25abe0;
        case 0x25abe4u: goto label_25abe4;
        case 0x25abe8u: goto label_25abe8;
        case 0x25abecu: goto label_25abec;
        case 0x25abf0u: goto label_25abf0;
        case 0x25abf4u: goto label_25abf4;
        case 0x25abf8u: goto label_25abf8;
        case 0x25abfcu: goto label_25abfc;
        case 0x25ac00u: goto label_25ac00;
        case 0x25ac04u: goto label_25ac04;
        case 0x25ac08u: goto label_25ac08;
        case 0x25ac0cu: goto label_25ac0c;
        case 0x25ac10u: goto label_25ac10;
        case 0x25ac14u: goto label_25ac14;
        case 0x25ac18u: goto label_25ac18;
        case 0x25ac1cu: goto label_25ac1c;
        case 0x25ac20u: goto label_25ac20;
        case 0x25ac24u: goto label_25ac24;
        case 0x25ac28u: goto label_25ac28;
        case 0x25ac2cu: goto label_25ac2c;
        case 0x25ac30u: goto label_25ac30;
        case 0x25ac34u: goto label_25ac34;
        case 0x25ac38u: goto label_25ac38;
        case 0x25ac3cu: goto label_25ac3c;
        case 0x25ac40u: goto label_25ac40;
        case 0x25ac44u: goto label_25ac44;
        case 0x25ac48u: goto label_25ac48;
        case 0x25ac4cu: goto label_25ac4c;
        case 0x25ac50u: goto label_25ac50;
        case 0x25ac54u: goto label_25ac54;
        case 0x25ac58u: goto label_25ac58;
        case 0x25ac5cu: goto label_25ac5c;
        case 0x25ac60u: goto label_25ac60;
        case 0x25ac64u: goto label_25ac64;
        case 0x25ac68u: goto label_25ac68;
        case 0x25ac6cu: goto label_25ac6c;
        case 0x25ac70u: goto label_25ac70;
        case 0x25ac74u: goto label_25ac74;
        case 0x25ac78u: goto label_25ac78;
        case 0x25ac7cu: goto label_25ac7c;
        case 0x25ac80u: goto label_25ac80;
        case 0x25ac84u: goto label_25ac84;
        case 0x25ac88u: goto label_25ac88;
        case 0x25ac8cu: goto label_25ac8c;
        case 0x25ac90u: goto label_25ac90;
        case 0x25ac94u: goto label_25ac94;
        case 0x25ac98u: goto label_25ac98;
        case 0x25ac9cu: goto label_25ac9c;
        case 0x25aca0u: goto label_25aca0;
        case 0x25aca4u: goto label_25aca4;
        case 0x25aca8u: goto label_25aca8;
        case 0x25acacu: goto label_25acac;
        case 0x25acb0u: goto label_25acb0;
        case 0x25acb4u: goto label_25acb4;
        case 0x25acb8u: goto label_25acb8;
        case 0x25acbcu: goto label_25acbc;
        case 0x25acc0u: goto label_25acc0;
        case 0x25acc4u: goto label_25acc4;
        case 0x25acc8u: goto label_25acc8;
        case 0x25acccu: goto label_25accc;
        case 0x25acd0u: goto label_25acd0;
        case 0x25acd4u: goto label_25acd4;
        case 0x25acd8u: goto label_25acd8;
        case 0x25acdcu: goto label_25acdc;
        case 0x25ace0u: goto label_25ace0;
        case 0x25ace4u: goto label_25ace4;
        case 0x25ace8u: goto label_25ace8;
        case 0x25acecu: goto label_25acec;
        case 0x25acf0u: goto label_25acf0;
        case 0x25acf4u: goto label_25acf4;
        case 0x25acf8u: goto label_25acf8;
        case 0x25acfcu: goto label_25acfc;
        case 0x25ad00u: goto label_25ad00;
        case 0x25ad04u: goto label_25ad04;
        case 0x25ad08u: goto label_25ad08;
        case 0x25ad0cu: goto label_25ad0c;
        case 0x25ad10u: goto label_25ad10;
        case 0x25ad14u: goto label_25ad14;
        case 0x25ad18u: goto label_25ad18;
        case 0x25ad1cu: goto label_25ad1c;
        case 0x25ad20u: goto label_25ad20;
        case 0x25ad24u: goto label_25ad24;
        case 0x25ad28u: goto label_25ad28;
        case 0x25ad2cu: goto label_25ad2c;
        case 0x25ad30u: goto label_25ad30;
        case 0x25ad34u: goto label_25ad34;
        case 0x25ad38u: goto label_25ad38;
        case 0x25ad3cu: goto label_25ad3c;
        case 0x25ad40u: goto label_25ad40;
        case 0x25ad44u: goto label_25ad44;
        case 0x25ad48u: goto label_25ad48;
        case 0x25ad4cu: goto label_25ad4c;
        case 0x25ad50u: goto label_25ad50;
        case 0x25ad54u: goto label_25ad54;
        case 0x25ad58u: goto label_25ad58;
        case 0x25ad5cu: goto label_25ad5c;
        case 0x25ad60u: goto label_25ad60;
        case 0x25ad64u: goto label_25ad64;
        case 0x25ad68u: goto label_25ad68;
        case 0x25ad6cu: goto label_25ad6c;
        case 0x25ad70u: goto label_25ad70;
        case 0x25ad74u: goto label_25ad74;
        case 0x25ad78u: goto label_25ad78;
        case 0x25ad7cu: goto label_25ad7c;
        case 0x25ad80u: goto label_25ad80;
        case 0x25ad84u: goto label_25ad84;
        case 0x25ad88u: goto label_25ad88;
        case 0x25ad8cu: goto label_25ad8c;
        case 0x25ad90u: goto label_25ad90;
        case 0x25ad94u: goto label_25ad94;
        case 0x25ad98u: goto label_25ad98;
        case 0x25ad9cu: goto label_25ad9c;
        case 0x25ada0u: goto label_25ada0;
        case 0x25ada4u: goto label_25ada4;
        case 0x25ada8u: goto label_25ada8;
        case 0x25adacu: goto label_25adac;
        case 0x25adb0u: goto label_25adb0;
        case 0x25adb4u: goto label_25adb4;
        case 0x25adb8u: goto label_25adb8;
        case 0x25adbcu: goto label_25adbc;
        case 0x25adc0u: goto label_25adc0;
        case 0x25adc4u: goto label_25adc4;
        case 0x25adc8u: goto label_25adc8;
        case 0x25adccu: goto label_25adcc;
        case 0x25add0u: goto label_25add0;
        case 0x25add4u: goto label_25add4;
        case 0x25add8u: goto label_25add8;
        case 0x25addcu: goto label_25addc;
        case 0x25ade0u: goto label_25ade0;
        case 0x25ade4u: goto label_25ade4;
        case 0x25ade8u: goto label_25ade8;
        case 0x25adecu: goto label_25adec;
        case 0x25adf0u: goto label_25adf0;
        case 0x25adf4u: goto label_25adf4;
        case 0x25adf8u: goto label_25adf8;
        case 0x25adfcu: goto label_25adfc;
        case 0x25ae00u: goto label_25ae00;
        case 0x25ae04u: goto label_25ae04;
        case 0x25ae08u: goto label_25ae08;
        case 0x25ae0cu: goto label_25ae0c;
        case 0x25ae10u: goto label_25ae10;
        case 0x25ae14u: goto label_25ae14;
        case 0x25ae18u: goto label_25ae18;
        case 0x25ae1cu: goto label_25ae1c;
        case 0x25ae20u: goto label_25ae20;
        case 0x25ae24u: goto label_25ae24;
        case 0x25ae28u: goto label_25ae28;
        case 0x25ae2cu: goto label_25ae2c;
        case 0x25ae30u: goto label_25ae30;
        case 0x25ae34u: goto label_25ae34;
        case 0x25ae38u: goto label_25ae38;
        case 0x25ae3cu: goto label_25ae3c;
        case 0x25ae40u: goto label_25ae40;
        case 0x25ae44u: goto label_25ae44;
        case 0x25ae48u: goto label_25ae48;
        case 0x25ae4cu: goto label_25ae4c;
        case 0x25ae50u: goto label_25ae50;
        case 0x25ae54u: goto label_25ae54;
        case 0x25ae58u: goto label_25ae58;
        case 0x25ae5cu: goto label_25ae5c;
        case 0x25ae60u: goto label_25ae60;
        case 0x25ae64u: goto label_25ae64;
        case 0x25ae68u: goto label_25ae68;
        case 0x25ae6cu: goto label_25ae6c;
        case 0x25ae70u: goto label_25ae70;
        case 0x25ae74u: goto label_25ae74;
        case 0x25ae78u: goto label_25ae78;
        case 0x25ae7cu: goto label_25ae7c;
        case 0x25ae80u: goto label_25ae80;
        case 0x25ae84u: goto label_25ae84;
        case 0x25ae88u: goto label_25ae88;
        case 0x25ae8cu: goto label_25ae8c;
        case 0x25ae90u: goto label_25ae90;
        case 0x25ae94u: goto label_25ae94;
        case 0x25ae98u: goto label_25ae98;
        case 0x25ae9cu: goto label_25ae9c;
        case 0x25aea0u: goto label_25aea0;
        case 0x25aea4u: goto label_25aea4;
        case 0x25aea8u: goto label_25aea8;
        case 0x25aeacu: goto label_25aeac;
        case 0x25aeb0u: goto label_25aeb0;
        case 0x25aeb4u: goto label_25aeb4;
        case 0x25aeb8u: goto label_25aeb8;
        case 0x25aebcu: goto label_25aebc;
        case 0x25aec0u: goto label_25aec0;
        case 0x25aec4u: goto label_25aec4;
        case 0x25aec8u: goto label_25aec8;
        case 0x25aeccu: goto label_25aecc;
        case 0x25aed0u: goto label_25aed0;
        case 0x25aed4u: goto label_25aed4;
        case 0x25aed8u: goto label_25aed8;
        case 0x25aedcu: goto label_25aedc;
        case 0x25aee0u: goto label_25aee0;
        case 0x25aee4u: goto label_25aee4;
        case 0x25aee8u: goto label_25aee8;
        case 0x25aeecu: goto label_25aeec;
        case 0x25aef0u: goto label_25aef0;
        case 0x25aef4u: goto label_25aef4;
        case 0x25aef8u: goto label_25aef8;
        case 0x25aefcu: goto label_25aefc;
        case 0x25af00u: goto label_25af00;
        case 0x25af04u: goto label_25af04;
        case 0x25af08u: goto label_25af08;
        case 0x25af0cu: goto label_25af0c;
        case 0x25af10u: goto label_25af10;
        case 0x25af14u: goto label_25af14;
        case 0x25af18u: goto label_25af18;
        case 0x25af1cu: goto label_25af1c;
        case 0x25af20u: goto label_25af20;
        case 0x25af24u: goto label_25af24;
        default: break;
    }

    ctx->pc = 0x25ab98u;

label_25ab98:
    // 0x25ab98: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x25ab98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_25ab9c:
    // 0x25ab9c: 0x250800a8  addiu       $t0, $t0, 0xA8
    ctx->pc = 0x25ab9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 168));
label_25aba0:
    // 0x25aba0: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x25aba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
label_25aba4:
    // 0x25aba4: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25aba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25aba8:
    // 0x25aba8: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x25aba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
label_25abac:
    // 0x25abac: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x25abacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
label_25abb0:
    // 0x25abb0: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x25abb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_25abb4:
    // 0x25abb4: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x25abb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
label_25abb8:
    // 0x25abb8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x25abb8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25abbc:
    // 0x25abbc: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x25abbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_25abc0:
    // 0x25abc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25abc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25abc4:
    // 0x25abc4: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x25abc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_25abc8:
    // 0x25abc8: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x25abc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_25abcc:
    // 0x25abcc: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x25abccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
label_25abd0:
    // 0x25abd0: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x25abd0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_25abd4:
    // 0x25abd4: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x25abd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
label_25abd8:
    // 0x25abd8: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x25abd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
label_25abdc:
    // 0x25abdc: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x25abdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
label_25abe0:
    // 0x25abe0: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25abe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_25abe4:
    // 0x25abe4: 0xc07b692  jal         func_1EDA48
label_25abe8:
    if (ctx->pc == 0x25ABE8u) {
        ctx->pc = 0x25ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABE4u;
        // 0x25abe8: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ABECu;
        goto label_25abec;
    }
    ctx->pc = 0x25ABE4u;
    SET_GPR_U32(ctx, 31, 0x25ABECu);
    ctx->pc = 0x25ABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ABE4u;
    // 0x25abe8: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x25ABE4u, 0x25ABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ABECu;
label_25abec:
    // 0x25abec: 0xc07bb68  jal         func_1EEDA0
label_25abf0:
    if (ctx->pc == 0x25ABF0u) {
        ctx->pc = 0x25ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABECu;
        // 0x25abf0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ABF4u;
        goto label_25abf4;
    }
    ctx->pc = 0x25ABECu;
    SET_GPR_U32(ctx, 31, 0x25ABF4u);
    ctx->pc = 0x25ABF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ABECu;
    // 0x25abf0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x25ABECu, 0x25ABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ABF4u;
label_25abf4:
    // 0x25abf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25abf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25abf8:
    // 0x25abf8: 0xc097e2a  jal         func_25F8A8
label_25abfc:
    if (ctx->pc == 0x25ABFCu) {
        ctx->pc = 0x25ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABF8u;
        // 0x25abfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AC00u;
        goto label_25ac00;
    }
    ctx->pc = 0x25ABF8u;
    SET_GPR_U32(ctx, 31, 0x25AC00u);
    ctx->pc = 0x25ABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ABF8u;
    // 0x25abfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25ABF8u, 0x25AC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AC00u;
label_25ac00:
    // 0x25ac00: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x25ac00u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_25ac04:
    // 0x25ac04: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x25ac04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
label_25ac08:
    // 0x25ac08: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x25ac08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
label_25ac0c:
    // 0x25ac0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25ac0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25ac10:
    // 0x25ac10: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x25ac10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_25ac14:
    // 0x25ac14: 0x25af000c  addiu       $t7, $t5, 0xC
    ctx->pc = 0x25ac14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_25ac18:
    // 0x25ac18: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25ac18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_25ac1c:
    // 0x25ac1c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x25ac1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_25ac20:
    // 0x25ac20: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x25ac20u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
label_25ac24:
    // 0x25ac24: 0x8fae0058  lw          $t6, 0x58($sp)
    ctx->pc = 0x25ac24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_25ac28:
    // 0x25ac28: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x25ac28u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_25ac2c:
    // 0x25ac2c: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
label_25ac30:
    if (ctx->pc == 0x25AC30u) {
        ctx->pc = 0x25AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC2Cu;
        // 0x25ac30: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AC34u;
        goto label_25ac34;
    }
    ctx->pc = 0x25AC2Cu;
    {
        const bool branch_taken_0x25ac2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC2Cu;
        // 0x25ac30: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ac2c) {
            ctx->pc = 0x25ACC4u;
            goto label_25acc4;
        }
    }
    ctx->pc = 0x25AC34u;
label_25ac34:
    // 0x25ac34: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x25ac34u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25ac38:
    // 0x25ac38: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25ac3c:
    if (ctx->pc == 0x25AC3Cu) {
        ctx->pc = 0x25AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC38u;
        // 0x25ac3c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AC40u;
        goto label_25ac40;
    }
    ctx->pc = 0x25AC38u;
    {
        const bool branch_taken_0x25ac38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC38u;
        // 0x25ac3c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ac38) {
            ctx->pc = 0x25AC68u;
            goto label_25ac68;
        }
    }
    ctx->pc = 0x25AC40u;
label_25ac40:
    // 0x25ac40: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25ac44:
    // 0x25ac44: 0x504000a4  beql        $v0, $zero, . + 4 + (0xA4 << 2)
label_25ac48:
    if (ctx->pc == 0x25AC48u) {
        ctx->pc = 0x25AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC44u;
        // 0x25ac48: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AC4Cu;
        goto label_25ac4c;
    }
    ctx->pc = 0x25AC44u;
    {
        const bool branch_taken_0x25ac44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ac44) {
            ctx->pc = 0x25AC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AC44u;
            // 0x25ac48: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AED8u;
            goto label_25aed8;
        }
    }
    ctx->pc = 0x25AC4Cu;
label_25ac4c:
    // 0x25ac4c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25ac4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25ac50:
    // 0x25ac50: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25ac50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25ac54:
    // 0x25ac54: 0x51e000a0  beql        $t7, $zero, . + 4 + (0xA0 << 2)
label_25ac58:
    if (ctx->pc == 0x25AC58u) {
        ctx->pc = 0x25AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC54u;
        // 0x25ac58: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AC5Cu;
        goto label_25ac5c;
    }
    ctx->pc = 0x25AC54u;
    {
        const bool branch_taken_0x25ac54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ac54) {
            ctx->pc = 0x25AC58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AC54u;
            // 0x25ac58: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AED8u;
            goto label_25aed8;
        }
    }
    ctx->pc = 0x25AC5Cu;
label_25ac5c:
    // 0x25ac5c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25ac5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25ac60:
    // 0x25ac60: 0x145e0003  bne         $v0, $fp, . + 4 + (0x3 << 2)
label_25ac64:
    if (ctx->pc == 0x25AC64u) {
        ctx->pc = 0x25AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC60u;
        // 0x25ac64: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AC68u;
        goto label_25ac68;
    }
    ctx->pc = 0x25AC60u;
    {
        const bool branch_taken_0x25ac60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x25AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC60u;
        // 0x25ac64: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ac60) {
            ctx->pc = 0x25AC70u;
            goto label_25ac70;
        }
    }
    ctx->pc = 0x25AC68u;
label_25ac68:
    // 0x25ac68: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x25ac68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25ac6c:
    // 0x25ac6c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x25ac6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_25ac70:
    // 0x25ac70: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25ac74:
    if (ctx->pc == 0x25AC74u) {
        ctx->pc = 0x25AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC70u;
        // 0x25ac74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AC78u;
        goto label_25ac78;
    }
    ctx->pc = 0x25AC70u;
    {
        const bool branch_taken_0x25ac70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC70u;
        // 0x25ac74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ac70) {
            ctx->pc = 0x25AC88u;
            goto label_25ac88;
        }
    }
    ctx->pc = 0x25AC78u;
label_25ac78:
    // 0x25ac78: 0xc098042  jal         func_260108
label_25ac7c:
    if (ctx->pc == 0x25AC7Cu) {
        ctx->pc = 0x25AC80u;
        goto label_25ac80;
    }
    ctx->pc = 0x25AC78u;
    SET_GPR_U32(ctx, 31, 0x25AC80u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25AC78u, 0x25AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AC80u;
label_25ac80:
    // 0x25ac80: 0x145e0002  bne         $v0, $fp, . + 4 + (0x2 << 2)
label_25ac84:
    if (ctx->pc == 0x25AC84u) {
        ctx->pc = 0x25AC88u;
        goto label_25ac88;
    }
    ctx->pc = 0x25AC80u;
    {
        const bool branch_taken_0x25ac80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x25ac80) {
            ctx->pc = 0x25AC8Cu;
            goto label_25ac8c;
        }
    }
    ctx->pc = 0x25AC88u;
label_25ac88:
    // 0x25ac88: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25ac88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25ac8c:
    // 0x25ac8c: 0x12a0008e  beqz        $s5, . + 4 + (0x8E << 2)
label_25ac90:
    if (ctx->pc == 0x25AC90u) {
        ctx->pc = 0x25AC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC8Cu;
        // 0x25ac90: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AC94u;
        goto label_25ac94;
    }
    ctx->pc = 0x25AC8Cu;
    {
        const bool branch_taken_0x25ac8c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC8Cu;
        // 0x25ac90: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ac8c) {
            ctx->pc = 0x25AEC8u;
            goto label_25aec8;
        }
    }
    ctx->pc = 0x25AC94u;
label_25ac94:
    // 0x25ac94: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25ac98:
    if (ctx->pc == 0x25AC98u) {
        ctx->pc = 0x25AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC94u;
        // 0x25ac98: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AC9Cu;
        goto label_25ac9c;
    }
    ctx->pc = 0x25AC94u;
    {
        const bool branch_taken_0x25ac94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ac94) {
            ctx->pc = 0x25AC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AC94u;
            // 0x25ac98: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AC9Cu;
            goto label_25ac9c;
        }
    }
    ctx->pc = 0x25AC9Cu;
label_25ac9c:
    // 0x25ac9c: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x25ac9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_25aca0:
    // 0x25aca0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_25aca4:
    if (ctx->pc == 0x25ACA4u) {
        ctx->pc = 0x25ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACA0u;
        // 0x25aca4: 0x324d00ff  andi        $t5, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ACA8u;
        goto label_25aca8;
    }
    ctx->pc = 0x25ACA0u;
    {
        const bool branch_taken_0x25aca0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACA0u;
        // 0x25aca4: 0x324d00ff  andi        $t5, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aca0) {
            ctx->pc = 0x25ACC0u;
            goto label_25acc0;
        }
    }
    ctx->pc = 0x25ACA8u;
label_25aca8:
    // 0x25aca8: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x25aca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_25acac:
    // 0x25acac: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x25acacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_25acb0:
    // 0x25acb0: 0x81ee0001  lb          $t6, 0x1($t7)
    ctx->pc = 0x25acb0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
label_25acb4:
    // 0x25acb4: 0x31ce0004  andi        $t6, $t6, 0x4
    ctx->pc = 0x25acb4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_25acb8:
    // 0x25acb8: 0x55c0006b  bnel        $t6, $zero, . + 4 + (0x6B << 2)
label_25acbc:
    if (ctx->pc == 0x25ACBCu) {
        ctx->pc = 0x25ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACB8u;
        // 0x25acbc: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ACC0u;
        goto label_25acc0;
    }
    ctx->pc = 0x25ACB8u;
    {
        const bool branch_taken_0x25acb8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x25acb8) {
            ctx->pc = 0x25ACBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25ACB8u;
            // 0x25acbc: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AE68u;
            goto label_25ae68;
        }
    }
    ctx->pc = 0x25ACC0u;
label_25acc0:
    // 0x25acc0: 0x8fae0058  lw          $t6, 0x58($sp)
    ctx->pc = 0x25acc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_25acc4:
    // 0x25acc4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x25acc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25acc8:
    // 0x25acc8: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
label_25accc:
    if (ctx->pc == 0x25ACCCu) {
        ctx->pc = 0x25ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACC8u;
        // 0x25accc: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ACD0u;
        goto label_25acd0;
    }
    ctx->pc = 0x25ACC8u;
    {
        const bool branch_taken_0x25acc8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x25ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACC8u;
        // 0x25accc: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25acc8) {
            ctx->pc = 0x25ACD8u;
            goto label_25acd8;
        }
    }
    ctx->pc = 0x25ACD0u;
label_25acd0:
    // 0x25acd0: 0x55cf0061  bnel        $t6, $t7, . + 4 + (0x61 << 2)
label_25acd4:
    if (ctx->pc == 0x25ACD4u) {
        ctx->pc = 0x25ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACD0u;
        // 0x25acd4: 0x8e8f0000  lw          $t7, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ACD8u;
        goto label_25acd8;
    }
    ctx->pc = 0x25ACD0u;
    {
        const bool branch_taken_0x25acd0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x25acd0) {
            ctx->pc = 0x25ACD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25ACD0u;
            // 0x25acd4: 0x8e8f0000  lw          $t7, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AE58u;
            goto label_25ae58;
        }
    }
    ctx->pc = 0x25ACD8u;
label_25acd8:
    // 0x25acd8: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x25acd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_25acdc:
    // 0x25acdc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x25acdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_25ace0:
    // 0x25ace0: 0x91ec7198  lbu         $t4, 0x7198($t7)
    ctx->pc = 0x25ace0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 29080)));
label_25ace4:
    // 0x25ace4: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x25ace4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
label_25ace8:
    // 0x25ace8: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x25ace8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_25acec:
    // 0x25acec: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x25acecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
label_25acf0:
    // 0x25acf0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x25acf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_25acf4:
    // 0x25acf4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25acf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25acf8:
    // 0x25acf8: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x25acf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_25acfc:
    // 0x25acfc: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x25acfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_25ad00:
    // 0x25ad00: 0xa1cc0000  sb          $t4, 0x0($t6)
    ctx->pc = 0x25ad00u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 12));
label_25ad04:
    // 0x25ad04: 0xc07c8c2  jal         func_1F2308
label_25ad08:
    if (ctx->pc == 0x25AD08u) {
        ctx->pc = 0x25AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD04u;
        // 0x25ad08: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AD0Cu;
        goto label_25ad0c;
    }
    ctx->pc = 0x25AD04u;
    SET_GPR_U32(ctx, 31, 0x25AD0Cu);
    ctx->pc = 0x25AD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AD04u;
    // 0x25ad08: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2308u, 0x25AD04u, 0x25AD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AD0Cu;
label_25ad0c:
    // 0x25ad0c: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x25ad0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_25ad10:
    // 0x25ad10: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x25ad10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
label_25ad14:
    // 0x25ad14: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
label_25ad18:
    if (ctx->pc == 0x25AD18u) {
        ctx->pc = 0x25AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD14u;
        // 0x25ad18: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AD1Cu;
        goto label_25ad1c;
    }
    ctx->pc = 0x25AD14u;
    {
        const bool branch_taken_0x25ad14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD14u;
        // 0x25ad18: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ad14) {
            ctx->pc = 0x25AD54u;
            goto label_25ad54;
        }
    }
    ctx->pc = 0x25AD1Cu;
label_25ad1c:
    // 0x25ad1c: 0xdfad0050  ld          $t5, 0x50($sp)
    ctx->pc = 0x25ad1cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_25ad20:
    // 0x25ad20: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x25ad20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
label_25ad24:
    // 0x25ad24: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x25ad24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_25ad28:
    // 0x25ad28: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x25ad28u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
label_25ad2c:
    // 0x25ad2c: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
label_25ad30:
    if (ctx->pc == 0x25AD30u) {
        ctx->pc = 0x25AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD2Cu;
        // 0x25ad30: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AD34u;
        goto label_25ad34;
    }
    ctx->pc = 0x25AD2Cu;
    {
        const bool branch_taken_0x25ad2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD2Cu;
        // 0x25ad30: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ad2c) {
            ctx->pc = 0x25AD58u;
            goto label_25ad58;
        }
    }
    ctx->pc = 0x25AD34u;
label_25ad34:
    // 0x25ad34: 0x8fae0058  lw          $t6, 0x58($sp)
    ctx->pc = 0x25ad34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_25ad38:
    // 0x25ad38: 0x39cf0002  xori        $t7, $t6, 0x2
    ctx->pc = 0x25ad38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)2);
label_25ad3c:
    // 0x25ad3c: 0x65aef894  daddiu      $t6, $t5, -0x76C
    ctx->pc = 0x25ad3cu;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 13) + (int64_t)(int32_t)4294965396);
label_25ad40:
    // 0x25ad40: 0x1cf680b  movn        $t5, $t6, $t7
    ctx->pc = 0x25ad40u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
label_25ad44:
    // 0x25ad44: 0xffad0050  sd          $t5, 0x50($sp)
    ctx->pc = 0x25ad44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 13));
label_25ad48:
    // 0x25ad48: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x25ad48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25ad4c:
    // 0x25ad4c: 0xaeef0014  sw          $t7, 0x14($s7)
    ctx->pc = 0x25ad4cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 20), GPR_U32(ctx, 15));
label_25ad50:
    // 0x25ad50: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25ad50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25ad54:
    // 0x25ad54: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x25ad54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25ad58:
    // 0x25ad58: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25ad5c:
    if (ctx->pc == 0x25AD5Cu) {
        ctx->pc = 0x25AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD58u;
        // 0x25ad5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AD60u;
        goto label_25ad60;
    }
    ctx->pc = 0x25AD58u;
    {
        const bool branch_taken_0x25ad58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD58u;
        // 0x25ad5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ad58) {
            ctx->pc = 0x25AD88u;
            goto label_25ad88;
        }
    }
    ctx->pc = 0x25AD60u;
label_25ad60:
    // 0x25ad60: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25ad60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25ad64:
    // 0x25ad64: 0x50400036  beql        $v0, $zero, . + 4 + (0x36 << 2)
label_25ad68:
    if (ctx->pc == 0x25AD68u) {
        ctx->pc = 0x25AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD64u;
        // 0x25ad68: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AD6Cu;
        goto label_25ad6c;
    }
    ctx->pc = 0x25AD64u;
    {
        const bool branch_taken_0x25ad64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ad64) {
            ctx->pc = 0x25AD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AD64u;
            // 0x25ad68: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AE40u;
            goto label_25ae40;
        }
    }
    ctx->pc = 0x25AD6Cu;
label_25ad6c:
    // 0x25ad6c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25ad6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25ad70:
    // 0x25ad70: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25ad70u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25ad74:
    // 0x25ad74: 0x51e00032  beql        $t7, $zero, . + 4 + (0x32 << 2)
label_25ad78:
    if (ctx->pc == 0x25AD78u) {
        ctx->pc = 0x25AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD74u;
        // 0x25ad78: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AD7Cu;
        goto label_25ad7c;
    }
    ctx->pc = 0x25AD74u;
    {
        const bool branch_taken_0x25ad74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ad74) {
            ctx->pc = 0x25AD78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AD74u;
            // 0x25ad78: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AE40u;
            goto label_25ae40;
        }
    }
    ctx->pc = 0x25AD7Cu;
label_25ad7c:
    // 0x25ad7c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25ad7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25ad80:
    // 0x25ad80: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
label_25ad84:
    if (ctx->pc == 0x25AD84u) {
        ctx->pc = 0x25AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD80u;
        // 0x25ad84: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AD88u;
        goto label_25ad88;
    }
    ctx->pc = 0x25AD80u;
    {
        const bool branch_taken_0x25ad80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x25AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD80u;
        // 0x25ad84: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ad80) {
            ctx->pc = 0x25AD90u;
            goto label_25ad90;
        }
    }
    ctx->pc = 0x25AD88u;
label_25ad88:
    // 0x25ad88: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x25ad88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25ad8c:
    // 0x25ad8c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x25ad8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_25ad90:
    // 0x25ad90: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25ad94:
    if (ctx->pc == 0x25AD94u) {
        ctx->pc = 0x25AD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD90u;
        // 0x25ad94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AD98u;
        goto label_25ad98;
    }
    ctx->pc = 0x25AD90u;
    {
        const bool branch_taken_0x25ad90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD90u;
        // 0x25ad94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ad90) {
            ctx->pc = 0x25ADA8u;
            goto label_25ada8;
        }
    }
    ctx->pc = 0x25AD98u;
label_25ad98:
    // 0x25ad98: 0xc098042  jal         func_260108
label_25ad9c:
    if (ctx->pc == 0x25AD9Cu) {
        ctx->pc = 0x25ADA0u;
        goto label_25ada0;
    }
    ctx->pc = 0x25AD98u;
    SET_GPR_U32(ctx, 31, 0x25ADA0u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25AD98u, 0x25ADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ADA0u;
label_25ada0:
    // 0x25ada0: 0x14520002  bne         $v0, $s2, . + 4 + (0x2 << 2)
label_25ada4:
    if (ctx->pc == 0x25ADA4u) {
        ctx->pc = 0x25ADA8u;
        goto label_25ada8;
    }
    ctx->pc = 0x25ADA0u;
    {
        const bool branch_taken_0x25ada0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x25ada0) {
            ctx->pc = 0x25ADACu;
            goto label_25adac;
        }
    }
    ctx->pc = 0x25ADA8u;
label_25ada8:
    // 0x25ada8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25ada8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25adac:
    // 0x25adac: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
label_25adb0:
    if (ctx->pc == 0x25ADB0u) {
        ctx->pc = 0x25ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ADACu;
        // 0x25adb0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ADB4u;
        goto label_25adb4;
    }
    ctx->pc = 0x25ADACu;
    {
        const bool branch_taken_0x25adac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ADACu;
        // 0x25adb0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25adac) {
            ctx->pc = 0x25AE2Cu;
            goto label_25ae2c;
        }
    }
    ctx->pc = 0x25ADB4u;
label_25adb4:
    // 0x25adb4: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25adb8:
    if (ctx->pc == 0x25ADB8u) {
        ctx->pc = 0x25ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ADB4u;
        // 0x25adb8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ADBCu;
        goto label_25adbc;
    }
    ctx->pc = 0x25ADB4u;
    {
        const bool branch_taken_0x25adb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25adb4) {
            ctx->pc = 0x25ADB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25ADB4u;
            // 0x25adb8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25ADBCu;
            goto label_25adbc;
        }
    }
    ctx->pc = 0x25ADBCu;
label_25adbc:
    // 0x25adbc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_25adc0:
    if (ctx->pc == 0x25ADC0u) {
        ctx->pc = 0x25ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ADBCu;
        // 0x25adc0: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ADC4u;
        goto label_25adc4;
    }
    ctx->pc = 0x25ADBCu;
    {
        const bool branch_taken_0x25adbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ADBCu;
        // 0x25adc0: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25adbc) {
            ctx->pc = 0x25ADD4u;
            goto label_25add4;
        }
    }
    ctx->pc = 0x25ADC4u;
label_25adc4:
    // 0x25adc4: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x25adc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_25adc8:
    // 0x25adc8: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x25adc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
label_25adcc:
    // 0x25adcc: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x25adccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_25add0:
    // 0x25add0: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x25add0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25add4:
    // 0x25add4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x25add4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_25add8:
    // 0x25add8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x25add8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25addc:
    // 0x25addc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x25addcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_25ade0:
    // 0x25ade0: 0xaecf0000  sw          $t7, 0x0($s6)
    ctx->pc = 0x25ade0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 15));
label_25ade4:
    // 0x25ade4: 0xaece0004  sw          $t6, 0x4($s6)
    ctx->pc = 0x25ade4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 14));
label_25ade8:
    // 0x25ade8: 0xc093508  jal         func_24D420
label_25adec:
    if (ctx->pc == 0x25ADECu) {
        ctx->pc = 0x25ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ADE8u;
        // 0x25adec: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ADF0u;
        goto label_25adf0;
    }
    ctx->pc = 0x25ADE8u;
    SET_GPR_U32(ctx, 31, 0x25ADF0u);
    ctx->pc = 0x25ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ADE8u;
    // 0x25adec: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25ADE8u, 0x25ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ADF0u;
label_25adf0:
    // 0x25adf0: 0xc07b60a  jal         func_1ED828
label_25adf4:
    if (ctx->pc == 0x25ADF4u) {
        ctx->pc = 0x25ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ADF0u;
        // 0x25adf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ADF8u;
        goto label_25adf8;
    }
    ctx->pc = 0x25ADF0u;
    SET_GPR_U32(ctx, 31, 0x25ADF8u);
    ctx->pc = 0x25ADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ADF0u;
    // 0x25adf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25ADF0u, 0x25ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ADF8u;
label_25adf8:
    // 0x25adf8: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x25adf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_25adfc:
    // 0x25adfc: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x25adfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_25ae00:
    // 0x25ae00: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x25ae00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_25ae04:
    // 0x25ae04: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x25ae04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_25ae08:
    // 0x25ae08: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x25ae08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_25ae0c:
    // 0x25ae0c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x25ae0cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_25ae10:
    // 0x25ae10: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x25ae10u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_25ae14:
    // 0x25ae14: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x25ae14u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_25ae18:
    // 0x25ae18: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x25ae18u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_25ae1c:
    // 0x25ae1c: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x25ae1cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_25ae20:
    // 0x25ae20: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x25ae20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_25ae24:
    // 0x25ae24: 0x3e00008  jr          $ra
label_25ae28:
    if (ctx->pc == 0x25AE28u) {
        ctx->pc = 0x25AE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE24u;
        // 0x25ae28: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AE2Cu;
        goto label_25ae2c;
    }
    ctx->pc = 0x25AE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE24u;
        // 0x25ae28: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AE2Cu;
label_25ae2c:
    // 0x25ae2c: 0x1600ffe3  bnez        $s0, . + 4 + (-0x1D << 2)
label_25ae30:
    if (ctx->pc == 0x25AE30u) {
        ctx->pc = 0x25AE34u;
        goto label_25ae34;
    }
    ctx->pc = 0x25AE2Cu;
    {
        const bool branch_taken_0x25ae2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ae2c) {
            ctx->pc = 0x25ADBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25adbc;
        }
    }
    ctx->pc = 0x25AE34u;
label_25ae34:
    // 0x25ae34: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_25ae38:
    if (ctx->pc == 0x25AE38u) {
        ctx->pc = 0x25AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE34u;
        // 0x25ae38: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AE3Cu;
        goto label_25ae3c;
    }
    ctx->pc = 0x25AE34u;
    {
        const bool branch_taken_0x25ae34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE34u;
        // 0x25ae38: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ae34) {
            ctx->pc = 0x25ADBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25adbc;
        }
    }
    ctx->pc = 0x25AE3Cu;
label_25ae3c:
    // 0x25ae3c: 0x0  nop
    ctx->pc = 0x25ae3cu;
    // NOP
label_25ae40:
    // 0x25ae40: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25ae40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25ae44:
    // 0x25ae44: 0x40f809  jalr        $v0
label_25ae48:
    if (ctx->pc == 0x25AE48u) {
        ctx->pc = 0x25AE4Cu;
        goto label_25ae4c;
    }
    ctx->pc = 0x25AE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25AE4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AE44u, 0x25AE4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25AE4Cu;
label_25ae4c:
    // 0x25ae4c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_25ae50:
    if (ctx->pc == 0x25AE50u) {
        ctx->pc = 0x25AE54u;
        goto label_25ae54;
    }
    ctx->pc = 0x25AE4Cu;
    {
        const bool branch_taken_0x25ae4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ae4c) {
            ctx->pc = 0x25AD80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ad80;
        }
    }
    ctx->pc = 0x25AE54u;
label_25ae54:
    // 0x25ae54: 0x0  nop
    ctx->pc = 0x25ae54u;
    // NOP
label_25ae58:
    // 0x25ae58: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x25ae58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_25ae5c:
    // 0x25ae5c: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
label_25ae60:
    if (ctx->pc == 0x25AE60u) {
        ctx->pc = 0x25AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE5Cu;
        // 0x25ae60: 0xae8f0000  sw          $t7, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AE64u;
        goto label_25ae64;
    }
    ctx->pc = 0x25AE5Cu;
    {
        const bool branch_taken_0x25ae5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE5Cu;
        // 0x25ae60: 0xae8f0000  sw          $t7, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ae5c) {
            ctx->pc = 0x25AD50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ad50;
        }
    }
    ctx->pc = 0x25AE64u;
label_25ae64:
    // 0x25ae64: 0x0  nop
    ctx->pc = 0x25ae64u;
    // NOP
label_25ae68:
    // 0x25ae68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25ae68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25ae6c:
    // 0x25ae6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ae6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25ae70:
    // 0x25ae70: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x25ae70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_25ae74:
    // 0x25ae74: 0x40f809  jalr        $v0
label_25ae78:
    if (ctx->pc == 0x25AE78u) {
        ctx->pc = 0x25AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE74u;
        // 0x25ae78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AE7Cu;
        goto label_25ae7c;
    }
    ctx->pc = 0x25AE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25AE7Cu);
        ctx->pc = 0x25AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE74u;
        // 0x25ae78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AE74u, 0x25AE7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25AE7Cu;
label_25ae7c:
    // 0x25ae7c: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x25ae7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25ae80:
    // 0x25ae80: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x25ae80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_25ae84:
    // 0x25ae84: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x25ae84u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_25ae88:
    // 0x25ae88: 0xc093a6c  jal         func_24E9B0
label_25ae8c:
    if (ctx->pc == 0x25AE8Cu) {
        ctx->pc = 0x25AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE88u;
        // 0x25ae8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AE90u;
        goto label_25ae90;
    }
    ctx->pc = 0x25AE88u;
    SET_GPR_U32(ctx, 31, 0x25AE90u);
    ctx->pc = 0x25AE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AE88u;
    // 0x25ae8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x25AE88u, 0x25AE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AE90u;
label_25ae90:
    // 0x25ae90: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25ae90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25ae94:
    // 0x25ae94: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_25ae98:
    if (ctx->pc == 0x25AE98u) {
        ctx->pc = 0x25AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE94u;
        // 0x25ae98: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AE9Cu;
        goto label_25ae9c;
    }
    ctx->pc = 0x25AE94u;
    {
        const bool branch_taken_0x25ae94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE94u;
        // 0x25ae98: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ae94) {
            ctx->pc = 0x25AEA8u;
            goto label_25aea8;
        }
    }
    ctx->pc = 0x25AE9Cu;
label_25ae9c:
    // 0x25ae9c: 0xc098072  jal         func_2601C8
label_25aea0:
    if (ctx->pc == 0x25AEA0u) {
        ctx->pc = 0x25AEA4u;
        goto label_25aea4;
    }
    ctx->pc = 0x25AE9Cu;
    SET_GPR_U32(ctx, 31, 0x25AEA4u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x25AE9Cu, 0x25AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AEA4u;
label_25aea4:
    // 0x25aea4: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x25aea4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_25aea8:
    // 0x25aea8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25aea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25aeac:
    // 0x25aeac: 0xc097e2a  jal         func_25F8A8
label_25aeb0:
    if (ctx->pc == 0x25AEB0u) {
        ctx->pc = 0x25AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AEACu;
        // 0x25aeb0: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AEB4u;
        goto label_25aeb4;
    }
    ctx->pc = 0x25AEACu;
    SET_GPR_U32(ctx, 31, 0x25AEB4u);
    ctx->pc = 0x25AEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AEACu;
    // 0x25aeb0: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25AEACu, 0x25AEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AEB4u;
label_25aeb4:
    // 0x25aeb4: 0x8fae0058  lw          $t6, 0x58($sp)
    ctx->pc = 0x25aeb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_25aeb8:
    // 0x25aeb8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25aeb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25aebc:
    // 0x25aebc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x25aebcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_25aec0:
    // 0x25aec0: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
label_25aec4:
    if (ctx->pc == 0x25AEC4u) {
        ctx->pc = 0x25AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AEC0u;
        // 0x25aec4: 0xafae0058  sw          $t6, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AEC8u;
        goto label_25aec8;
    }
    ctx->pc = 0x25AEC0u;
    {
        const bool branch_taken_0x25aec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AEC0u;
        // 0x25aec4: 0xafae0058  sw          $t6, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aec0) {
            ctx->pc = 0x25AC24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ac24;
        }
    }
    ctx->pc = 0x25AEC8u;
label_25aec8:
    // 0x25aec8: 0x5600ff75  bnel        $s0, $zero, . + 4 + (-0x8B << 2)
label_25aecc:
    if (ctx->pc == 0x25AECCu) {
        ctx->pc = 0x25AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AEC8u;
        // 0x25aecc: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AED0u;
        goto label_25aed0;
    }
    ctx->pc = 0x25AEC8u;
    {
        const bool branch_taken_0x25aec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25aec8) {
            ctx->pc = 0x25AECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AEC8u;
            // 0x25aecc: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25ACA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25aca0;
        }
    }
    ctx->pc = 0x25AED0u;
label_25aed0:
    // 0x25aed0: 0x1000ff72  b           . + 4 + (-0x8E << 2)
label_25aed4:
    if (ctx->pc == 0x25AED4u) {
        ctx->pc = 0x25AED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AED0u;
        // 0x25aed4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AED8u;
        goto label_25aed8;
    }
    ctx->pc = 0x25AED0u;
    {
        const bool branch_taken_0x25aed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AED0u;
        // 0x25aed4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aed0) {
            ctx->pc = 0x25AC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ac9c;
        }
    }
    ctx->pc = 0x25AED8u;
label_25aed8:
    // 0x25aed8: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25aedc:
    // 0x25aedc: 0x40f809  jalr        $v0
label_25aee0:
    if (ctx->pc == 0x25AEE0u) {
        ctx->pc = 0x25AEE4u;
        goto label_25aee4;
    }
    ctx->pc = 0x25AEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25AEE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AEDCu, 0x25AEE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25AEE4u;
label_25aee4:
    // 0x25aee4: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
label_25aee8:
    if (ctx->pc == 0x25AEE8u) {
        ctx->pc = 0x25AEECu;
        goto label_25aeec;
    }
    ctx->pc = 0x25AEE4u;
    {
        const bool branch_taken_0x25aee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25aee4) {
            ctx->pc = 0x25AC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ac60;
        }
    }
    ctx->pc = 0x25AEECu;
label_25aeec:
    // 0x25aeec: 0x0  nop
    ctx->pc = 0x25aeecu;
    // NOP
label_25aef0:
    // 0x25aef0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25aef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25aef4:
    // 0x25aef4: 0xc07b60a  jal         func_1ED828
label_25aef8:
    if (ctx->pc == 0x25AEF8u) {
        ctx->pc = 0x25AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AEF4u;
        // 0x25aef8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AEFCu;
        goto label_25aefc;
    }
    ctx->pc = 0x25AEF4u;
    SET_GPR_U32(ctx, 31, 0x25AEFCu);
    ctx->pc = 0x25AEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AEF4u;
    // 0x25aef8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25AEF4u, 0x25AEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AEFCu;
label_25aefc:
    // 0x25aefc: 0xc07e820  jal         func_1FA080
label_25af00:
    if (ctx->pc == 0x25AF00u) {
        ctx->pc = 0x25AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AEFCu;
        // 0x25af00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AF04u;
        goto label_25af04;
    }
    ctx->pc = 0x25AEFCu;
    SET_GPR_U32(ctx, 31, 0x25AF04u);
    ctx->pc = 0x25AF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AEFCu;
    // 0x25af00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25AEFCu, 0x25AF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF04u;
label_25af04:
    // 0x25af04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25af04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25af08:
    // 0x25af08: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x25af08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_25af0c:
    // 0x25af0c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x25af0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_25af10:
    // 0x25af10: 0xc093508  jal         func_24D420
label_25af14:
    if (ctx->pc == 0x25AF14u) {
        ctx->pc = 0x25AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF10u;
        // 0x25af14: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AF18u;
        goto label_25af18;
    }
    ctx->pc = 0x25AF10u;
    SET_GPR_U32(ctx, 31, 0x25AF18u);
    ctx->pc = 0x25AF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AF10u;
    // 0x25af14: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25AF10u, 0x25AF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF18u;
label_25af18:
    // 0x25af18: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_25af1c:
    if (ctx->pc == 0x25AF1Cu) {
        ctx->pc = 0x25AF20u;
        goto label_25af20;
    }
    ctx->pc = 0x25AF18u;
    {
        const bool branch_taken_0x25af18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25af18) {
            ctx->pc = 0x25AEF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25aef4;
        }
    }
    ctx->pc = 0x25AF20u;
label_25af20:
    // 0x25af20: 0xc07ae84  jal         func_1EBA10
label_25af24:
    if (ctx->pc == 0x25AF24u) {
        ctx->pc = 0x25AF28u;
        goto label_fallthrough_0x25af20;
    }
    ctx->pc = 0x25AF20u;
    SET_GPR_U32(ctx, 31, 0x25AF28u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x25AF20u, 0x25AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x25af20:
    ctx->pc = 0x25AF28u;
}
