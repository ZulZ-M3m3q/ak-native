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

// Function: sub_0022EA08
// Address: 0x22ea08 - 0x22edf0
void sub_0022EA08_0x22ea08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022EA08_0x22ea08");
#endif

    switch (ctx->pc) {
        case 0x22ea08u: goto label_22ea08;
        case 0x22ea0cu: goto label_22ea0c;
        case 0x22ea10u: goto label_22ea10;
        case 0x22ea14u: goto label_22ea14;
        case 0x22ea18u: goto label_22ea18;
        case 0x22ea1cu: goto label_22ea1c;
        case 0x22ea20u: goto label_22ea20;
        case 0x22ea24u: goto label_22ea24;
        case 0x22ea28u: goto label_22ea28;
        case 0x22ea2cu: goto label_22ea2c;
        case 0x22ea30u: goto label_22ea30;
        case 0x22ea34u: goto label_22ea34;
        case 0x22ea38u: goto label_22ea38;
        case 0x22ea3cu: goto label_22ea3c;
        case 0x22ea40u: goto label_22ea40;
        case 0x22ea44u: goto label_22ea44;
        case 0x22ea48u: goto label_22ea48;
        case 0x22ea4cu: goto label_22ea4c;
        case 0x22ea50u: goto label_22ea50;
        case 0x22ea54u: goto label_22ea54;
        case 0x22ea58u: goto label_22ea58;
        case 0x22ea5cu: goto label_22ea5c;
        case 0x22ea60u: goto label_22ea60;
        case 0x22ea64u: goto label_22ea64;
        case 0x22ea68u: goto label_22ea68;
        case 0x22ea6cu: goto label_22ea6c;
        case 0x22ea70u: goto label_22ea70;
        case 0x22ea74u: goto label_22ea74;
        case 0x22ea78u: goto label_22ea78;
        case 0x22ea7cu: goto label_22ea7c;
        case 0x22ea80u: goto label_22ea80;
        case 0x22ea84u: goto label_22ea84;
        case 0x22ea88u: goto label_22ea88;
        case 0x22ea8cu: goto label_22ea8c;
        case 0x22ea90u: goto label_22ea90;
        case 0x22ea94u: goto label_22ea94;
        case 0x22ea98u: goto label_22ea98;
        case 0x22ea9cu: goto label_22ea9c;
        case 0x22eaa0u: goto label_22eaa0;
        case 0x22eaa4u: goto label_22eaa4;
        case 0x22eaa8u: goto label_22eaa8;
        case 0x22eaacu: goto label_22eaac;
        case 0x22eab0u: goto label_22eab0;
        case 0x22eab4u: goto label_22eab4;
        case 0x22eab8u: goto label_22eab8;
        case 0x22eabcu: goto label_22eabc;
        case 0x22eac0u: goto label_22eac0;
        case 0x22eac4u: goto label_22eac4;
        case 0x22eac8u: goto label_22eac8;
        case 0x22eaccu: goto label_22eacc;
        case 0x22ead0u: goto label_22ead0;
        case 0x22ead4u: goto label_22ead4;
        case 0x22ead8u: goto label_22ead8;
        case 0x22eadcu: goto label_22eadc;
        case 0x22eae0u: goto label_22eae0;
        case 0x22eae4u: goto label_22eae4;
        case 0x22eae8u: goto label_22eae8;
        case 0x22eaecu: goto label_22eaec;
        case 0x22eaf0u: goto label_22eaf0;
        case 0x22eaf4u: goto label_22eaf4;
        case 0x22eaf8u: goto label_22eaf8;
        case 0x22eafcu: goto label_22eafc;
        case 0x22eb00u: goto label_22eb00;
        case 0x22eb04u: goto label_22eb04;
        case 0x22eb08u: goto label_22eb08;
        case 0x22eb0cu: goto label_22eb0c;
        case 0x22eb10u: goto label_22eb10;
        case 0x22eb14u: goto label_22eb14;
        case 0x22eb18u: goto label_22eb18;
        case 0x22eb1cu: goto label_22eb1c;
        case 0x22eb20u: goto label_22eb20;
        case 0x22eb24u: goto label_22eb24;
        case 0x22eb28u: goto label_22eb28;
        case 0x22eb2cu: goto label_22eb2c;
        case 0x22eb30u: goto label_22eb30;
        case 0x22eb34u: goto label_22eb34;
        case 0x22eb38u: goto label_22eb38;
        case 0x22eb3cu: goto label_22eb3c;
        case 0x22eb40u: goto label_22eb40;
        case 0x22eb44u: goto label_22eb44;
        case 0x22eb48u: goto label_22eb48;
        case 0x22eb4cu: goto label_22eb4c;
        case 0x22eb50u: goto label_22eb50;
        case 0x22eb54u: goto label_22eb54;
        case 0x22eb58u: goto label_22eb58;
        case 0x22eb5cu: goto label_22eb5c;
        case 0x22eb60u: goto label_22eb60;
        case 0x22eb64u: goto label_22eb64;
        case 0x22eb68u: goto label_22eb68;
        case 0x22eb6cu: goto label_22eb6c;
        case 0x22eb70u: goto label_22eb70;
        case 0x22eb74u: goto label_22eb74;
        case 0x22eb78u: goto label_22eb78;
        case 0x22eb7cu: goto label_22eb7c;
        case 0x22eb80u: goto label_22eb80;
        case 0x22eb84u: goto label_22eb84;
        case 0x22eb88u: goto label_22eb88;
        case 0x22eb8cu: goto label_22eb8c;
        case 0x22eb90u: goto label_22eb90;
        case 0x22eb94u: goto label_22eb94;
        case 0x22eb98u: goto label_22eb98;
        case 0x22eb9cu: goto label_22eb9c;
        case 0x22eba0u: goto label_22eba0;
        case 0x22eba4u: goto label_22eba4;
        case 0x22eba8u: goto label_22eba8;
        case 0x22ebacu: goto label_22ebac;
        case 0x22ebb0u: goto label_22ebb0;
        case 0x22ebb4u: goto label_22ebb4;
        case 0x22ebb8u: goto label_22ebb8;
        case 0x22ebbcu: goto label_22ebbc;
        case 0x22ebc0u: goto label_22ebc0;
        case 0x22ebc4u: goto label_22ebc4;
        case 0x22ebc8u: goto label_22ebc8;
        case 0x22ebccu: goto label_22ebcc;
        case 0x22ebd0u: goto label_22ebd0;
        case 0x22ebd4u: goto label_22ebd4;
        case 0x22ebd8u: goto label_22ebd8;
        case 0x22ebdcu: goto label_22ebdc;
        case 0x22ebe0u: goto label_22ebe0;
        case 0x22ebe4u: goto label_22ebe4;
        case 0x22ebe8u: goto label_22ebe8;
        case 0x22ebecu: goto label_22ebec;
        case 0x22ebf0u: goto label_22ebf0;
        case 0x22ebf4u: goto label_22ebf4;
        case 0x22ebf8u: goto label_22ebf8;
        case 0x22ebfcu: goto label_22ebfc;
        case 0x22ec00u: goto label_22ec00;
        case 0x22ec04u: goto label_22ec04;
        case 0x22ec08u: goto label_22ec08;
        case 0x22ec0cu: goto label_22ec0c;
        case 0x22ec10u: goto label_22ec10;
        case 0x22ec14u: goto label_22ec14;
        case 0x22ec18u: goto label_22ec18;
        case 0x22ec1cu: goto label_22ec1c;
        case 0x22ec20u: goto label_22ec20;
        case 0x22ec24u: goto label_22ec24;
        case 0x22ec28u: goto label_22ec28;
        case 0x22ec2cu: goto label_22ec2c;
        case 0x22ec30u: goto label_22ec30;
        case 0x22ec34u: goto label_22ec34;
        case 0x22ec38u: goto label_22ec38;
        case 0x22ec3cu: goto label_22ec3c;
        case 0x22ec40u: goto label_22ec40;
        case 0x22ec44u: goto label_22ec44;
        case 0x22ec48u: goto label_22ec48;
        case 0x22ec4cu: goto label_22ec4c;
        case 0x22ec50u: goto label_22ec50;
        case 0x22ec54u: goto label_22ec54;
        case 0x22ec58u: goto label_22ec58;
        case 0x22ec5cu: goto label_22ec5c;
        case 0x22ec60u: goto label_22ec60;
        case 0x22ec64u: goto label_22ec64;
        case 0x22ec68u: goto label_22ec68;
        case 0x22ec6cu: goto label_22ec6c;
        case 0x22ec70u: goto label_22ec70;
        case 0x22ec74u: goto label_22ec74;
        case 0x22ec78u: goto label_22ec78;
        case 0x22ec7cu: goto label_22ec7c;
        case 0x22ec80u: goto label_22ec80;
        case 0x22ec84u: goto label_22ec84;
        case 0x22ec88u: goto label_22ec88;
        case 0x22ec8cu: goto label_22ec8c;
        case 0x22ec90u: goto label_22ec90;
        case 0x22ec94u: goto label_22ec94;
        case 0x22ec98u: goto label_22ec98;
        case 0x22ec9cu: goto label_22ec9c;
        case 0x22eca0u: goto label_22eca0;
        case 0x22eca4u: goto label_22eca4;
        case 0x22eca8u: goto label_22eca8;
        case 0x22ecacu: goto label_22ecac;
        case 0x22ecb0u: goto label_22ecb0;
        case 0x22ecb4u: goto label_22ecb4;
        case 0x22ecb8u: goto label_22ecb8;
        case 0x22ecbcu: goto label_22ecbc;
        case 0x22ecc0u: goto label_22ecc0;
        case 0x22ecc4u: goto label_22ecc4;
        case 0x22ecc8u: goto label_22ecc8;
        case 0x22ecccu: goto label_22eccc;
        case 0x22ecd0u: goto label_22ecd0;
        case 0x22ecd4u: goto label_22ecd4;
        case 0x22ecd8u: goto label_22ecd8;
        case 0x22ecdcu: goto label_22ecdc;
        case 0x22ece0u: goto label_22ece0;
        case 0x22ece4u: goto label_22ece4;
        case 0x22ece8u: goto label_22ece8;
        case 0x22ececu: goto label_22ecec;
        case 0x22ecf0u: goto label_22ecf0;
        case 0x22ecf4u: goto label_22ecf4;
        case 0x22ecf8u: goto label_22ecf8;
        case 0x22ecfcu: goto label_22ecfc;
        case 0x22ed00u: goto label_22ed00;
        case 0x22ed04u: goto label_22ed04;
        case 0x22ed08u: goto label_22ed08;
        case 0x22ed0cu: goto label_22ed0c;
        case 0x22ed10u: goto label_22ed10;
        case 0x22ed14u: goto label_22ed14;
        case 0x22ed18u: goto label_22ed18;
        case 0x22ed1cu: goto label_22ed1c;
        case 0x22ed20u: goto label_22ed20;
        case 0x22ed24u: goto label_22ed24;
        case 0x22ed28u: goto label_22ed28;
        case 0x22ed2cu: goto label_22ed2c;
        case 0x22ed30u: goto label_22ed30;
        case 0x22ed34u: goto label_22ed34;
        case 0x22ed38u: goto label_22ed38;
        case 0x22ed3cu: goto label_22ed3c;
        case 0x22ed40u: goto label_22ed40;
        case 0x22ed44u: goto label_22ed44;
        case 0x22ed48u: goto label_22ed48;
        case 0x22ed4cu: goto label_22ed4c;
        case 0x22ed50u: goto label_22ed50;
        case 0x22ed54u: goto label_22ed54;
        case 0x22ed58u: goto label_22ed58;
        case 0x22ed5cu: goto label_22ed5c;
        case 0x22ed60u: goto label_22ed60;
        case 0x22ed64u: goto label_22ed64;
        case 0x22ed68u: goto label_22ed68;
        case 0x22ed6cu: goto label_22ed6c;
        case 0x22ed70u: goto label_22ed70;
        case 0x22ed74u: goto label_22ed74;
        case 0x22ed78u: goto label_22ed78;
        case 0x22ed7cu: goto label_22ed7c;
        case 0x22ed80u: goto label_22ed80;
        case 0x22ed84u: goto label_22ed84;
        case 0x22ed88u: goto label_22ed88;
        case 0x22ed8cu: goto label_22ed8c;
        case 0x22ed90u: goto label_22ed90;
        case 0x22ed94u: goto label_22ed94;
        case 0x22ed98u: goto label_22ed98;
        case 0x22ed9cu: goto label_22ed9c;
        case 0x22eda0u: goto label_22eda0;
        case 0x22eda4u: goto label_22eda4;
        case 0x22eda8u: goto label_22eda8;
        case 0x22edacu: goto label_22edac;
        case 0x22edb0u: goto label_22edb0;
        case 0x22edb4u: goto label_22edb4;
        case 0x22edb8u: goto label_22edb8;
        case 0x22edbcu: goto label_22edbc;
        case 0x22edc0u: goto label_22edc0;
        case 0x22edc4u: goto label_22edc4;
        case 0x22edc8u: goto label_22edc8;
        case 0x22edccu: goto label_22edcc;
        case 0x22edd0u: goto label_22edd0;
        case 0x22edd4u: goto label_22edd4;
        case 0x22edd8u: goto label_22edd8;
        case 0x22eddcu: goto label_22eddc;
        case 0x22ede0u: goto label_22ede0;
        case 0x22ede4u: goto label_22ede4;
        case 0x22ede8u: goto label_22ede8;
        case 0x22edecu: goto label_22edec;
        default: break;
    }

    ctx->pc = 0x22ea08u;

