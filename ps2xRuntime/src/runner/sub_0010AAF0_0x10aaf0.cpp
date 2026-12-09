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

// Function: sub_0010AAF0
// Address: 0x10aaf0 - 0x10aea0
void sub_0010AAF0_0x10aaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AAF0_0x10aaf0");
#endif

    switch (ctx->pc) {
        case 0x10aaf0u: goto label_10aaf0;
        case 0x10aaf4u: goto label_10aaf4;
        case 0x10aaf8u: goto label_10aaf8;
        case 0x10aafcu: goto label_10aafc;
        case 0x10ab00u: goto label_10ab00;
        case 0x10ab04u: goto label_10ab04;
        case 0x10ab08u: goto label_10ab08;
        case 0x10ab0cu: goto label_10ab0c;
        case 0x10ab10u: goto label_10ab10;
        case 0x10ab14u: goto label_10ab14;
        case 0x10ab18u: goto label_10ab18;
        case 0x10ab1cu: goto label_10ab1c;
        case 0x10ab20u: goto label_10ab20;
        case 0x10ab24u: goto label_10ab24;
        case 0x10ab28u: goto label_10ab28;
        case 0x10ab2cu: goto label_10ab2c;
        case 0x10ab30u: goto label_10ab30;
        case 0x10ab34u: goto label_10ab34;
        case 0x10ab38u: goto label_10ab38;
        case 0x10ab3cu: goto label_10ab3c;
        case 0x10ab40u: goto label_10ab40;
        case 0x10ab44u: goto label_10ab44;
        case 0x10ab48u: goto label_10ab48;
        case 0x10ab4cu: goto label_10ab4c;
        case 0x10ab50u: goto label_10ab50;
        case 0x10ab54u: goto label_10ab54;
        case 0x10ab58u: goto label_10ab58;
        case 0x10ab5cu: goto label_10ab5c;
        case 0x10ab60u: goto label_10ab60;
        case 0x10ab64u: goto label_10ab64;
        case 0x10ab68u: goto label_10ab68;
        case 0x10ab6cu: goto label_10ab6c;
        case 0x10ab70u: goto label_10ab70;
        case 0x10ab74u: goto label_10ab74;
        case 0x10ab78u: goto label_10ab78;
        case 0x10ab7cu: goto label_10ab7c;
        case 0x10ab80u: goto label_10ab80;
        case 0x10ab84u: goto label_10ab84;
        case 0x10ab88u: goto label_10ab88;
        case 0x10ab8cu: goto label_10ab8c;
        case 0x10ab90u: goto label_10ab90;
        case 0x10ab94u: goto label_10ab94;
        case 0x10ab98u: goto label_10ab98;
        case 0x10ab9cu: goto label_10ab9c;
        case 0x10aba0u: goto label_10aba0;
        case 0x10aba4u: goto label_10aba4;
        case 0x10aba8u: goto label_10aba8;
        case 0x10abacu: goto label_10abac;
        case 0x10abb0u: goto label_10abb0;
        case 0x10abb4u: goto label_10abb4;
        case 0x10abb8u: goto label_10abb8;
        case 0x10abbcu: goto label_10abbc;
        case 0x10abc0u: goto label_10abc0;
        case 0x10abc4u: goto label_10abc4;
        case 0x10abc8u: goto label_10abc8;
        case 0x10abccu: goto label_10abcc;
        case 0x10abd0u: goto label_10abd0;
        case 0x10abd4u: goto label_10abd4;
        case 0x10abd8u: goto label_10abd8;
        case 0x10abdcu: goto label_10abdc;
        case 0x10abe0u: goto label_10abe0;
        case 0x10abe4u: goto label_10abe4;
        case 0x10abe8u: goto label_10abe8;
        case 0x10abecu: goto label_10abec;
        case 0x10abf0u: goto label_10abf0;
        case 0x10abf4u: goto label_10abf4;
        case 0x10abf8u: goto label_10abf8;
        case 0x10abfcu: goto label_10abfc;
        case 0x10ac00u: goto label_10ac00;
        case 0x10ac04u: goto label_10ac04;
        case 0x10ac08u: goto label_10ac08;
        case 0x10ac0cu: goto label_10ac0c;
        case 0x10ac10u: goto label_10ac10;
        case 0x10ac14u: goto label_10ac14;
        case 0x10ac18u: goto label_10ac18;
        case 0x10ac1cu: goto label_10ac1c;
        case 0x10ac20u: goto label_10ac20;
        case 0x10ac24u: goto label_10ac24;
        case 0x10ac28u: goto label_10ac28;
        case 0x10ac2cu: goto label_10ac2c;
        case 0x10ac30u: goto label_10ac30;
        case 0x10ac34u: goto label_10ac34;
        case 0x10ac38u: goto label_10ac38;
        case 0x10ac3cu: goto label_10ac3c;
        case 0x10ac40u: goto label_10ac40;
        case 0x10ac44u: goto label_10ac44;
        case 0x10ac48u: goto label_10ac48;
        case 0x10ac4cu: goto label_10ac4c;
        case 0x10ac50u: goto label_10ac50;
        case 0x10ac54u: goto label_10ac54;
        case 0x10ac58u: goto label_10ac58;
        case 0x10ac5cu: goto label_10ac5c;
        case 0x10ac60u: goto label_10ac60;
        case 0x10ac64u: goto label_10ac64;
        case 0x10ac68u: goto label_10ac68;
        case 0x10ac6cu: goto label_10ac6c;
        case 0x10ac70u: goto label_10ac70;
        case 0x10ac74u: goto label_10ac74;
        case 0x10ac78u: goto label_10ac78;
        case 0x10ac7cu: goto label_10ac7c;
        case 0x10ac80u: goto label_10ac80;
        case 0x10ac84u: goto label_10ac84;
        case 0x10ac88u: goto label_10ac88;
        case 0x10ac8cu: goto label_10ac8c;
        case 0x10ac90u: goto label_10ac90;
        case 0x10ac94u: goto label_10ac94;
        case 0x10ac98u: goto label_10ac98;
        case 0x10ac9cu: goto label_10ac9c;
        case 0x10aca0u: goto label_10aca0;
        case 0x10aca4u: goto label_10aca4;
        case 0x10aca8u: goto label_10aca8;
        case 0x10acacu: goto label_10acac;
        case 0x10acb0u: goto label_10acb0;
        case 0x10acb4u: goto label_10acb4;
        case 0x10acb8u: goto label_10acb8;
        case 0x10acbcu: goto label_10acbc;
        case 0x10acc0u: goto label_10acc0;
        case 0x10acc4u: goto label_10acc4;
        case 0x10acc8u: goto label_10acc8;
        case 0x10acccu: goto label_10accc;
        case 0x10acd0u: goto label_10acd0;
        case 0x10acd4u: goto label_10acd4;
        case 0x10acd8u: goto label_10acd8;
        case 0x10acdcu: goto label_10acdc;
        case 0x10ace0u: goto label_10ace0;
        case 0x10ace4u: goto label_10ace4;
        case 0x10ace8u: goto label_10ace8;
        case 0x10acecu: goto label_10acec;
        case 0x10acf0u: goto label_10acf0;
        case 0x10acf4u: goto label_10acf4;
        case 0x10acf8u: goto label_10acf8;
        case 0x10acfcu: goto label_10acfc;
        case 0x10ad00u: goto label_10ad00;
        case 0x10ad04u: goto label_10ad04;
        case 0x10ad08u: goto label_10ad08;
        case 0x10ad0cu: goto label_10ad0c;
        case 0x10ad10u: goto label_10ad10;
        case 0x10ad14u: goto label_10ad14;
        case 0x10ad18u: goto label_10ad18;
        case 0x10ad1cu: goto label_10ad1c;
        case 0x10ad20u: goto label_10ad20;
        case 0x10ad24u: goto label_10ad24;
        case 0x10ad28u: goto label_10ad28;
        case 0x10ad2cu: goto label_10ad2c;
        case 0x10ad30u: goto label_10ad30;
        case 0x10ad34u: goto label_10ad34;
        case 0x10ad38u: goto label_10ad38;
        case 0x10ad3cu: goto label_10ad3c;
        case 0x10ad40u: goto label_10ad40;
        case 0x10ad44u: goto label_10ad44;
        case 0x10ad48u: goto label_10ad48;
        case 0x10ad4cu: goto label_10ad4c;
        case 0x10ad50u: goto label_10ad50;
        case 0x10ad54u: goto label_10ad54;
        case 0x10ad58u: goto label_10ad58;
        case 0x10ad5cu: goto label_10ad5c;
        case 0x10ad60u: goto label_10ad60;
        case 0x10ad64u: goto label_10ad64;
        case 0x10ad68u: goto label_10ad68;
        case 0x10ad6cu: goto label_10ad6c;
        case 0x10ad70u: goto label_10ad70;
        case 0x10ad74u: goto label_10ad74;
        case 0x10ad78u: goto label_10ad78;
        case 0x10ad7cu: goto label_10ad7c;
        case 0x10ad80u: goto label_10ad80;
        case 0x10ad84u: goto label_10ad84;
        case 0x10ad88u: goto label_10ad88;
        case 0x10ad8cu: goto label_10ad8c;
        case 0x10ad90u: goto label_10ad90;
        case 0x10ad94u: goto label_10ad94;
        case 0x10ad98u: goto label_10ad98;
        case 0x10ad9cu: goto label_10ad9c;
        case 0x10ada0u: goto label_10ada0;
        case 0x10ada4u: goto label_10ada4;
        case 0x10ada8u: goto label_10ada8;
        case 0x10adacu: goto label_10adac;
        case 0x10adb0u: goto label_10adb0;
        case 0x10adb4u: goto label_10adb4;
        case 0x10adb8u: goto label_10adb8;
        case 0x10adbcu: goto label_10adbc;
        case 0x10adc0u: goto label_10adc0;
        case 0x10adc4u: goto label_10adc4;
        case 0x10adc8u: goto label_10adc8;
        case 0x10adccu: goto label_10adcc;
        case 0x10add0u: goto label_10add0;
        case 0x10add4u: goto label_10add4;
        case 0x10add8u: goto label_10add8;
        case 0x10addcu: goto label_10addc;
        case 0x10ade0u: goto label_10ade0;
        case 0x10ade4u: goto label_10ade4;
        case 0x10ade8u: goto label_10ade8;
        case 0x10adecu: goto label_10adec;
        case 0x10adf0u: goto label_10adf0;
        case 0x10adf4u: goto label_10adf4;
        case 0x10adf8u: goto label_10adf8;
        case 0x10adfcu: goto label_10adfc;
        case 0x10ae00u: goto label_10ae00;
        case 0x10ae04u: goto label_10ae04;
        case 0x10ae08u: goto label_10ae08;
        case 0x10ae0cu: goto label_10ae0c;
        case 0x10ae10u: goto label_10ae10;
        case 0x10ae14u: goto label_10ae14;
        case 0x10ae18u: goto label_10ae18;
        case 0x10ae1cu: goto label_10ae1c;
        case 0x10ae20u: goto label_10ae20;
        case 0x10ae24u: goto label_10ae24;
        case 0x10ae28u: goto label_10ae28;
        case 0x10ae2cu: goto label_10ae2c;
        case 0x10ae30u: goto label_10ae30;
        case 0x10ae34u: goto label_10ae34;
        case 0x10ae38u: goto label_10ae38;
        case 0x10ae3cu: goto label_10ae3c;
        case 0x10ae40u: goto label_10ae40;
        case 0x10ae44u: goto label_10ae44;
        case 0x10ae48u: goto label_10ae48;
        case 0x10ae4cu: goto label_10ae4c;
        case 0x10ae50u: goto label_10ae50;
        case 0x10ae54u: goto label_10ae54;
        case 0x10ae58u: goto label_10ae58;
        case 0x10ae5cu: goto label_10ae5c;
        case 0x10ae60u: goto label_10ae60;
        case 0x10ae64u: goto label_10ae64;
        case 0x10ae68u: goto label_10ae68;
        case 0x10ae6cu: goto label_10ae6c;
        case 0x10ae70u: goto label_10ae70;
        case 0x10ae74u: goto label_10ae74;
        case 0x10ae78u: goto label_10ae78;
        case 0x10ae7cu: goto label_10ae7c;
        case 0x10ae80u: goto label_10ae80;
        case 0x10ae84u: goto label_10ae84;
        case 0x10ae88u: goto label_10ae88;
        case 0x10ae8cu: goto label_10ae8c;
        case 0x10ae90u: goto label_10ae90;
        case 0x10ae94u: goto label_10ae94;
        case 0x10ae98u: goto label_10ae98;
        case 0x10ae9cu: goto label_10ae9c;
        default: break;
    }

    ctx->pc = 0x10aaf0u;