label_22ea08:
    // 0x22ea08: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x22ea08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_22ea0c:
    // 0x22ea0c: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x22ea0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
label_22ea10:
    // 0x22ea10: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x22ea10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
label_22ea14:
    // 0x22ea14: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x22ea14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
label_22ea18:
    // 0x22ea18: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22ea18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_22ea1c:
    // 0x22ea1c: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x22ea1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
label_22ea20:
    // 0x22ea20: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x22ea20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_22ea24:
    // 0x22ea24: 0xffb700c8  sd          $s7, 0xC8($sp)
    ctx->pc = 0x22ea24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 23));
label_22ea28:
    // 0x22ea28: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x22ea28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_22ea2c:
    // 0x22ea2c: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x22ea2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
label_22ea30:
    // 0x22ea30: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x22ea30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_22ea34:
    // 0x22ea34: 0xffbf00d8  sd          $ra, 0xD8($sp)
    ctx->pc = 0x22ea34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 31));
label_22ea38:
    // 0x22ea38: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x22ea38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_22ea3c:
    // 0x22ea3c: 0xafa60084  sw          $a2, 0x84($sp)
    ctx->pc = 0x22ea3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 6));
label_22ea40:
    // 0x22ea40: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x22ea40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_22ea44:
    // 0x22ea44: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x22ea44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
label_22ea48:
    // 0x22ea48: 0xffb500b8  sd          $s5, 0xB8($sp)
    ctx->pc = 0x22ea48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 21));
label_22ea4c:
    // 0x22ea4c: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x22ea4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
label_22ea50:
    // 0x22ea50: 0xffbe00d0  sd          $fp, 0xD0($sp)
    ctx->pc = 0x22ea50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 30));
label_22ea54:
    // 0x22ea54: 0xc089a4c  jal         func_226930
label_22ea58:
    if (ctx->pc == 0x22EA58u) {
        ctx->pc = 0x22EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EA54u;
        // 0x22ea58: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EA5Cu;
        goto label_22ea5c;
    }
    ctx->pc = 0x22EA54u;
    SET_GPR_U32(ctx, 31, 0x22EA5Cu);
    ctx->pc = 0x22EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EA54u;
    // 0x22ea58: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22EA54u, 0x22EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EA5Cu;
label_22ea5c:
    // 0x22ea5c: 0x27be0040  addiu       $fp, $sp, 0x40
    ctx->pc = 0x22ea5cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_22ea60:
    // 0x22ea60: 0x240f004c  addiu       $t7, $zero, 0x4C
    ctx->pc = 0x22ea60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_22ea64:
    // 0x22ea64: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x22ea64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_22ea68:
    // 0x22ea68: 0x24560004  addiu       $s6, $v0, 0x4
    ctx->pc = 0x22ea68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22ea6c:
    // 0x22ea6c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22ea6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22ea70:
    // 0x22ea70: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x22ea70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22ea74:
    // 0x22ea74: 0xc08f08a  jal         func_23C228
label_22ea78:
    if (ctx->pc == 0x22EA78u) {
        ctx->pc = 0x22EA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EA74u;
        // 0x22ea78: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EA7Cu;
        goto label_22ea7c;
    }
    ctx->pc = 0x22EA74u;
    SET_GPR_U32(ctx, 31, 0x22EA7Cu);
    ctx->pc = 0x22EA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EA74u;
    // 0x22ea78: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C228u, 0x22EA74u, 0x22EA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EA7Cu;
label_22ea7c:
    // 0x22ea7c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22ea7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22ea80:
    // 0x22ea80: 0xaed00024  sw          $s0, 0x24($s6)
    ctx->pc = 0x22ea80u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 36), GPR_U32(ctx, 16));
label_22ea84:
    // 0x22ea84: 0x25ef7520  addiu       $t7, $t7, 0x7520
    ctx->pc = 0x22ea84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29984));
label_22ea88:
    // 0x22ea88: 0x268e002c  addiu       $t6, $s4, 0x2C
    ctx->pc = 0x22ea88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
label_22ea8c:
    // 0x22ea8c: 0xae8f0004  sw          $t7, 0x4($s4)
    ctx->pc = 0x22ea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 15));
label_22ea90:
    // 0x22ea90: 0x26840044  addiu       $a0, $s4, 0x44
    ctx->pc = 0x22ea90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 68));
label_22ea94:
    // 0x22ea94: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x22ea94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22ea98:
    // 0x22ea98: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x22ea98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_22ea9c:
    // 0x22ea9c: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x22ea9cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
label_22eaa0:
    // 0x22eaa0: 0x25ef014c  addiu       $t7, $t7, 0x14C
    ctx->pc = 0x22eaa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 332));
label_22eaa4:
    // 0x22eaa4: 0xafaf0088  sw          $t7, 0x88($sp)
    ctx->pc = 0x22eaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 15));
label_22eaa8:
    // 0x22eaa8: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x22eaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_22eaac:
    // 0x22eaac: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x22eaacu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
label_22eab0:
    // 0x22eab0: 0xaed20038  sw          $s2, 0x38($s6)
    ctx->pc = 0x22eab0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 56), GPR_U32(ctx, 18));
label_22eab4:
    // 0x22eab4: 0xc08f030  jal         func_23C0C0