label_10aaf0:
    // 0x10aaf0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x10aaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_10aaf4:
    // 0x10aaf4: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10aaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
label_10aaf8:
    // 0x10aaf8: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x10aaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
label_10aafc:
    // 0x10aafc: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x10aafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
label_10ab00:
    // 0x10ab00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10ab00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_10ab04:
    // 0x10ab04: 0xffbf0118  sd          $ra, 0x118($sp)
    ctx->pc = 0x10ab04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 31));
label_10ab08:
    // 0x10ab08: 0xe7b50124  swc1        $f21, 0x124($sp)
    ctx->pc = 0x10ab08u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
label_10ab0c:
    // 0x10ab0c: 0xe7b40120  swc1        $f20, 0x120($sp)
    ctx->pc = 0x10ab0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
label_10ab10:
    // 0x10ab10: 0x8c8c0030  lw          $t4, 0x30($a0)
    ctx->pc = 0x10ab10u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_10ab14:
    // 0x10ab14: 0x2d8f000b  sltiu       $t7, $t4, 0xB
    ctx->pc = 0x10ab14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_10ab18:
    // 0x10ab18: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
label_10ab1c:
    if (ctx->pc == 0x10AB1Cu) {
        ctx->pc = 0x10AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB18u;
        // 0x10ab1c: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AB20u;
        goto label_10ab20;
    }
    ctx->pc = 0x10AB18u;
    {
        const bool branch_taken_0x10ab18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB18u;
        // 0x10ab1c: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ab18) {
            ctx->pc = 0x10AB94u;
            goto label_10ab94;
        }
    }
    ctx->pc = 0x10AB20u;