label_22eab8:
    if (ctx->pc == 0x22EAB8u) {
        ctx->pc = 0x22EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EAB4u;
        // 0x22eab8: 0xaed3003c  sw          $s3, 0x3C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 60), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EABCu;
        goto label_22eabc;
    }
    ctx->pc = 0x22EAB4u;
    SET_GPR_U32(ctx, 31, 0x22EABCu);
    ctx->pc = 0x22EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EAB4u;
    // 0x22eab8: 0xaed3003c  sw          $s3, 0x3C($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 60), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C0C0u, 0x22EAB4u, 0x22EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EABCu;
label_22eabc:
    // 0x22eabc: 0x8faf0088  lw          $t7, 0x88($sp)
    ctx->pc = 0x22eabcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_22eac0:
    // 0x22eac0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x22eac0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22eac4:
    // 0x22eac4: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x22eac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_22eac8:
    // 0x22eac8: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x22eac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_22eacc:
    // 0x22eacc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x22eaccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_22ead0:
    // 0x22ead0: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x22ead0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_22ead4:
    // 0x22ead4: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x22ead4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_22ead8:
    // 0x22ead8: 0x11cf0020  beq         $t6, $t7, . + 4 + (0x20 << 2)
label_22eadc:
    if (ctx->pc == 0x22EADCu) {
        ctx->pc = 0x22EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EAD8u;
        // 0x22eadc: 0xafaf0050  sw          $t7, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EAE0u;
        goto label_22eae0;
    }
    ctx->pc = 0x22EAD8u;
    {
        const bool branch_taken_0x22ead8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x22EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EAD8u;
        // 0x22eadc: 0xafaf0050  sw          $t7, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ead8) {
            ctx->pc = 0x22EB5Cu;
            goto label_22eb5c;
        }
    }
    ctx->pc = 0x22EAE0u;
label_22eae0:
    // 0x22eae0: 0x26900044  addiu       $s0, $s4, 0x44
    ctx->pc = 0x22eae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 68));
label_22eae4:
    // 0x22eae4: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x22eae4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_22eae8:
    // 0x22eae8: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x22eae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22eaec:
    // 0x22eaec: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x22eaecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_22eaf0:
    // 0x22eaf0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x22eaf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22eaf4:
    // 0x22eaf4: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x22eaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_22eaf8:
    // 0x22eaf8: 0x8dc40008  lw          $a0, 0x8($t6)
    ctx->pc = 0x22eaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_22eafc:
    // 0x22eafc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22eafcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22eb00:
    // 0x22eb00: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22eb04:
    // 0x22eb04: 0x40f809  jalr        $v0
label_22eb08:
    if (ctx->pc == 0x22EB08u) {
        ctx->pc = 0x22EB0Cu;
        goto label_22eb0c;
    }
    ctx->pc = 0x22EB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22EB0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EB04u, 0x22EB0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EB0Cu;
label_22eb0c:
    // 0x22eb0c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22eb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_22eb10:
    // 0x22eb10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22eb10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22eb14:
    // 0x22eb14: 0x10510011  beq         $v0, $s1, . + 4 + (0x11 << 2)
label_22eb18:
    if (ctx->pc == 0x22EB18u) {
        ctx->pc = 0x22EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB14u;
        // 0x22eb18: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EB1Cu;
        goto label_22eb1c;
    }
    ctx->pc = 0x22EB14u;
    {
        const bool branch_taken_0x22eb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x22EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB14u;
        // 0x22eb18: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eb14) {
            ctx->pc = 0x22EB5Cu;
            goto label_22eb5c;
        }
    }
    ctx->pc = 0x22EB1Cu;
label_22eb1c:
    // 0x22eb1c: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x22eb1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22eb20:
    // 0x22eb20: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x22eb20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_22eb24:
    // 0x22eb24: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x22eb24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22eb28:
    // 0x22eb28: 0xafa70040  sw          $a3, 0x40($sp)
    ctx->pc = 0x22eb28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
label_22eb2c:
    // 0x22eb2c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x22eb2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_22eb30:
    // 0x22eb30: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x22eb30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_22eb34:
    // 0x22eb34: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x22eb34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22eb38:
    // 0x22eb38: 0xc08f2e6  jal         func_23CB98
label_22eb3c:
    if (ctx->pc == 0x22EB3Cu) {
        ctx->pc = 0x22EB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB38u;
        // 0x22eb3c: 0xafae0060  sw          $t6, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EB40u;
        goto label_22eb40;
    }
    ctx->pc = 0x22EB38u;
    SET_GPR_U32(ctx, 31, 0x22EB40u);
    ctx->pc = 0x22EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EB38u;
    // 0x22eb3c: 0xafae0060  sw          $t6, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB98u, 0x22EB38u, 0x22EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EB40u;
label_22eb40:
    // 0x22eb40: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x22eb40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22eb44:
    // 0x22eb44: 0x8fad0030  lw          $t5, 0x30($sp)
    ctx->pc = 0x22eb44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22eb48:
    // 0x22eb48: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x22eb48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22eb4c:
    // 0x22eb4c: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x22eb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
label_22eb50:
    // 0x22eb50: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x22eb50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_22eb54:
    // 0x22eb54: 0x15cdffe4  bne         $t6, $t5, . + 4 + (-0x1C << 2)
label_22eb58:
    if (ctx->pc == 0x22EB58u) {
        ctx->pc = 0x22EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB54u;
        // 0x22eb58: 0xafae0040  sw          $t6, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EB5Cu;
        goto label_22eb5c;
    }
    ctx->pc = 0x22EB54u;
    {
        const bool branch_taken_0x22eb54 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x22EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB54u;
        // 0x22eb58: 0xafae0040  sw          $t6, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eb54) {
            ctx->pc = 0x22EAE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22eae8;
        }
    }
    ctx->pc = 0x22EB5Cu;
label_22eb5c:
    // 0x22eb5c: 0x26d30028  addiu       $s3, $s6, 0x28
    ctx->pc = 0x22eb5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 40));
label_22eb60:
    // 0x22eb60: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x22eb60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_22eb64:
    // 0x22eb64: 0x8e740004  lw          $s4, 0x4($s3)
    ctx->pc = 0x22eb64u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_22eb68:
    // 0x22eb68: 0x1f47823  subu        $t7, $t7, $s4
    ctx->pc = 0x22eb68u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
label_22eb6c:
    // 0x22eb6c: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x22eb6cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_22eb70:
    // 0x22eb70: 0x1f7782b  sltu        $t7, $t7, $s7
    ctx->pc = 0x22eb70u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_22eb74:
    // 0x22eb74: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