label_10ab20:
    // 0x10ab20: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x10ab20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
label_10ab24:
    // 0x10ab24: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x10ab24u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
label_10ab28:
    // 0x10ab28: 0x25ce439c  addiu       $t6, $t6, 0x439C
    ctx->pc = 0x10ab28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17308));
label_10ab2c:
    // 0x10ab2c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10ab2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_10ab30:
    // 0x10ab30: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10ab30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_10ab34:
    // 0x10ab34: 0x1a00008  jr          $t5
label_10ab38:
    if (ctx->pc == 0x10AB38u) {
        ctx->pc = 0x10AB3Cu;
        goto label_10ab3c;
    }
    ctx->pc = 0x10AB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10AB3Cu: goto label_10ab3c;
            case 0x10AB44u: goto label_10ab44;
            case 0x10ABC0u: goto label_10abc0;
            case 0x10ABDCu: goto label_10abdc;
            case 0x10AD60u: goto label_10ad60;
            case 0x10AD84u: goto label_10ad84;
            case 0x10AE04u: goto label_10ae04;
            case 0x10AE60u: goto label_10ae60;
            case 0x10AE68u: goto label_10ae68;
            case 0x10AE70u: goto label_10ae70;
            case 0x10AE78u: goto label_10ae78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AB34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10AB3Cu;
label_10ab3c:
    // 0x10ab3c: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x10ab3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_10ab40:
    // 0x10ab40: 0xac8f0030  sw          $t7, 0x30($a0)
    ctx->pc = 0x10ab40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
label_10ab44:
    // 0x10ab44: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10ab44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_10ab48:
    // 0x10ab48: 0x2606003c  addiu       $a2, $s0, 0x3C
    ctx->pc = 0x10ab48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_10ab4c:
    // 0x10ab4c: 0x24a59e00  addiu       $a1, $a1, -0x6200
    ctx->pc = 0x10ab4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942208));
label_10ab50:
    // 0x10ab50: 0xc08040e  jal         func_201038
label_10ab54:
    if (ctx->pc == 0x10AB54u) {
        ctx->pc = 0x10AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB50u;
        // 0x10ab54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AB58u;
        goto label_10ab58;
    }
    ctx->pc = 0x10AB50u;
    SET_GPR_U32(ctx, 31, 0x10AB58u);
    ctx->pc = 0x10AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AB50u;
    // 0x10ab54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x10AB50u, 0x10AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AB58u;
label_10ab58:
    // 0x10ab58: 0xc0433bc  jal         func_10CEF0
label_10ab5c:
    if (ctx->pc == 0x10AB5Cu) {
        ctx->pc = 0x10AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB58u;
        // 0x10ab5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AB60u;
        goto label_10ab60;
    }
    ctx->pc = 0x10AB58u;
    SET_GPR_U32(ctx, 31, 0x10AB60u);
    ctx->pc = 0x10AB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AB58u;
    // 0x10ab5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x10AB58u, 0x10AB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AB60u;
label_10ab60:
    // 0x10ab60: 0x4410014  bgez        $v0, . + 4 + (0x14 << 2)
label_10ab64:
    if (ctx->pc == 0x10AB64u) {
        ctx->pc = 0x10AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB60u;
        // 0x10ab64: 0xae020154  sw          $v0, 0x154($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AB68u;
        goto label_10ab68;
    }
    ctx->pc = 0x10AB60u;
    {
        const bool branch_taken_0x10ab60 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB60u;
        // 0x10ab64: 0xae020154  sw          $v0, 0x154($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ab60) {
            ctx->pc = 0x10ABB4u;
            goto label_10abb4;
        }
    }
    ctx->pc = 0x10AB68u;
label_10ab68:
    // 0x10ab68: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10ab68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_10ab6c:
    // 0x10ab6c: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x10ab6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_10ab70:
    // 0x10ab70: 0x248442d8  addiu       $a0, $a0, 0x42D8
    ctx->pc = 0x10ab70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17112));
label_10ab74:
    // 0x10ab74: 0x24c64300  addiu       $a2, $a2, 0x4300
    ctx->pc = 0x10ab74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17152));
label_10ab78:
    // 0x10ab78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10ab78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_10ab7c:
    // 0x10ab7c: 0xc0594ae  jal         func_1652B8
label_10ab80:
    if (ctx->pc == 0x10AB80u) {
        ctx->pc = 0x10AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB7Cu;
        // 0x10ab80: 0x2407012e  addiu       $a3, $zero, 0x12E (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 302));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AB84u;
        goto label_10ab84;
    }
    ctx->pc = 0x10AB7Cu;
    SET_GPR_U32(ctx, 31, 0x10AB84u);
    ctx->pc = 0x10AB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AB7Cu;
    // 0x10ab80: 0x2407012e  addiu       $a3, $zero, 0x12E (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 302));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10AB7Cu, 0x10AB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AB84u;
label_10ab84:
    // 0x10ab84: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x10ab84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_10ab88:
    // 0x10ab88: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x10ab88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10ab8c:
    // 0x10ab8c: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10ab8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10ab90:
    // 0x10ab90: 0xa20e015c  sb          $t6, 0x15C($s0)
    ctx->pc = 0x10ab90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 348), (uint8_t)GPR_U32(ctx, 14));
label_10ab94:
    // 0x10ab94: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10ab94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_10ab98:
    // 0x10ab98: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x10ab98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
label_10ab9c:
    // 0x10ab9c: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x10ab9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_10aba0:
    // 0x10aba0: 0xdfbf0118  ld          $ra, 0x118($sp)
    ctx->pc = 0x10aba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 280)));
label_10aba4:
    // 0x10aba4: 0xc7b50124  lwc1        $f21, 0x124($sp)
    ctx->pc = 0x10aba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_10aba8:
    // 0x10aba8: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x10aba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_10abac:
    // 0x10abac: 0x3e00008  jr          $ra
label_10abb0:
    if (ctx->pc == 0x10ABB0u) {
        ctx->pc = 0x10ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ABACu;
        // 0x10abb0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ABB4u;
        goto label_10abb4;
    }
    ctx->pc = 0x10ABACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ABACu;
        // 0x10abb0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10ABACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10ABB4u;
label_10abb4:
    // 0x10abb4: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x10abb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_10abb8:
    // 0x10abb8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10abb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_10abbc:
    // 0x10abbc: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10abbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10abc0:
    // 0x10abc0: 0xc043420  jal         func_10D080
label_10abc4:
    if (ctx->pc == 0x10ABC4u) {
        ctx->pc = 0x10ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ABC0u;
        // 0x10abc4: 0x8e040154  lw          $a0, 0x154($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ABC8u;
        goto label_10abc8;
    }
    ctx->pc = 0x10ABC0u;
    SET_GPR_U32(ctx, 31, 0x10ABC8u);
    ctx->pc = 0x10ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ABC0u;
    // 0x10abc4: 0x8e040154  lw          $a0, 0x154($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x10ABC0u, 0x10ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ABC8u;
label_10abc8:
    // 0x10abc8: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_10abcc:
    if (ctx->pc == 0x10ABCCu) {
        ctx->pc = 0x10ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ABC8u;
        // 0x10abcc: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ABD0u;
        goto label_10abd0;
    }
    ctx->pc = 0x10ABC8u;
    {
        const bool branch_taken_0x10abc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10abc8) {
            ctx->pc = 0x10ABCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10ABC8u;
            // 0x10abcc: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AB98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ab98;
        }
    }
    ctx->pc = 0x10ABD0u;
label_10abd0:
    // 0x10abd0: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x10abd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_10abd4:
    // 0x10abd4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10abd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_10abd8:
    // 0x10abd8: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10abd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10abdc:
    // 0x10abdc: 0xc0433ea  jal         func_10CFA8
label_10abe0:
    if (ctx->pc == 0x10ABE0u) {
        ctx->pc = 0x10ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ABDCu;
        // 0x10abe0: 0x8e040154  lw          $a0, 0x154($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ABE4u;
        goto label_10abe4;
    }
    ctx->pc = 0x10ABDCu;
    SET_GPR_U32(ctx, 31, 0x10ABE4u);
    ctx->pc = 0x10ABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ABDCu;
    // 0x10abe0: 0x8e040154  lw          $a0, 0x154($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x10ABDCu, 0x10ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ABE4u;
label_10abe4:
    // 0x10abe4: 0xae02013c  sw          $v0, 0x13C($s0)
    ctx->pc = 0x10abe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 2));
label_10abe8:
    // 0x10abe8: 0xc04340e  jal         func_10D038
label_10abec:
    if (ctx->pc == 0x10ABECu) {
        ctx->pc = 0x10ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ABE8u;
        // 0x10abec: 0x8e040154  lw          $a0, 0x154($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ABF0u;
        goto label_10abf0;
    }
    ctx->pc = 0x10ABE8u;
    SET_GPR_U32(ctx, 31, 0x10ABF0u);
    ctx->pc = 0x10ABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ABE8u;
    // 0x10abec: 0x8e040154  lw          $a0, 0x154($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x10ABE8u, 0x10ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ABF0u;
label_10abf0:
    // 0x10abf0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x10abf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10abf4:
    // 0x10abf4: 0x8e0e013c  lw          $t6, 0x13C($s0)
    ctx->pc = 0x10abf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
label_10abf8:
    // 0x10abf8: 0xae0f0154  sw          $t7, 0x154($s0)
    ctx->pc = 0x10abf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 15));
label_10abfc:
    // 0x10abfc: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x10abfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_10ac00:
    // 0x10ac00: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x10ac00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_10ac04:
    // 0x10ac04: 0xc05c808  jal         func_172020
label_10ac08:
    if (ctx->pc == 0x10AC08u) {
        ctx->pc = 0x10AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC04u;
        // 0x10ac08: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AC0Cu;
        goto label_10ac0c;
    }
    ctx->pc = 0x10AC04u;
    SET_GPR_U32(ctx, 31, 0x10AC0Cu);
    ctx->pc = 0x10AC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC04u;
    // 0x10ac08: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172020u, 0x10AC04u, 0x10AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC0Cu;
label_10ac0c:
    // 0x10ac0c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_10ac10:
    if (ctx->pc == 0x10AC10u) {
        ctx->pc = 0x10AC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC0Cu;
        // 0x10ac10: 0xae020140  sw          $v0, 0x140($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AC14u;
        goto label_10ac14;
    }
    ctx->pc = 0x10AC0Cu;
    {
        const bool branch_taken_0x10ac0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10AC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC0Cu;
        // 0x10ac10: 0xae020140  sw          $v0, 0x140($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ac0c) {
            ctx->pc = 0x10AC34u;
            goto label_10ac34;
        }
    }
    ctx->pc = 0x10AC14u;
label_10ac14:
    // 0x10ac14: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10ac14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_10ac18:
    // 0x10ac18: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10ac18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_10ac1c:
    // 0x10ac1c: 0x24844310  addiu       $a0, $a0, 0x4310
    ctx->pc = 0x10ac1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17168));
label_10ac20:
    // 0x10ac20: 0x24a54300  addiu       $a1, $a1, 0x4300
    ctx->pc = 0x10ac20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17152));
label_10ac24:
    // 0x10ac24: 0xc0594ae  jal         func_1652B8
label_10ac28:
    if (ctx->pc == 0x10AC28u) {
        ctx->pc = 0x10AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC24u;
        // 0x10ac28: 0x24060141  addiu       $a2, $zero, 0x141 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AC2Cu;
        goto label_10ac2c;
    }
    ctx->pc = 0x10AC24u;
    SET_GPR_U32(ctx, 31, 0x10AC2Cu);
    ctx->pc = 0x10AC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC24u;
    // 0x10ac28: 0x24060141  addiu       $a2, $zero, 0x141 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10AC24u, 0x10AC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC2Cu;
label_10ac2c:
    // 0x10ac2c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
label_10ac30:
    if (ctx->pc == 0x10AC30u) {
        ctx->pc = 0x10AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC2Cu;
        // 0x10ac30: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AC34u;
        goto label_10ac34;
    }
    ctx->pc = 0x10AC2Cu;
    {
        const bool branch_taken_0x10ac2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC2Cu;
        // 0x10ac30: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ac2c) {
            ctx->pc = 0x10AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ab88;
        }
    }
    ctx->pc = 0x10AC34u;
label_10ac34:
    // 0x10ac34: 0xc04b660  jal         func_12D980
label_10ac38:
    if (ctx->pc == 0x10AC38u) {
        ctx->pc = 0x10AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC34u;
        // 0x10ac38: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AC3Cu;
        goto label_10ac3c;
    }
    ctx->pc = 0x10AC34u;
    SET_GPR_U32(ctx, 31, 0x10AC3Cu);
    ctx->pc = 0x10AC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC34u;
    // 0x10ac38: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D980u, 0x10AC34u, 0x10AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC3Cu;
label_10ac3c:
    // 0x10ac3c: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
label_10ac40:
    if (ctx->pc == 0x10AC40u) {
        ctx->pc = 0x10AC44u;
        goto label_10ac44;
    }
    ctx->pc = 0x10AC3Cu;
    {
        const bool branch_taken_0x10ac3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ac3c) {
            ctx->pc = 0x10AE50u;
            goto label_10ae50;
        }
    }
    ctx->pc = 0x10AC44u;
label_10ac44:
    // 0x10ac44: 0xc043164  jal         func_10C590
label_10ac48:
    if (ctx->pc == 0x10AC48u) {
        ctx->pc = 0x10AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC44u;
        // 0x10ac48: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AC4Cu;
        goto label_10ac4c;
    }
    ctx->pc = 0x10AC44u;
    SET_GPR_U32(ctx, 31, 0x10AC4Cu);
    ctx->pc = 0x10AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC44u;
    // 0x10ac48: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C590u, 0x10AC44u, 0x10AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC4Cu;