label_22eb78:
    if (ctx->pc == 0x22EB78u) {
        ctx->pc = 0x22EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB74u;
        // 0x22eb78: 0x179080  sll         $s2, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EB7Cu;
        goto label_22eb7c;
    }
    ctx->pc = 0x22EB74u;
    {
        const bool branch_taken_0x22eb74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB74u;
        // 0x22eb78: 0x179080  sll         $s2, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22eb74) {
            ctx->pc = 0x22EBD8u;
            goto label_22ebd8;
        }
    }
    ctx->pc = 0x22EB7Cu;
label_22eb7c:
    // 0x22eb7c: 0x8e700008  lw          $s0, 0x8($s3)
    ctx->pc = 0x22eb7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22eb80:
    // 0x22eb80: 0xc089a4c  jal         func_226930
label_22eb84:
    if (ctx->pc == 0x22EB84u) {
        ctx->pc = 0x22EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB80u;
        // 0x22eb84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EB88u;
        goto label_22eb88;
    }
    ctx->pc = 0x22EB80u;
    SET_GPR_U32(ctx, 31, 0x22EB88u);
    ctx->pc = 0x22EB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EB80u;
    // 0x22eb84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22EB80u, 0x22EB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EB88u;
label_22eb88:
    // 0x22eb88: 0x2148023  subu        $s0, $s0, $s4
    ctx->pc = 0x22eb88u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
label_22eb8c:
    // 0x22eb8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22eb8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22eb90:
    // 0x22eb90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x22eb90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22eb94:
    // 0x22eb94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22eb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22eb98:
    // 0x22eb98: 0xc07ff6f  jal         func_1FFDBC
label_22eb9c:
    if (ctx->pc == 0x22EB9Cu) {
        ctx->pc = 0x22EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EB98u;
        // 0x22eb9c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EBA0u;
        goto label_22eba0;
    }
    ctx->pc = 0x22EB98u;
    SET_GPR_U32(ctx, 31, 0x22EBA0u);
    ctx->pc = 0x22EB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EB98u;
    // 0x22eb9c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x22EB98u, 0x22EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EBA0u;
label_22eba0:
    // 0x22eba0: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x22eba0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
label_22eba4:
    // 0x22eba4: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x22eba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_22eba8:
    // 0x22eba8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22eba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22ebac:
    // 0x22ebac: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x22ebacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_22ebb0:
    // 0x22ebb0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x22ebb0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_22ebb4:
    // 0x22ebb4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x22ebb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_22ebb8:
    // 0x22ebb8: 0x2329021  addu        $s2, $s1, $s2
    ctx->pc = 0x22ebb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_22ebbc:
    // 0x22ebbc: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x22ebbcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_22ebc0:
    // 0x22ebc0: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x22ebc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_22ebc4:
    // 0x22ebc4: 0xc08f3d8  jal         func_23CF60
label_22ebc8:
    if (ctx->pc == 0x22EBC8u) {
        ctx->pc = 0x22EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EBC4u;
        // 0x22ebc8: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EBCCu;
        goto label_22ebcc;
    }
    ctx->pc = 0x22EBC4u;
    SET_GPR_U32(ctx, 31, 0x22EBCCu);
    ctx->pc = 0x22EBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EBC4u;
    // 0x22ebc8: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF60u, 0x22EBC4u, 0x22EBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EBCCu;
label_22ebcc:
    // 0x22ebcc: 0xae72000c  sw          $s2, 0xC($s3)
    ctx->pc = 0x22ebccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 18));
label_22ebd0:
    // 0x22ebd0: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x22ebd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_22ebd4:
    // 0x22ebd4: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x22ebd4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
label_22ebd8:
    // 0x22ebd8: 0x1ae00010  blez        $s7, . + 4 + (0x10 << 2)
label_22ebdc:
    if (ctx->pc == 0x22EBDCu) {
        ctx->pc = 0x22EBE0u;
        goto label_22ebe0;
    }
    ctx->pc = 0x22EBD8u;
    {
        const bool branch_taken_0x22ebd8 = (GPR_S64(ctx, 23) <= 0);
        if (branch_taken_0x22ebd8) {
            ctx->pc = 0x22EC1Cu;
            goto label_22ec1c;
        }
    }
    ctx->pc = 0x22EBE0u;
label_22ebe0:
    // 0x22ebe0: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x22ebe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_22ebe4:
    // 0x22ebe4: 0x8e6e0008  lw          $t6, 0x8($s3)
    ctx->pc = 0x22ebe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22ebe8:
    // 0x22ebe8: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x22ebe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_22ebec:
    // 0x22ebec: 0x51cf007a  beql        $t6, $t7, . + 4 + (0x7A << 2)
label_22ebf0:
    if (ctx->pc == 0x22EBF0u) {
        ctx->pc = 0x22EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EBECu;
        // 0x22ebf0: 0x8ec50030  lw          $a1, 0x30($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EBF4u;
        goto label_22ebf4;
    }
    ctx->pc = 0x22EBECu;
    {
        const bool branch_taken_0x22ebec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x22ebec) {
            ctx->pc = 0x22EBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22EBECu;
            // 0x22ebf0: 0x8ec50030  lw          $a1, 0x30($s6) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EDD8u;
            goto label_22edd8;
        }
    }
    ctx->pc = 0x22EBF4u;
label_22ebf4:
    // 0x22ebf4: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
label_22ebf8:
    if (ctx->pc == 0x22EBF8u) {
        ctx->pc = 0x22EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EBF4u;
        // 0x22ebf8: 0x25cf0004  addiu       $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EBFCu;
        goto label_22ebfc;
    }
    ctx->pc = 0x22EBF4u;
    {
        const bool branch_taken_0x22ebf4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EBF4u;
        // 0x22ebf8: 0x25cf0004  addiu       $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ebf4) {
            ctx->pc = 0x22EC0Cu;
            goto label_22ec0c;
        }
    }
    ctx->pc = 0x22EBFCu;
label_22ebfc:
    // 0x22ebfc: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x22ebfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_22ec00:
    // 0x22ec00: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x22ec00u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_22ec04:
    // 0x22ec04: 0x8e6e0008  lw          $t6, 0x8($s3)
    ctx->pc = 0x22ec04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_22ec08:
    // 0x22ec08: 0x25cf0004  addiu       $t7, $t6, 0x4
    ctx->pc = 0x22ec08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_22ec0c:
    // 0x22ec0c: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x22ec0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_22ec10:
    // 0x22ec10: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x22ec10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_22ec14:
    // 0x22ec14: 0x1640fff3  bnez        $s2, . + 4 + (-0xD << 2)