label_10ac4c:
    // 0x10ac4c: 0xc042dc2  jal         func_10B708
label_10ac50:
    if (ctx->pc == 0x10AC50u) {
        ctx->pc = 0x10AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC4Cu;
        // 0x10ac50: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AC54u;
        goto label_10ac54;
    }
    ctx->pc = 0x10AC4Cu;
    SET_GPR_U32(ctx, 31, 0x10AC54u);
    ctx->pc = 0x10AC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC4Cu;
    // 0x10ac50: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B708u, 0x10AC4Cu, 0x10AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC54u;
label_10ac54:
    // 0x10ac54: 0xc05c902  jal         func_172408
label_10ac58:
    if (ctx->pc == 0x10AC58u) {
        ctx->pc = 0x10AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC54u;
        // 0x10ac58: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AC5Cu;
        goto label_10ac5c;
    }
    ctx->pc = 0x10AC54u;
    SET_GPR_U32(ctx, 31, 0x10AC5Cu);
    ctx->pc = 0x10AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC54u;
    // 0x10ac58: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172408u, 0x10AC54u, 0x10AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC5Cu;
label_10ac5c:
    // 0x10ac5c: 0xc05c8f0  jal         func_1723C0
label_10ac60:
    if (ctx->pc == 0x10AC60u) {
        ctx->pc = 0x10AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC5Cu;
        // 0x10ac60: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AC64u;
        goto label_10ac64;
    }
    ctx->pc = 0x10AC5Cu;
    SET_GPR_U32(ctx, 31, 0x10AC64u);
    ctx->pc = 0x10AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC5Cu;
    // 0x10ac60: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1723C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1723C0u, 0x10AC5Cu, 0x10AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC64u;
label_10ac64:
    // 0x10ac64: 0xae020144  sw          $v0, 0x144($s0)
    ctx->pc = 0x10ac64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 2));
label_10ac68:
    // 0x10ac68: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10ac68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_10ac6c:
    // 0x10ac6c: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x10ac6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_10ac70:
    // 0x10ac70: 0x24844348  addiu       $a0, $a0, 0x4348
    ctx->pc = 0x10ac70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17224));
label_10ac74:
    // 0x10ac74: 0xc059838  jal         func_1660E0
label_10ac78:
    if (ctx->pc == 0x10AC78u) {
        ctx->pc = 0x10AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC74u;
        // 0x10ac78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AC7Cu;
        goto label_10ac7c;
    }
    ctx->pc = 0x10AC74u;
    SET_GPR_U32(ctx, 31, 0x10AC7Cu);
    ctx->pc = 0x10AC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC74u;
    // 0x10ac78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x10AC74u, 0x10AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC7Cu;
label_10ac7c:
    // 0x10ac7c: 0xae020148  sw          $v0, 0x148($s0)
    ctx->pc = 0x10ac7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 328), GPR_U32(ctx, 2));
label_10ac80:
    // 0x10ac80: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10ac80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_10ac84:
    // 0x10ac84: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x10ac84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
label_10ac88:
    // 0x10ac88: 0x24844360  addiu       $a0, $a0, 0x4360
    ctx->pc = 0x10ac88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17248));
label_10ac8c:
    // 0x10ac8c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x10ac8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_10ac90:
    // 0x10ac90: 0xc0594ae  jal         func_1652B8
label_10ac94:
    if (ctx->pc == 0x10AC94u) {
        ctx->pc = 0x10AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC90u;
        // 0x10ac94: 0xae0f014c  sw          $t7, 0x14C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 332), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AC98u;
        goto label_10ac98;
    }
    ctx->pc = 0x10AC90u;
    SET_GPR_U32(ctx, 31, 0x10AC98u);
    ctx->pc = 0x10AC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC90u;
    // 0x10ac94: 0xae0f014c  sw          $t7, 0x14C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 332), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10AC90u, 0x10AC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC98u;
label_10ac98:
    // 0x10ac98: 0x8e0e0144  lw          $t6, 0x144($s0)
    ctx->pc = 0x10ac98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
label_10ac9c:
    // 0x10ac9c: 0x55c00006  bnel        $t6, $zero, . + 4 + (0x6 << 2)
label_10aca0:
    if (ctx->pc == 0x10ACA0u) {
        ctx->pc = 0x10ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC9Cu;
        // 0x10aca0: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ACA4u;
        goto label_10aca4;
    }
    ctx->pc = 0x10AC9Cu;
    {
        const bool branch_taken_0x10ac9c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ac9c) {
            ctx->pc = 0x10ACA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AC9Cu;
            // 0x10aca0: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10ACB8u;
            goto label_10acb8;
        }
    }
    ctx->pc = 0x10ACA4u;
label_10aca4:
    // 0x10aca4: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x10aca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_10aca8:
    // 0x10aca8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x10aca8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10acac:
    // 0x10acac: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10acacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10acb0:
    // 0x10acb0: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
label_10acb4:
    if (ctx->pc == 0x10ACB4u) {
        ctx->pc = 0x10ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ACB0u;
        // 0x10acb4: 0xa20e0158  sb          $t6, 0x158($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 344), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ACB8u;
        goto label_10acb8;
    }
    ctx->pc = 0x10ACB0u;
    {
        const bool branch_taken_0x10acb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ACB0u;
        // 0x10acb4: 0xa20e0158  sb          $t6, 0x158($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 344), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10acb0) {
            ctx->pc = 0x10AB94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ab94;
        }
    }
    ctx->pc = 0x10ACB8u;
label_10acb8:
    // 0x10acb8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10acb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_10acbc:
    // 0x10acbc: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10acbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10acc0:
    // 0x10acc0: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x10acc0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_10acc4:
    // 0x10acc4: 0x256f0001  addiu       $t7, $t3, 0x1
    ctx->pc = 0x10acc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_10acc8:
    // 0x10acc8: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10acc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10accc:
    // 0x10accc: 0x19c0001a  blez        $t6, . + 4 + (0x1A << 2)
label_10acd0:
    if (ctx->pc == 0x10ACD0u) {
        ctx->pc = 0x10ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ACCCu;
        // 0x10acd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ACD4u;
        goto label_10acd4;
    }
    ctx->pc = 0x10ACCCu;
    {
        const bool branch_taken_0x10accc = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x10ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ACCCu;
        // 0x10acd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10accc) {
            ctx->pc = 0x10AD38u;
            goto label_10ad38;
        }
    }
    ctx->pc = 0x10ACD4u;
label_10acd4:
    // 0x10acd4: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x10acd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10acd8:
    // 0x10acd8: 0x8e4e013c  lw          $t6, 0x13C($s2)
    ctx->pc = 0x10acd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 316)));
label_10acdc:
    // 0x10acdc: 0x26300001  addiu       $s0, $s1, 0x1
    ctx->pc = 0x10acdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_10ace0:
    // 0x10ace0: 0x1078c0  sll         $t7, $s0, 3
    ctx->pc = 0x10ace0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_10ace4:
    // 0x10ace4: 0x8e470150  lw          $a3, 0x150($s2)
    ctx->pc = 0x10ace4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
label_10ace8:
    // 0x10ace8: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x10ace8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_10acec:
    // 0x10acec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x10acecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10acf0:
    // 0x10acf0: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x10acf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
label_10acf4:
    // 0x10acf4: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x10acf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_10acf8:
    // 0x10acf8: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x10acf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_10acfc:
    // 0x10acfc: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x10acfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_10ad00:
    // 0x10ad00: 0xc065a58  jal         func_196960
label_10ad04:
    if (ctx->pc == 0x10AD04u) {
        ctx->pc = 0x10AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD00u;
        // 0x10ad04: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AD08u;
        goto label_10ad08;
    }
    ctx->pc = 0x10AD00u;
    SET_GPR_U32(ctx, 31, 0x10AD08u);
    ctx->pc = 0x10AD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AD00u;
    // 0x10ad04: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x10AD00u, 0x10AD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AD08u;
label_10ad08:
    // 0x10ad08: 0x8e4f0150  lw          $t7, 0x150($s2)
    ctx->pc = 0x10ad08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
label_10ad0c:
    // 0x10ad0c: 0x117080  sll         $t6, $s1, 2
    ctx->pc = 0x10ad0cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_10ad10:
    // 0x10ad10: 0x8e4d014c  lw          $t5, 0x14C($s2)
    ctx->pc = 0x10ad10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
label_10ad14:
    // 0x10ad14: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x10ad14u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
label_10ad18:
    // 0x10ad18: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x10ad18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_10ad1c:
    // 0x10ad1c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x10ad1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_10ad20:
    // 0x10ad20: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x10ad20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_10ad24:
    // 0x10ad24: 0x8e4f0144  lw          $t7, 0x144($s2)
    ctx->pc = 0x10ad24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 324)));
label_10ad28:
    // 0x10ad28: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x10ad28u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_10ad2c:
    // 0x10ad2c: 0x15e0ffea  bnez        $t7, . + 4 + (-0x16 << 2)
label_10ad30:
    if (ctx->pc == 0x10AD30u) {
        ctx->pc = 0x10AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD2Cu;
        // 0x10ad30: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AD34u;
        goto label_10ad34;
    }
    ctx->pc = 0x10AD2Cu;
    {
        const bool branch_taken_0x10ad2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD2Cu;
        // 0x10ad30: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ad2c) {
            ctx->pc = 0x10ACD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10acd8;
        }
    }
    ctx->pc = 0x10AD34u;
label_10ad34:
    // 0x10ad34: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x10ad34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_10ad38:
    // 0x10ad38: 0x8e040140  lw          $a0, 0x140($s0)
    ctx->pc = 0x10ad38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_10ad3c:
    // 0x10ad3c: 0xc05c8ec  jal         func_1723B0
label_10ad40:
    if (ctx->pc == 0x10AD40u) {
        ctx->pc = 0x10AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD3Cu;
        // 0x10ad40: 0x8e05014c  lw          $a1, 0x14C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AD44u;
        goto label_10ad44;
    }
    ctx->pc = 0x10AD3Cu;
    SET_GPR_U32(ctx, 31, 0x10AD44u);
    ctx->pc = 0x10AD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AD3Cu;
    // 0x10ad40: 0x8e05014c  lw          $a1, 0x14C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 332)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1723B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1723B0u, 0x10AD3Cu, 0x10AD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AD44u;
label_10ad44:
    // 0x10ad44: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10ad44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10ad48:
    // 0x10ad48: 0x920e0159  lbu         $t6, 0x159($s0)
    ctx->pc = 0x10ad48u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 345)));
label_10ad4c:
    // 0x10ad4c: 0x11c0003e  beqz        $t6, . + 4 + (0x3E << 2)
label_10ad50:
    if (ctx->pc == 0x10AD50u) {
        ctx->pc = 0x10AD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD4Cu;
        // 0x10ad50: 0xa20f0158  sb          $t7, 0x158($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 344), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AD54u;
        goto label_10ad54;
    }
    ctx->pc = 0x10AD4Cu;
    {
        const bool branch_taken_0x10ad4c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD4Cu;
        // 0x10ad50: 0xa20f0158  sb          $t7, 0x158($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 344), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ad4c) {
            ctx->pc = 0x10AE48u;
            goto label_10ae48;
        }
    }
    ctx->pc = 0x10AD54u;
label_10ad54:
    // 0x10ad54: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x10ad54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_10ad58:
    // 0x10ad58: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10ad58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_10ad5c:
    // 0x10ad5c: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10ad5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10ad60:
    // 0x10ad60: 0x920f015b  lbu         $t7, 0x15B($s0)
    ctx->pc = 0x10ad60u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 347)));
label_10ad64:
    // 0x10ad64: 0x15e0002a  bnez        $t7, . + 4 + (0x2A << 2)
label_10ad68:
    if (ctx->pc == 0x10AD68u) {
        ctx->pc = 0x10AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD64u;
        // 0x10ad68: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AD6Cu;
        goto label_10ad6c;
    }
    ctx->pc = 0x10AD64u;
    {
        const bool branch_taken_0x10ad64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD64u;
        // 0x10ad68: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ad64) {
            ctx->pc = 0x10AE10u;
            goto label_10ae10;
        }
    }
    ctx->pc = 0x10AD6Cu;
label_10ad6c:
    // 0x10ad6c: 0x920f015a  lbu         $t7, 0x15A($s0)
    ctx->pc = 0x10ad6cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 346)));
label_10ad70:
    // 0x10ad70: 0x51e0ff89  beql        $t7, $zero, . + 4 + (-0x77 << 2)
label_10ad74:
    if (ctx->pc == 0x10AD74u) {
        ctx->pc = 0x10AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD70u;
        // 0x10ad74: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AD78u;
        goto label_10ad78;
    }
    ctx->pc = 0x10AD70u;
    {
        const bool branch_taken_0x10ad70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ad70) {
            ctx->pc = 0x10AD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AD70u;
            // 0x10ad74: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AB98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ab98;
        }
    }
    ctx->pc = 0x10AD78u;
label_10ad78:
    // 0x10ad78: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x10ad78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_10ad7c:
    // 0x10ad7c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10ad7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_10ad80:
    // 0x10ad80: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10ad80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10ad84:
    // 0x10ad84: 0xc06b5fc  jal         func_1AD7F0
label_10ad88:
    if (ctx->pc == 0x10AD88u) {
        ctx->pc = 0x10AD8Cu;
        goto label_10ad8c;
    }
    ctx->pc = 0x10AD84u;
    SET_GPR_U32(ctx, 31, 0x10AD8Cu);
    ctx->pc = 0x1AD7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD7F0u, 0x10AD84u, 0x10AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AD8Cu;
label_10ad8c:
    // 0x10ad8c: 0x4400028  bltz        $v0, . + 4 + (0x28 << 2)
label_10ad90:
    if (ctx->pc == 0x10AD90u) {
        ctx->pc = 0x10AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD8Cu;
        // 0x10ad90: 0x27042  srl         $t6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AD94u;
        goto label_10ad94;
    }
    ctx->pc = 0x10AD8Cu;
    {
        const bool branch_taken_0x10ad8c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD8Cu;
        // 0x10ad90: 0x27042  srl         $t6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ad8c) {
            ctx->pc = 0x10AE30u;
            goto label_10ae30;
        }
    }
    ctx->pc = 0x10AD94u;