label_22ec18:
    if (ctx->pc == 0x22EC18u) {
        ctx->pc = 0x22EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC14u;
        // 0x22ec18: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EC1Cu;
        goto label_22ec1c;
    }
    ctx->pc = 0x22EC14u;
    {
        const bool branch_taken_0x22ec14 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x22EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC14u;
        // 0x22ec18: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ec14) {
            ctx->pc = 0x22EBE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ebe4;
        }
    }
    ctx->pc = 0x22EC1Cu;
label_22ec1c:
    // 0x22ec1c: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
label_22ec20:
    if (ctx->pc == 0x22EC20u) {
        ctx->pc = 0x22EC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC1Cu;
        // 0x22ec20: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EC24u;
        goto label_22ec24;
    }
    ctx->pc = 0x22EC1Cu;
    {
        const bool branch_taken_0x22ec1c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC1Cu;
        // 0x22ec20: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ec1c) {
            ctx->pc = 0x22EC34u;
            goto label_22ec34;
        }
    }
    ctx->pc = 0x22EC24u;
label_22ec24:
    // 0x22ec24: 0x8ece0000  lw          $t6, 0x0($s6)
    ctx->pc = 0x22ec24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_22ec28:
    // 0x22ec28: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22ec28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22ec2c:
    // 0x22ec2c: 0x1e0f809  jalr        $t7
label_22ec30:
    if (ctx->pc == 0x22EC30u) {
        ctx->pc = 0x22EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC2Cu;
        // 0x22ec30: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EC34u;
        goto label_22ec34;
    }
    ctx->pc = 0x22EC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22EC34u);
        ctx->pc = 0x22EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC2Cu;
        // 0x22ec30: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EC2Cu, 0x22EC34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EC34u;
label_22ec34:
    // 0x22ec34: 0x8fae0084  lw          $t6, 0x84($sp)
    ctx->pc = 0x22ec34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_22ec38:
    // 0x22ec38: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x22ec38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22ec3c:
    // 0x22ec3c: 0x15cf0036  bne         $t6, $t7, . + 4 + (0x36 << 2)
label_22ec40:
    if (ctx->pc == 0x22EC40u) {
        ctx->pc = 0x22EC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC3Cu;
        // 0x22ec40: 0x8faf0088  lw          $t7, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EC44u;
        goto label_22ec44;
    }
    ctx->pc = 0x22EC3Cu;
    {
        const bool branch_taken_0x22ec3c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x22EC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC3Cu;
        // 0x22ec40: 0x8faf0088  lw          $t7, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ec3c) {
            ctx->pc = 0x22ED18u;
            goto label_22ed18;
        }
    }
    ctx->pc = 0x22EC44u;
label_22ec44:
    // 0x22ec44: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x22ec44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_22ec48:
    // 0x22ec48: 0x25f00138  addiu       $s0, $t7, 0x138
    ctx->pc = 0x22ec48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 312));
label_22ec4c:
    // 0x22ec4c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22ec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22ec50:
    // 0x22ec50: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22ec50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22ec54:
    // 0x22ec54: 0x108f002a  beq         $a0, $t7, . + 4 + (0x2A << 2)
label_22ec58:
    if (ctx->pc == 0x22EC58u) {
        ctx->pc = 0x22EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC54u;
        // 0x22ec58: 0x8fae0080  lw          $t6, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EC5Cu;
        goto label_22ec5c;
    }
    ctx->pc = 0x22EC54u;
    {
        const bool branch_taken_0x22ec54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x22EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC54u;
        // 0x22ec58: 0x8fae0080  lw          $t6, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ec54) {
            ctx->pc = 0x22ED00u;
            goto label_22ed00;
        }
    }
    ctx->pc = 0x22EC5Cu;
label_22ec5c:
    // 0x22ec5c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22ec60:
    if (ctx->pc == 0x22EC60u) {
        ctx->pc = 0x22EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC5Cu;
        // 0x22ec60: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EC64u;
        goto label_22ec64;
    }
    ctx->pc = 0x22EC5Cu;
    {
        const bool branch_taken_0x22ec5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC5Cu;
        // 0x22ec60: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ec5c) {
            ctx->pc = 0x22EC74u;
            goto label_22ec74;
        }
    }
    ctx->pc = 0x22EC64u;
label_22ec64:
    // 0x22ec64: 0xc089e34  jal         func_2278D0
label_22ec68:
    if (ctx->pc == 0x22EC68u) {
        ctx->pc = 0x22EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC64u;
        // 0x22ec68: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EC6Cu;
        goto label_22ec6c;
    }
    ctx->pc = 0x22EC64u;
    SET_GPR_U32(ctx, 31, 0x22EC6Cu);
    ctx->pc = 0x22EC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EC64u;
    // 0x22ec68: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22EC64u, 0x22EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EC6Cu;
label_22ec6c:
    // 0x22ec6c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22ec6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22ec70:
    // 0x22ec70: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22ec70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22ec74:
    // 0x22ec74: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22ec74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_22ec78:
    // 0x22ec78: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22ec78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ec7c:
    // 0x22ec7c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22ec80:
    if (ctx->pc == 0x22EC80u) {
        ctx->pc = 0x22EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC7Cu;
        // 0x22ec80: 0xdfb00090  ld          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EC84u;
        goto label_22ec84;
    }
    ctx->pc = 0x22EC7Cu;
    {
        const bool branch_taken_0x22ec7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EC7Cu;
        // 0x22ec80: 0xdfb00090  ld          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ec7c) {
            ctx->pc = 0x22ECD4u;
            goto label_22ecd4;
        }
    }
    ctx->pc = 0x22EC84u;
label_22ec84:
    // 0x22ec84: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ec84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ec88:
    // 0x22ec88: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22ec88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22ec8c:
    // 0x22ec8c: 0x1e0f809  jalr        $t7
label_22ec90:
    if (ctx->pc == 0x22EC90u) {
        ctx->pc = 0x22EC94u;
        goto label_22ec94;
    }
    ctx->pc = 0x22EC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22EC94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EC8Cu, 0x22EC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EC94u;