label_10ad94:
    // 0x10ad94: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x10ad94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_10ad98:
    // 0x10ad98: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x10ad98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
label_10ad9c:
    // 0x10ad9c: 0xc05c908  jal         func_172420
label_10ada0:
    if (ctx->pc == 0x10ADA0u) {
        ctx->pc = 0x10ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD9Cu;
        // 0x10ada0: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ADA4u;
        goto label_10ada4;
    }
    ctx->pc = 0x10AD9Cu;
    SET_GPR_U32(ctx, 31, 0x10ADA4u);
    ctx->pc = 0x10ADA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AD9Cu;
    // 0x10ada0: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172420u, 0x10AD9Cu, 0x10ADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ADA4u;
label_10ada4:
    // 0x10ada4: 0xc06b5fc  jal         func_1AD7F0
label_10ada8:
    if (ctx->pc == 0x10ADA8u) {
        ctx->pc = 0x10ADACu;
        goto label_10adac;
    }
    ctx->pc = 0x10ADA4u;
    SET_GPR_U32(ctx, 31, 0x10ADACu);
    ctx->pc = 0x1AD7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD7F0u, 0x10ADA4u, 0x10ADACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ADACu;
label_10adac:
    // 0x10adac: 0x440001a  bltz        $v0, . + 4 + (0x1A << 2)
label_10adb0:
    if (ctx->pc == 0x10ADB0u) {
        ctx->pc = 0x10ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADACu;
        // 0x10adb0: 0x27042  srl         $t6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ADB4u;
        goto label_10adb4;
    }
    ctx->pc = 0x10ADACu;
    {
        const bool branch_taken_0x10adac = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADACu;
        // 0x10adb0: 0x27042  srl         $t6, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10adac) {
            ctx->pc = 0x10AE18u;
            goto label_10ae18;
        }
    }
    ctx->pc = 0x10ADB4u;
label_10adb4:
    // 0x10adb4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x10adb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_10adb8:
    // 0x10adb8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x10adb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_10adbc:
    // 0x10adbc: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x10adbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_10adc0:
    // 0x10adc0: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x10adc0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
label_10adc4:
    // 0x10adc4: 0xc05951e  jal         func_165478
label_10adc8:
    if (ctx->pc == 0x10ADC8u) {
        ctx->pc = 0x10ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADC4u;
        // 0x10adc8: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ADCCu;
        goto label_10adcc;
    }
    ctx->pc = 0x10ADC4u;
    SET_GPR_U32(ctx, 31, 0x10ADCCu);
    ctx->pc = 0x10ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ADC4u;
    // 0x10adc8: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x10ADC4u, 0x10ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ADCCu;
label_10adcc:
    // 0x10adcc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10adccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_10add0:
    // 0x10add0: 0x25ef9e08  addiu       $t7, $t7, -0x61F8
    ctx->pc = 0x10add0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942216));
label_10add4:
    // 0x10add4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x10add4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10add8:
    // 0x10add8: 0xc06b61e  jal         func_1AD878
label_10addc:
    if (ctx->pc == 0x10ADDCu) {
        ctx->pc = 0x10ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADD8u;
        // 0x10addc: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ADE0u;
        goto label_10ade0;
    }
    ctx->pc = 0x10ADD8u;
    SET_GPR_U32(ctx, 31, 0x10ADE0u);
    ctx->pc = 0x10ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ADD8u;
    // 0x10addc: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD878u, 0x10ADD8u, 0x10ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ADE0u;
label_10ade0:
    // 0x10ade0: 0x0  nop
    ctx->pc = 0x10ade0u;
    // NOP
label_10ade4:
    // 0x10ade4: 0x0  nop
    ctx->pc = 0x10ade4u;
    // NOP
label_10ade8:
    // 0x10ade8: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x10ade8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
label_10adec:
    // 0x10adec: 0xc07dd36  jal         func_1F74D8
label_10adf0:
    if (ctx->pc == 0x10ADF0u) {
        ctx->pc = 0x10ADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADECu;
        // 0x10adf0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ADF4u;
        goto label_10adf4;
    }
    ctx->pc = 0x10ADECu;
    SET_GPR_U32(ctx, 31, 0x10ADF4u);
    ctx->pc = 0x10ADF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ADECu;
    // 0x10adf0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x10ADECu, 0x10ADF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ADF4u;
label_10adf4:
    // 0x10adf4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10adf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_10adf8:
    // 0x10adf8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10adf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10adfc:
    // 0x10adfc: 0xc0594e8  jal         func_1653A0
label_10ae00:
    if (ctx->pc == 0x10AE00u) {
        ctx->pc = 0x10AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADFCu;
        // 0x10ae00: 0x24844388  addiu       $a0, $a0, 0x4388 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE04u;
        goto label_10ae04;
    }
    ctx->pc = 0x10ADFCu;
    SET_GPR_U32(ctx, 31, 0x10AE04u);
    ctx->pc = 0x10AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ADFCu;
    // 0x10ae00: 0x24844388  addiu       $a0, $a0, 0x4388 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x10ADFCu, 0x10AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AE04u;
label_10ae04:
    // 0x10ae04: 0x920f015b  lbu         $t7, 0x15B($s0)
    ctx->pc = 0x10ae04u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 347)));
label_10ae08:
    // 0x10ae08: 0x11e0ff62  beqz        $t7, . + 4 + (-0x9E << 2)
label_10ae0c:
    if (ctx->pc == 0x10AE0Cu) {
        ctx->pc = 0x10AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE08u;
        // 0x10ae0c: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE10u;
        goto label_10ae10;
    }
    ctx->pc = 0x10AE08u;
    {
        const bool branch_taken_0x10ae08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE08u;
        // 0x10ae0c: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae08) {
            ctx->pc = 0x10AB94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ab94;
        }
    }
    ctx->pc = 0x10AE10u;
label_10ae10:
    // 0x10ae10: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
label_10ae14:
    if (ctx->pc == 0x10AE14u) {
        ctx->pc = 0x10AE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE10u;
        // 0x10ae14: 0xae0f0030  sw          $t7, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE18u;
        goto label_10ae18;
    }
    ctx->pc = 0x10AE10u;
    {
        const bool branch_taken_0x10ae10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE10u;
        // 0x10ae14: 0xae0f0030  sw          $t7, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae10) {
            ctx->pc = 0x10AB94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ab94;
        }
    }
    ctx->pc = 0x10AE18u;