label_22ec94:
    // 0x22ec94: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22ec94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ec98:
    // 0x22ec98: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22ec98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ec9c:
    // 0x22ec9c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22ec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22eca0:
    // 0x22eca0: 0x40f809  jalr        $v0
label_22eca4:
    if (ctx->pc == 0x22ECA4u) {
        ctx->pc = 0x22ECA8u;
        goto label_22eca8;
    }
    ctx->pc = 0x22ECA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22ECA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ECA0u, 0x22ECA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22ECA8u;
label_22eca8:
    // 0x22eca8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22ecac:
    if (ctx->pc == 0x22ECACu) {
        ctx->pc = 0x22ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ECA8u;
        // 0x22ecac: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ECB0u;
        goto label_22ecb0;
    }
    ctx->pc = 0x22ECA8u;
    {
        const bool branch_taken_0x22eca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22eca8) {
            ctx->pc = 0x22ECACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22ECA8u;
            // 0x22ecac: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22ECD0u;
            goto label_22ecd0;
        }
    }
    ctx->pc = 0x22ECB0u;
label_22ecb0:
    // 0x22ecb0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22ecb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ecb4:
    // 0x22ecb4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22ecb8:
    if (ctx->pc == 0x22ECB8u) {
        ctx->pc = 0x22ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ECB4u;
        // 0x22ecb8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ECBCu;
        goto label_22ecbc;
    }
    ctx->pc = 0x22ECB4u;
    {
        const bool branch_taken_0x22ecb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ecb4) {
            ctx->pc = 0x22ECB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22ECB4u;
            // 0x22ecb8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22ECD0u;
            goto label_22ecd0;
        }
    }
    ctx->pc = 0x22ECBCu;
label_22ecbc:
    // 0x22ecbc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ecbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ecc0:
    // 0x22ecc0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22ecc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22ecc4:
    // 0x22ecc4: 0x1e0f809  jalr        $t7
label_22ecc8:
    if (ctx->pc == 0x22ECC8u) {
        ctx->pc = 0x22ECCCu;
        goto label_22eccc;
    }
    ctx->pc = 0x22ECC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22ECCCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ECC4u, 0x22ECCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22ECCCu;
label_22eccc:
    // 0x22eccc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22ecccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22ecd0:
    // 0x22ecd0: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x22ecd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_22ecd4:
    // 0x22ecd4: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x22ecd4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_22ecd8:
    // 0x22ecd8: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x22ecd8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_22ecdc:
    // 0x22ecdc: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x22ecdcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_22ece0:
    // 0x22ece0: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x22ece0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_22ece4:
    // 0x22ece4: 0xdfb500b8  ld          $s5, 0xB8($sp)
    ctx->pc = 0x22ece4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_22ece8:
    // 0x22ece8: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x22ece8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_22ecec:
    // 0x22ecec: 0xdfb700c8  ld          $s7, 0xC8($sp)
    ctx->pc = 0x22ececu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_22ecf0:
    // 0x22ecf0: 0xdfbe00d0  ld          $fp, 0xD0($sp)
    ctx->pc = 0x22ecf0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_22ecf4:
    // 0x22ecf4: 0xdfbf00d8  ld          $ra, 0xD8($sp)
    ctx->pc = 0x22ecf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_22ecf8:
    // 0x22ecf8: 0x3e00008  jr          $ra
label_22ecfc:
    if (ctx->pc == 0x22ECFCu) {
        ctx->pc = 0x22ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ECF8u;
        // 0x22ecfc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ED00u;
        goto label_22ed00;
    }
    ctx->pc = 0x22ECF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ECF8u;
        // 0x22ecfc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ECF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22ED00u;
label_22ed00:
    // 0x22ed00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22ed00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22ed04:
    // 0x22ed04: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22ed04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_22ed08:
    // 0x22ed08: 0xc08d52c  jal         func_2354B0
label_22ed0c:
    if (ctx->pc == 0x22ED0Cu) {
        ctx->pc = 0x22ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ED08u;
        // 0x22ed0c: 0x8dc50140  lw          $a1, 0x140($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ED10u;
        goto label_22ed10;
    }
    ctx->pc = 0x22ED08u;
    SET_GPR_U32(ctx, 31, 0x22ED10u);
    ctx->pc = 0x22ED0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ED08u;
    // 0x22ed0c: 0x8dc50140  lw          $a1, 0x140($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22ED08u, 0x22ED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED10u;
label_22ed10:
    // 0x22ed10: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_22ed14:
    if (ctx->pc == 0x22ED14u) {
        ctx->pc = 0x22ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ED10u;
        // 0x22ed14: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ED18u;
        goto label_22ed18;
    }
    ctx->pc = 0x22ED10u;
    {
        const bool branch_taken_0x22ed10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ED10u;
        // 0x22ed14: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ed10) {
            ctx->pc = 0x22EC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ec7c;
        }
    }
    ctx->pc = 0x22ED18u;
label_22ed18:
    // 0x22ed18: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x22ed18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_22ed1c:
    // 0x22ed1c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22ed1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ed20:
    // 0x22ed20: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x22ed20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22ed24:
    // 0x22ed24: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x22ed24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_22ed28:
    // 0x22ed28: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22ed28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22ed2c:
    // 0x22ed2c: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x22ed2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_22ed30:
    // 0x22ed30: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x22ed30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_22ed34:
    // 0x22ed34: 0x8df00008  lw          $s0, 0x8($t7)
    ctx->pc = 0x22ed34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_22ed38:
    // 0x22ed38: 0x8faf0084  lw          $t7, 0x84($sp)
    ctx->pc = 0x22ed38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_22ed3c:
    // 0x22ed3c: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x22ed3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_22ed40:
    // 0x22ed40: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x22ed40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_22ed44:
    // 0x22ed44: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x22ed44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_22ed48:
    // 0x22ed48: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x22ed48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_22ed4c:
    // 0x22ed4c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22ed50:
    if (ctx->pc == 0x22ED50u) {
        ctx->pc = 0x22ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ED4Cu;
        // 0x22ed50: 0xafa40070  sw          $a0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ED54u;
        goto label_22ed54;
    }
    ctx->pc = 0x22ED4Cu;
    {
        const bool branch_taken_0x22ed4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ED4Cu;
        // 0x22ed50: 0xafa40070  sw          $a0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ed4c) {
            ctx->pc = 0x22ED64u;
            goto label_22ed64;
        }
    }
    ctx->pc = 0x22ED54u;
label_22ed54:
    // 0x22ed54: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ed54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ed58:
    // 0x22ed58: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22ed58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22ed5c:
    // 0x22ed5c: 0x1e0f809  jalr        $t7
label_22ed60:
    if (ctx->pc == 0x22ED60u) {
        ctx->pc = 0x22ED64u;
        goto label_22ed64;
    }
    ctx->pc = 0x22ED5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22ED64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ED5Cu, 0x22ED64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22ED64u;
label_22ed64:
    // 0x22ed64: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x22ed64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22ed68:
    // 0x22ed68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22ed68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22ed6c:
    // 0x22ed6c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x22ed6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22ed70:
    // 0x22ed70: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x22ed70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_22ed74:
    // 0x22ed74: 0x40f809  jalr        $v0
label_22ed78:
    if (ctx->pc == 0x22ED78u) {
        ctx->pc = 0x22ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ED74u;
        // 0x22ed78: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ED7Cu;
        goto label_22ed7c;
    }
    ctx->pc = 0x22ED74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22ED7Cu);
        ctx->pc = 0x22ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ED74u;
        // 0x22ed78: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ED74u, 0x22ED7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22ED7Cu;
label_22ed7c:
    // 0x22ed7c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x22ed7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_22ed80:
    // 0x22ed80: 0x5080ffbe  beql        $a0, $zero, . + 4 + (-0x42 << 2)
label_22ed84:
    if (ctx->pc == 0x22ED84u) {
        ctx->pc = 0x22ED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ED80u;
        // 0x22ed84: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ED88u;
        goto label_22ed88;
    }
    ctx->pc = 0x22ED80u;
    {
        const bool branch_taken_0x22ed80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ed80) {
            ctx->pc = 0x22ED84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22ED80u;
            // 0x22ed84: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ec7c;
        }
    }
    ctx->pc = 0x22ED88u;
label_22ed88:
    // 0x22ed88: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ed88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ed8c:
    // 0x22ed8c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22ed8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22ed90:
    // 0x22ed90: 0x1e0f809  jalr        $t7
label_22ed94:
    if (ctx->pc == 0x22ED94u) {
        ctx->pc = 0x22ED98u;
        goto label_22ed98;
    }
    ctx->pc = 0x22ED90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22ED98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ED90u, 0x22ED98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22ED98u;
label_22ed98:
    // 0x22ed98: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x22ed98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_22ed9c:
    // 0x22ed9c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22ed9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22eda0:
    // 0x22eda0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22eda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22eda4:
    // 0x22eda4: 0x40f809  jalr        $v0
label_22eda8:
    if (ctx->pc == 0x22EDA8u) {
        ctx->pc = 0x22EDACu;
        goto label_22edac;
    }
    ctx->pc = 0x22EDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22EDACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EDA4u, 0x22EDACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EDACu;
label_22edac:
    // 0x22edac: 0x5440ffb2  bnel        $v0, $zero, . + 4 + (-0x4E << 2)
label_22edb0:
    if (ctx->pc == 0x22EDB0u) {
        ctx->pc = 0x22EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EDACu;
        // 0x22edb0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EDB4u;
        goto label_22edb4;
    }
    ctx->pc = 0x22EDACu;
    {
        const bool branch_taken_0x22edac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22edac) {
            ctx->pc = 0x22EDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22EDACu;
            // 0x22edb0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ec78;
        }
    }
    ctx->pc = 0x22EDB4u;
label_22edb4:
    // 0x22edb4: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x22edb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_22edb8:
    // 0x22edb8: 0x5080ffaf  beql        $a0, $zero, . + 4 + (-0x51 << 2)
label_22edbc:
    if (ctx->pc == 0x22EDBCu) {
        ctx->pc = 0x22EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EDB8u;
        // 0x22edbc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EDC0u;
        goto label_22edc0;
    }
    ctx->pc = 0x22EDB8u;
    {
        const bool branch_taken_0x22edb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22edb8) {
            ctx->pc = 0x22EDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22EDB8u;
            // 0x22edbc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22EC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ec78;
        }
    }
    ctx->pc = 0x22EDC0u;
label_22edc0:
    // 0x22edc0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22edc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22edc4:
    // 0x22edc4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22edc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22edc8:
    // 0x22edc8: 0x1e0f809  jalr        $t7
label_22edcc:
    if (ctx->pc == 0x22EDCCu) {
        ctx->pc = 0x22EDD0u;
        goto label_22edd0;
    }
    ctx->pc = 0x22EDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22EDD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EDC8u, 0x22EDD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22EDD0u;
label_22edd0:
    // 0x22edd0: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
label_22edd4:
    if (ctx->pc == 0x22EDD4u) {
        ctx->pc = 0x22EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EDD0u;
        // 0x22edd4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EDD8u;
        goto label_22edd8;
    }
    ctx->pc = 0x22EDD0u;
    {
        const bool branch_taken_0x22edd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EDD0u;
        // 0x22edd4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22edd0) {
            ctx->pc = 0x22EC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ec78;
        }
    }
    ctx->pc = 0x22EDD8u;
label_22edd8:
    // 0x22edd8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x22edd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_22eddc:
    // 0x22eddc: 0xc08db9c  jal         func_236E70
label_22ede0:
    if (ctx->pc == 0x22EDE0u) {
        ctx->pc = 0x22EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EDDCu;
        // 0x22ede0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EDE4u;
        goto label_22ede4;
    }
    ctx->pc = 0x22EDDCu;
    SET_GPR_U32(ctx, 31, 0x22EDE4u);
    ctx->pc = 0x22EDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EDDCu;
    // 0x22ede0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236E70u, 0x22EDDCu, 0x22EDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EDE4u;
label_22ede4:
    // 0x22ede4: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
label_22ede8:
    if (ctx->pc == 0x22EDE8u) {
        ctx->pc = 0x22EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EDE4u;
        // 0x22ede8: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22EDECu;
        goto label_22edec;
    }
    ctx->pc = 0x22EDE4u;
    {
        const bool branch_taken_0x22ede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EDE4u;
        // 0x22ede8: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ede4) {
            ctx->pc = 0x22EC14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ec14;
        }
    }
    ctx->pc = 0x22EDECu;
label_22edec:
    // 0x22edec: 0x0  nop
    ctx->pc = 0x22edecu;
    // NOP
    ctx->pc = 0x22edf0u;
}