label_10ae18:
    // 0x10ae18: 0x304f0001  andi        $t7, $v0, 0x1
    ctx->pc = 0x10ae18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_10ae1c:
    // 0x10ae1c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x10ae1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_10ae20:
    // 0x10ae20: 0x448fa000  mtc1        $t7, $f20
    ctx->pc = 0x10ae20u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_10ae24:
    // 0x10ae24: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x10ae24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_10ae28:
    // 0x10ae28: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_10ae2c:
    if (ctx->pc == 0x10AE2Cu) {
        ctx->pc = 0x10AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE28u;
        // 0x10ae2c: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE30u;
        goto label_10ae30;
    }
    ctx->pc = 0x10AE28u;
    {
        const bool branch_taken_0x10ae28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE28u;
        // 0x10ae2c: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae28) {
            ctx->pc = 0x10ADBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10adbc;
        }
    }
    ctx->pc = 0x10AE30u;
label_10ae30:
    // 0x10ae30: 0x304f0001  andi        $t7, $v0, 0x1
    ctx->pc = 0x10ae30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_10ae34:
    // 0x10ae34: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x10ae34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_10ae38:
    // 0x10ae38: 0x448fa800  mtc1        $t7, $f21
    ctx->pc = 0x10ae38u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_10ae3c:
    // 0x10ae3c: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x10ae3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
label_10ae40:
    // 0x10ae40: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
label_10ae44:
    if (ctx->pc == 0x10AE44u) {
        ctx->pc = 0x10AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE40u;
        // 0x10ae44: 0x4615ad40  add.s       $f21, $f21, $f21 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE48u;
        goto label_10ae48;
    }
    ctx->pc = 0x10AE40u;
    {
        const bool branch_taken_0x10ae40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE40u;
        // 0x10ae44: 0x4615ad40  add.s       $f21, $f21, $f21 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae40) {
            ctx->pc = 0x10AD9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ad9c;
        }
    }
    ctx->pc = 0x10AE48u;
label_10ae48:
    // 0x10ae48: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_10ae4c:
    if (ctx->pc == 0x10AE4Cu) {
        ctx->pc = 0x10AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE48u;
        // 0x10ae4c: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE50u;
        goto label_10ae50;
    }
    ctx->pc = 0x10AE48u;
    {
        const bool branch_taken_0x10ae48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE48u;
        // 0x10ae4c: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae48) {
            ctx->pc = 0x10AE10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ae10;
        }
    }
    ctx->pc = 0x10AE50u;
label_10ae50:
    // 0x10ae50: 0x40f809  jalr        $v0
label_10ae54:
    if (ctx->pc == 0x10AE54u) {
        ctx->pc = 0x10AE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE50u;
        // 0x10ae54: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE58u;
        goto label_10ae58;
    }
    ctx->pc = 0x10AE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10AE58u);
        ctx->pc = 0x10AE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE50u;
        // 0x10ae54: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AE50u, 0x10AE58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10AE58u;
label_10ae58:
    // 0x10ae58: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
label_10ae5c:
    if (ctx->pc == 0x10AE5Cu) {
        ctx->pc = 0x10AE60u;
        goto label_10ae60;
    }
    ctx->pc = 0x10AE58u;
    {
        const bool branch_taken_0x10ae58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ae58) {
            ctx->pc = 0x10AC4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ac4c;
        }
    }
    ctx->pc = 0x10AE60u;
label_10ae60:
    // 0x10ae60: 0x1000ff98  b           . + 4 + (-0x68 << 2)
label_10ae64:
    if (ctx->pc == 0x10AE64u) {
        ctx->pc = 0x10AE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE60u;
        // 0x10ae64: 0x8c8e0144  lw          $t6, 0x144($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE68u;
        goto label_10ae68;
    }
    ctx->pc = 0x10AE60u;
    {
        const bool branch_taken_0x10ae60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE60u;
        // 0x10ae64: 0x8c8e0144  lw          $t6, 0x144($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae60) {
            ctx->pc = 0x10ACC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10acc4;
        }
    }
    ctx->pc = 0x10AE68u;
label_10ae68:
    // 0x10ae68: 0x1000ff98  b           . + 4 + (-0x68 << 2)
label_10ae6c:
    if (ctx->pc == 0x10AE6Cu) {
        ctx->pc = 0x10AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE68u;
        // 0x10ae6c: 0x8c8e0144  lw          $t6, 0x144($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE70u;
        goto label_10ae70;
    }
    ctx->pc = 0x10AE68u;
    {
        const bool branch_taken_0x10ae68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE68u;
        // 0x10ae6c: 0x8c8e0144  lw          $t6, 0x144($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae68) {
            ctx->pc = 0x10ACCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10accc;
        }
    }
    ctx->pc = 0x10AE70u;
label_10ae70:
    // 0x10ae70: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_10ae74:
    if (ctx->pc == 0x10AE74u) {
        ctx->pc = 0x10AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE70u;
        // 0x10ae74: 0x258f0001  addiu       $t7, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE78u;
        goto label_10ae78;
    }
    ctx->pc = 0x10AE70u;
    {
        const bool branch_taken_0x10ae70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE70u;
        // 0x10ae74: 0x258f0001  addiu       $t7, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae70) {
            ctx->pc = 0x10AE10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ae10;
        }
    }
    ctx->pc = 0x10AE78u;
label_10ae78:
    // 0x10ae78: 0x908f015c  lbu         $t7, 0x15C($a0)
    ctx->pc = 0x10ae78u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 348)));
label_10ae7c:
    // 0x10ae7c: 0x55e0ff46  bnel        $t7, $zero, . + 4 + (-0xBA << 2)
label_10ae80:
    if (ctx->pc == 0x10AE80u) {
        ctx->pc = 0x10AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE7Cu;
        // 0x10ae80: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE84u;
        goto label_10ae84;
    }
    ctx->pc = 0x10AE7Cu;
    {
        const bool branch_taken_0x10ae7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ae7c) {
            ctx->pc = 0x10AE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AE7Cu;
            // 0x10ae80: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AB98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ab98;
        }
    }
    ctx->pc = 0x10AE84u;
label_10ae84:
    // 0x10ae84: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10ae84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_10ae88:
    // 0x10ae88: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10ae88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_10ae8c:
    // 0x10ae8c: 0xc059c1c  jal         func_167070
label_10ae90:
    if (ctx->pc == 0x10AE90u) {
        ctx->pc = 0x10AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE8Cu;
        // 0x10ae90: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE94u;
        goto label_10ae94;
    }
    ctx->pc = 0x10AE8Cu;
    SET_GPR_U32(ctx, 31, 0x10AE94u);
    ctx->pc = 0x10AE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AE8Cu;
    // 0x10ae90: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167070u, 0x10AE8Cu, 0x10AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AE94u;
label_10ae94:
    // 0x10ae94: 0x1000ff40  b           . + 4 + (-0xC0 << 2)
label_10ae98:
    if (ctx->pc == 0x10AE98u) {
        ctx->pc = 0x10AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE94u;
        // 0x10ae98: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE9Cu;
        goto label_10ae9c;
    }
    ctx->pc = 0x10AE94u;
    {
        const bool branch_taken_0x10ae94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE94u;
        // 0x10ae98: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae94) {
            ctx->pc = 0x10AB98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ab98;
        }
    }
    ctx->pc = 0x10AE9Cu;
label_10ae9c:
    // 0x10ae9c: 0x0  nop
    ctx->pc = 0x10ae9cu;
    // NOP
    ctx->pc = 0x10aea0u;
}
