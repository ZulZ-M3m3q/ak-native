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

// Function: sub_001ADD88
// Address: 0x1add88 - 0x1ae958
void sub_001ADD88_0x1add88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADD88_0x1add88");
#endif

    switch (ctx->pc) {
        case 0x1adda4u: goto label_1adda4;
        case 0x1addacu: goto label_1addac;
        case 0x1addc0u: goto label_1addc0;
        case 0x1addd4u: goto label_1addd4;
        case 0x1ade08u: goto label_1ade08;
        case 0x1ade14u: goto label_1ade14;
        case 0x1ade20u: goto label_1ade20;
        case 0x1ade2cu: goto label_1ade2c;
        case 0x1ade38u: goto label_1ade38;
        case 0x1ade44u: goto label_1ade44;
        case 0x1ade50u: goto label_1ade50;
        case 0x1ade5cu: goto label_1ade5c;
        case 0x1ade78u: goto label_1ade78;
        case 0x1ade8cu: goto label_1ade8c;
        case 0x1ade94u: goto label_1ade94;
        case 0x1adea0u: goto label_1adea0;
        case 0x1adee4u: goto label_1adee4;
        case 0x1adf08u: goto label_1adf08;
        case 0x1adf2cu: goto label_1adf2c;
        case 0x1adf50u: goto label_1adf50;
        case 0x1adfe0u: goto label_1adfe0;
        case 0x1ae004u: goto label_1ae004;
        case 0x1ae028u: goto label_1ae028;
        case 0x1ae07cu: goto label_1ae07c;
        case 0x1ae0a0u: goto label_1ae0a0;
        case 0x1ae0c4u: goto label_1ae0c4;
        case 0x1ae0e8u: goto label_1ae0e8;
        case 0x1ae10cu: goto label_1ae10c;
        case 0x1ae13cu: goto label_1ae13c;
        case 0x1ae16cu: goto label_1ae16c;
        case 0x1ae19cu: goto label_1ae19c;
        case 0x1ae1ccu: goto label_1ae1cc;
        case 0x1ae1fcu: goto label_1ae1fc;
        case 0x1ae22cu: goto label_1ae22c;
        case 0x1ae25cu: goto label_1ae25c;
        case 0x1ae28cu: goto label_1ae28c;
        case 0x1ae2bcu: goto label_1ae2bc;
        case 0x1ae2e4u: goto label_1ae2e4;
        case 0x1ae2f0u: goto label_1ae2f0;
        case 0x1ae304u: goto label_1ae304;
        case 0x1ae358u: goto label_1ae358;
        case 0x1ae3d4u: goto label_1ae3d4;
        case 0x1ae48cu: goto label_1ae48c;
        case 0x1ae4b0u: goto label_1ae4b0;
        case 0x1ae504u: goto label_1ae504;
        case 0x1ae590u: goto label_1ae590;
        case 0x1ae5bcu: goto label_1ae5bc;
        case 0x1ae5d4u: goto label_1ae5d4;
        case 0x1ae62cu: goto label_1ae62c;
        case 0x1ae634u: goto label_1ae634;
        case 0x1ae648u: goto label_1ae648;
        case 0x1ae670u: goto label_1ae670;
        case 0x1ae6b4u: goto label_1ae6b4;
        case 0x1ae6f8u: goto label_1ae6f8;
        case 0x1ae724u: goto label_1ae724;
        case 0x1ae72cu: goto label_1ae72c;
        case 0x1ae738u: goto label_1ae738;
        case 0x1ae884u: goto label_1ae884;
        case 0x1ae890u: goto label_1ae890;
        case 0x1ae8e0u: goto label_1ae8e0;
        case 0x1ae8e8u: goto label_1ae8e8;
        case 0x1ae8f4u: goto label_1ae8f4;
        case 0x1ae914u: goto label_1ae914;
        default: break;
    }

    ctx->pc = 0x1add88u;

    // 0x1add88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1add88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1add8c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1add8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1add90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1add90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1add94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1add94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1add98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1add98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1add9c: 0xc06f964  jal         func_1BE590
    ctx->pc = 0x1ADD9Cu;
    SET_GPR_U32(ctx, 31, 0x1ADDA4u);
    ctx->pc = 0x1ADDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD9Cu;
    // 0x1adda0: 0x24845300  addiu       $a0, $a0, 0x5300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE590u, 0x1ADD9Cu, 0x1ADDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADDA4u;
label_1adda4:
    // 0x1adda4: 0xc06b242  jal         func_1AC908
    ctx->pc = 0x1ADDA4u;
    SET_GPR_U32(ctx, 31, 0x1ADDACu);
    ctx->pc = 0x1AC908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC908u, 0x1ADDA4u, 0x1ADDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADDACu;
label_1addac:
    // 0x1addac: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1addacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1addb0: 0x25f14580  addiu       $s1, $t7, 0x4580
    ctx->pc = 0x1addb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1addb4: 0x26240068  addiu       $a0, $s1, 0x68
    ctx->pc = 0x1addb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x1addb8: 0xc066112  jal         func_198448
    ctx->pc = 0x1ADDB8u;
    SET_GPR_U32(ctx, 31, 0x1ADDC0u);
    ctx->pc = 0x1ADDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADDB8u;
    // 0x1addbc: 0x26300040  addiu       $s0, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198448u, 0x1ADDB8u, 0x1ADDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADDC0u;
label_1addc0:
    // 0x1addc0: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1addc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1addc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1addc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1addc8: 0x35ef0008  ori         $t7, $t7, 0x8
    ctx->pc = 0x1addc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
    // 0x1addcc: 0xc066322  jal         func_198C88
    ctx->pc = 0x1ADDCCu;
    SET_GPR_U32(ctx, 31, 0x1ADDD4u);
    ctx->pc = 0x1ADDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADDCCu;
    // 0x1addd0: 0xae0f0010  sw          $t7, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198C88u, 0x1ADDCCu, 0x1ADDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADDD4u;
label_1addd4:
    // 0x1addd4: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1addd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1addd8: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1addd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1adddc: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x1adddcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1adde0: 0x248429c0  addiu       $a0, $a0, 0x29C0
    ctx->pc = 0x1adde0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10688));
    // 0x1adde4: 0x35ee0031  ori         $t6, $t7, 0x31
    ctx->pc = 0x1adde4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)49);
    // 0x1adde8: 0x35ec0035  ori         $t4, $t7, 0x35
    ctx->pc = 0x1adde8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53);
    // 0x1addec: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1addecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1addf0: 0x15af0002  bne         $t5, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ADDF0u;
    {
        const bool branch_taken_0x1addf0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADDF0u;
        // 0x1addf4: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1addf0) {
            ctx->pc = 0x1ADDFCu;
            goto label_1addfc;
        }
    }
    ctx->pc = 0x1ADDF8u;
    // 0x1addf8: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x1addf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
label_1addfc:
    // 0x1addfc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1addfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ade00: 0xc06f0f8  jal         func_1BC3E0
    ctx->pc = 0x1ADE00u;
    SET_GPR_U32(ctx, 31, 0x1ADE08u);
    ctx->pc = 0x1ADE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE00u;
    // 0x1ade04: 0xae2f00c8  sw          $t7, 0xC8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC3E0u, 0x1ADE00u, 0x1ADE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE08u;
label_1ade08:
    // 0x1ade08: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ade08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ade0c: 0xc06f0f8  jal         func_1BC3E0
    ctx->pc = 0x1ADE0Cu;
    SET_GPR_U32(ctx, 31, 0x1ADE14u);
    ctx->pc = 0x1ADE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE0Cu;
    // 0x1ade10: 0x24842a00  addiu       $a0, $a0, 0x2A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC3E0u, 0x1ADE0Cu, 0x1ADE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE14u;
label_1ade14:
    // 0x1ade14: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ade14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ade18: 0xc06f0f8  jal         func_1BC3E0
    ctx->pc = 0x1ADE18u;
    SET_GPR_U32(ctx, 31, 0x1ADE20u);
    ctx->pc = 0x1ADE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE18u;
    // 0x1ade1c: 0x24842a40  addiu       $a0, $a0, 0x2A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC3E0u, 0x1ADE18u, 0x1ADE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE20u;
label_1ade20:
    // 0x1ade20: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ade20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ade24: 0xc06f0f8  jal         func_1BC3E0
    ctx->pc = 0x1ADE24u;
    SET_GPR_U32(ctx, 31, 0x1ADE2Cu);
    ctx->pc = 0x1ADE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE24u;
    // 0x1ade28: 0x24842a80  addiu       $a0, $a0, 0x2A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC3E0u, 0x1ADE24u, 0x1ADE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE2Cu;
label_1ade2c:
    // 0x1ade2c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ade2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ade30: 0xc06f0f8  jal         func_1BC3E0
    ctx->pc = 0x1ADE30u;
    SET_GPR_U32(ctx, 31, 0x1ADE38u);
    ctx->pc = 0x1ADE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE30u;
    // 0x1ade34: 0x24842ac0  addiu       $a0, $a0, 0x2AC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC3E0u, 0x1ADE30u, 0x1ADE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE38u;
label_1ade38:
    // 0x1ade38: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ade38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ade3c: 0xc06f0f8  jal         func_1BC3E0
    ctx->pc = 0x1ADE3Cu;
    SET_GPR_U32(ctx, 31, 0x1ADE44u);
    ctx->pc = 0x1ADE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE3Cu;
    // 0x1ade40: 0x24842b00  addiu       $a0, $a0, 0x2B00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC3E0u, 0x1ADE3Cu, 0x1ADE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE44u;
label_1ade44:
    // 0x1ade44: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ade44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ade48: 0xc06f0f8  jal         func_1BC3E0
    ctx->pc = 0x1ADE48u;
    SET_GPR_U32(ctx, 31, 0x1ADE50u);
    ctx->pc = 0x1ADE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE48u;
    // 0x1ade4c: 0x24842b40  addiu       $a0, $a0, 0x2B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC3E0u, 0x1ADE48u, 0x1ADE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE50u;
label_1ade50:
    // 0x1ade50: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ade50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ade54: 0xc06f0f8  jal         func_1BC3E0
    ctx->pc = 0x1ADE54u;
    SET_GPR_U32(ctx, 31, 0x1ADE5Cu);
    ctx->pc = 0x1ADE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE54u;
    // 0x1ade58: 0x24842b80  addiu       $a0, $a0, 0x2B80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC3E0u, 0x1ADE54u, 0x1ADE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE5Cu;
label_1ade5c:
    // 0x1ade5c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ade5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ade60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ade60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ade64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ade64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ade68: 0x24842bc0  addiu       $a0, $a0, 0x2BC0
    ctx->pc = 0x1ade68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11200));
    // 0x1ade6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ade6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ade70: 0x806f0f8  j           func_1BC3E0
    ctx->pc = 0x1ADE70u;
    ctx->pc = 0x1ADE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE70u;
    // 0x1ade74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC3E0u;
    sub_001BC3E0_0x1bc3e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1ADE78u;
label_1ade78:
    // 0x1ade78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ade78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ade7c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ade7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ade80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ade80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ade84: 0xc0643a8  jal         func_190EA0
    ctx->pc = 0x1ADE84u;
    SET_GPR_U32(ctx, 31, 0x1ADE8Cu);
    ctx->pc = 0x1ADE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE84u;
    // 0x1ade88: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190EA0u, 0x1ADE84u, 0x1ADE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE8Cu;
label_1ade8c:
    // 0x1ade8c: 0xc06bcb2  jal         func_1AF2C8
    ctx->pc = 0x1ADE8Cu;
    SET_GPR_U32(ctx, 31, 0x1ADE94u);
    ctx->pc = 0x1AF2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF2C8u, 0x1ADE8Cu, 0x1ADE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE94u;
label_1ade94:
    // 0x1ade94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ade94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ade98: 0x806bbd4  j           func_1AEF50
    ctx->pc = 0x1ADE98u;
    ctx->pc = 0x1ADE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE98u;
    // 0x1ade9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEF50u, 0x1ADE98u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1ADEA0u;
label_1adea0:
    // 0x1adea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1adea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1adea4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1adea4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1adea8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1adea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1adeac: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1adeacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1adeb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1adeb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1adeb4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1adeb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adeb8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1adeb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1adebc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1adebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1adec0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1adec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1adec4: 0x14af0008  bne         $a1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ADEC4u;
    {
        const bool branch_taken_0x1adec4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADEC4u;
        // 0x1adec8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adec4) {
            ctx->pc = 0x1ADEE8u;
            goto label_1adee8;
        }
    }
    ctx->pc = 0x1ADECCu;
    // 0x1adecc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1adeccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aded0: 0x148f0005  bne         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ADED0u;
    {
        const bool branch_taken_0x1aded0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADED0u;
        // 0x1aded4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aded0) {
            ctx->pc = 0x1ADEE8u;
            goto label_1adee8;
        }
    }
    ctx->pc = 0x1ADED8u;
    // 0x1aded8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1aded8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1adedc: 0xc068bba  jal         func_1A2EE8
    ctx->pc = 0x1ADEDCu;
    SET_GPR_U32(ctx, 31, 0x1ADEE4u);
    ctx->pc = 0x1ADEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADEDCu;
    // 0x1adee0: 0x24843c00  addiu       $a0, $a0, 0x3C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2EE8u, 0x1ADEDCu, 0x1ADEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADEE4u;
label_1adee4:
    // 0x1adee4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1adee4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1adee8:
    // 0x1adee8: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ADEE8u;
    {
        const bool branch_taken_0x1adee8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADEE8u;
        // 0x1adeec: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adee8) {
            ctx->pc = 0x1ADF0Cu;
            goto label_1adf0c;
        }
    }
    ctx->pc = 0x1ADEF0u;
    // 0x1adef0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1adef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1adef4: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ADEF4u;
    {
        const bool branch_taken_0x1adef4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADEF4u;
        // 0x1adef8: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adef4) {
            ctx->pc = 0x1ADF0Cu;
            goto label_1adf0c;
        }
    }
    ctx->pc = 0x1ADEFCu;
    // 0x1adefc: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1adefcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1adf00: 0xc068bba  jal         func_1A2EE8
    ctx->pc = 0x1ADF00u;
    SET_GPR_U32(ctx, 31, 0x1ADF08u);
    ctx->pc = 0x1ADF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF00u;
    // 0x1adf04: 0x24843c10  addiu       $a0, $a0, 0x3C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2EE8u, 0x1ADF00u, 0x1ADF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF08u;
label_1adf08:
    // 0x1adf08: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1adf08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1adf0c:
    // 0x1adf0c: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ADF0Cu;
    {
        const bool branch_taken_0x1adf0c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF0Cu;
        // 0x1adf10: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf0c) {
            ctx->pc = 0x1ADF30u;
            goto label_1adf30;
        }
    }
    ctx->pc = 0x1ADF14u;
    // 0x1adf14: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1adf14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1adf18: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ADF18u;
    {
        const bool branch_taken_0x1adf18 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF18u;
        // 0x1adf1c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf18) {
            ctx->pc = 0x1ADF30u;
            goto label_1adf30;
        }
    }
    ctx->pc = 0x1ADF20u;
    // 0x1adf20: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1adf20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1adf24: 0xc068bba  jal         func_1A2EE8
    ctx->pc = 0x1ADF24u;
    SET_GPR_U32(ctx, 31, 0x1ADF2Cu);
    ctx->pc = 0x1ADF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF24u;
    // 0x1adf28: 0x24843c20  addiu       $a0, $a0, 0x3C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2EE8u, 0x1ADF24u, 0x1ADF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF2Cu;
label_1adf2c:
    // 0x1adf2c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1adf2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1adf30:
    // 0x1adf30: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ADF30u;
    {
        const bool branch_taken_0x1adf30 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF30u;
        // 0x1adf34: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf30) {
            ctx->pc = 0x1ADF54u;
            goto label_1adf54;
        }
    }
    ctx->pc = 0x1ADF38u;
    // 0x1adf38: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1adf38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1adf3c: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ADF3Cu;
    {
        const bool branch_taken_0x1adf3c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF3Cu;
        // 0x1adf40: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf3c) {
            ctx->pc = 0x1ADF54u;
            goto label_1adf54;
        }
    }
    ctx->pc = 0x1ADF44u;
    // 0x1adf44: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1adf44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1adf48: 0xc06ca2a  jal         func_1B28A8
    ctx->pc = 0x1ADF48u;
    SET_GPR_U32(ctx, 31, 0x1ADF50u);
    ctx->pc = 0x1ADF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF48u;
    // 0x1adf4c: 0x24843c40  addiu       $a0, $a0, 0x3C40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A8u, 0x1ADF48u, 0x1ADF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF50u;
label_1adf50:
    // 0x1adf50: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1adf50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1adf54:
    // 0x1adf54: 0x164f001a  bne         $s2, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x1ADF54u;
    {
        const bool branch_taken_0x1adf54 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF54u;
        // 0x1adf58: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf54) {
            ctx->pc = 0x1ADFC0u;
            goto label_1adfc0;
        }
    }
    ctx->pc = 0x1ADF5Cu;
    // 0x1adf5c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1adf5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1adf60: 0x166f0017  bne         $s3, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1ADF60u;
    {
        const bool branch_taken_0x1adf60 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF60u;
        // 0x1adf64: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf60) {
            ctx->pc = 0x1ADFC0u;
            goto label_1adfc0;
        }
    }
    ctx->pc = 0x1ADF68u;
    // 0x1adf68: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1adf68u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1adf6c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1adf6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1adf70: 0xadc03c80  sw          $zero, 0x3C80($t6)
    ctx->pc = 0x1adf70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C80u, _value); } while (0);
    // 0x1adf74: 0x25cd3c80  addiu       $t5, $t6, 0x3C80
    ctx->pc = 0x1adf74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 15488));
    // 0x1adf78: 0xade03ca4  sw          $zero, 0x3CA4($t7)
    ctx->pc = 0x1adf78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CA4u, _value); } while (0);
    // 0x1adf7c: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1adf7cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1adf80: 0xada00040  sw          $zero, 0x40($t5)
    ctx->pc = 0x1adf80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CC0u, _value); } while (0);
    // 0x1adf84: 0xadc03cac  sw          $zero, 0x3CAC($t6)
    ctx->pc = 0x1adf84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CACu, _value); } while (0);
    // 0x1adf88: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1adf88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1adf8c: 0xade03cb4  sw          $zero, 0x3CB4($t7)
    ctx->pc = 0x1adf8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CB4u, _value); } while (0);
    // 0x1adf90: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1adf90u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1adf94: 0xada00028  sw          $zero, 0x28($t5)
    ctx->pc = 0x1adf94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CA8u, _value); } while (0);
    // 0x1adf98: 0xadc03cbc  sw          $zero, 0x3CBC($t6)
    ctx->pc = 0x1adf98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CBCu, _value); } while (0);
    // 0x1adf9c: 0xada00030  sw          $zero, 0x30($t5)
    ctx->pc = 0x1adf9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CB0u, _value); } while (0);
    // 0x1adfa0: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x1adfa0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C84u, _value); } while (0);
    // 0x1adfa4: 0xada00010  sw          $zero, 0x10($t5)
    ctx->pc = 0x1adfa4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C90u, _value); } while (0);
    // 0x1adfa8: 0xada00014  sw          $zero, 0x14($t5)
    ctx->pc = 0x1adfa8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x1adfac: 0xada00018  sw          $zero, 0x18($t5)
    ctx->pc = 0x1adfacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C98u, _value); } while (0);
    // 0x1adfb0: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x1adfb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C88u, _value); } while (0);
    // 0x1adfb4: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x1adfb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3C8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C8Cu, _value); } while (0);
    // 0x1adfb8: 0xada00038  sw          $zero, 0x38($t5)
    ctx->pc = 0x1adfb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E3CB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3CB8u, _value); } while (0);
    // 0x1adfbc: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1adfbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1adfc0:
    // 0x1adfc0: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ADFC0u;
    {
        const bool branch_taken_0x1adfc0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADFC0u;
        // 0x1adfc4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adfc0) {
            ctx->pc = 0x1ADFE4u;
            goto label_1adfe4;
        }
    }
    ctx->pc = 0x1ADFC8u;
    // 0x1adfc8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1adfc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1adfcc: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ADFCCu;
    {
        const bool branch_taken_0x1adfcc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADFCCu;
        // 0x1adfd0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adfcc) {
            ctx->pc = 0x1ADFE4u;
            goto label_1adfe4;
        }
    }
    ctx->pc = 0x1ADFD4u;
    // 0x1adfd4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1adfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1adfd8: 0xc092ef2  jal         func_24BBC8
    ctx->pc = 0x1ADFD8u;
    SET_GPR_U32(ctx, 31, 0x1ADFE0u);
    ctx->pc = 0x1ADFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADFD8u;
    // 0x1adfdc: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBC8u, 0x1ADFD8u, 0x1ADFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADFE0u;
label_1adfe0:
    // 0x1adfe0: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1adfe0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1adfe4:
    // 0x1adfe4: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ADFE4u;
    {
        const bool branch_taken_0x1adfe4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADFE4u;
        // 0x1adfe8: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adfe4) {
            ctx->pc = 0x1AE008u;
            goto label_1ae008;
        }
    }
    ctx->pc = 0x1ADFECu;
    // 0x1adfec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1adfecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1adff0: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ADFF0u;
    {
        const bool branch_taken_0x1adff0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1ADFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADFF0u;
        // 0x1adff4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adff0) {
            ctx->pc = 0x1AE008u;
            goto label_1ae008;
        }
    }
    ctx->pc = 0x1ADFF8u;
    // 0x1adff8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1adff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1adffc: 0xc0666ba  jal         func_199AE8
    ctx->pc = 0x1ADFFCu;
    SET_GPR_U32(ctx, 31, 0x1AE004u);
    ctx->pc = 0x1AE000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADFFCu;
    // 0x1ae000: 0x24844140  addiu       $a0, $a0, 0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199AE8u, 0x1ADFFCu, 0x1AE004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE004u;
label_1ae004:
    // 0x1ae004: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae004u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae008:
    // 0x1ae008: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE008u;
    {
        const bool branch_taken_0x1ae008 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE008u;
        // 0x1ae00c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae008) {
            ctx->pc = 0x1AE02Cu;
            goto label_1ae02c;
        }
    }
    ctx->pc = 0x1AE010u;
    // 0x1ae010: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae010u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae014: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE014u;
    {
        const bool branch_taken_0x1ae014 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE014u;
        // 0x1ae018: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae014) {
            ctx->pc = 0x1AE02Cu;
            goto label_1ae02c;
        }
    }
    ctx->pc = 0x1AE01Cu;
    // 0x1ae01c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1ae01cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1ae020: 0xc06e418  jal         func_1B9060
    ctx->pc = 0x1AE020u;
    SET_GPR_U32(ctx, 31, 0x1AE028u);
    ctx->pc = 0x1AE024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE020u;
    // 0x1ae024: 0x24844580  addiu       $a0, $a0, 0x4580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9060u, 0x1AE020u, 0x1AE028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE028u;
label_1ae028:
    // 0x1ae028: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae028u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae02c:
    // 0x1ae02c: 0x164f000b  bne         $s2, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE02Cu;
    {
        const bool branch_taken_0x1ae02c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE02Cu;
        // 0x1ae030: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae02c) {
            ctx->pc = 0x1AE05Cu;
            goto label_1ae05c;
        }
    }
    ctx->pc = 0x1AE034u;
    // 0x1ae034: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae034u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae038: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE038u;
    {
        const bool branch_taken_0x1ae038 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE038u;
        // 0x1ae03c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae038) {
            ctx->pc = 0x1AE05Cu;
            goto label_1ae05c;
        }
    }
    ctx->pc = 0x1AE040u;
    // 0x1ae040: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1ae040u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1ae044: 0x25cf47c0  addiu       $t7, $t6, 0x47C0
    ctx->pc = 0x1ae044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 18368));
    // 0x1ae048: 0xadc047c0  sw          $zero, 0x47C0($t6)
    ctx->pc = 0x1ae048u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E47C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E47C0u, _value); } while (0);
    // 0x1ae04c: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1ae04cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E47CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E47CCu, _value); } while (0);
    // 0x1ae050: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x1ae050u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E47C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E47C4u, _value); } while (0);
    // 0x1ae054: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x1ae054u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2E47C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E47C8u, _value); } while (0);
    // 0x1ae058: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae058u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae05c:
    // 0x1ae05c: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE05Cu;
    {
        const bool branch_taken_0x1ae05c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE05Cu;
        // 0x1ae060: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae05c) {
            ctx->pc = 0x1AE080u;
            goto label_1ae080;
        }
    }
    ctx->pc = 0x1AE064u;
    // 0x1ae064: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae068: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE068u;
    {
        const bool branch_taken_0x1ae068 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE068u;
        // 0x1ae06c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae068) {
            ctx->pc = 0x1AE080u;
            goto label_1ae080;
        }
    }
    ctx->pc = 0x1AE070u;
    // 0x1ae070: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1ae070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1ae074: 0xc06590a  jal         func_196428
    ctx->pc = 0x1AE074u;
    SET_GPR_U32(ctx, 31, 0x1AE07Cu);
    ctx->pc = 0x1AE078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE074u;
    // 0x1ae078: 0x24844a00  addiu       $a0, $a0, 0x4A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196428u, 0x1AE074u, 0x1AE07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE07Cu;
label_1ae07c:
    // 0x1ae07c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae07cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae080:
    // 0x1ae080: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE080u;
    {
        const bool branch_taken_0x1ae080 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE080u;
        // 0x1ae084: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae080) {
            ctx->pc = 0x1AE0A4u;
            goto label_1ae0a4;
        }
    }
    ctx->pc = 0x1AE088u;
    // 0x1ae088: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae088u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae08c: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE08Cu;
    {
        const bool branch_taken_0x1ae08c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE08Cu;
        // 0x1ae090: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae08c) {
            ctx->pc = 0x1AE0A4u;
            goto label_1ae0a4;
        }
    }
    ctx->pc = 0x1AE094u;
    // 0x1ae094: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ae094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ae098: 0xc065162  jal         func_194588
    ctx->pc = 0x1AE098u;
    SET_GPR_U32(ctx, 31, 0x1AE0A0u);
    ctx->pc = 0x1AE09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE098u;
    // 0x1ae09c: 0x24840b00  addiu       $a0, $a0, 0xB00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194588u, 0x1AE098u, 0x1AE0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0A0u;
label_1ae0a0:
    // 0x1ae0a0: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae0a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae0a4:
    // 0x1ae0a4: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE0A4u;
    {
        const bool branch_taken_0x1ae0a4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE0A4u;
        // 0x1ae0a8: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae0a4) {
            ctx->pc = 0x1AE0C8u;
            goto label_1ae0c8;
        }
    }
    ctx->pc = 0x1AE0ACu;
    // 0x1ae0ac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae0acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae0b0: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE0B0u;
    {
        const bool branch_taken_0x1ae0b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE0B0u;
        // 0x1ae0b4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae0b0) {
            ctx->pc = 0x1AE0C8u;
            goto label_1ae0c8;
        }
    }
    ctx->pc = 0x1AE0B8u;
    // 0x1ae0b8: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ae0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ae0bc: 0xc065bc8  jal         func_196F20
    ctx->pc = 0x1AE0BCu;
    SET_GPR_U32(ctx, 31, 0x1AE0C4u);
    ctx->pc = 0x1AE0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0BCu;
    // 0x1ae0c0: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196F20u, 0x1AE0BCu, 0x1AE0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0C4u;
label_1ae0c4:
    // 0x1ae0c4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae0c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae0c8:
    // 0x1ae0c8: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE0C8u;
    {
        const bool branch_taken_0x1ae0c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE0C8u;
        // 0x1ae0cc: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae0c8) {
            ctx->pc = 0x1AE0ECu;
            goto label_1ae0ec;
        }
    }
    ctx->pc = 0x1AE0D0u;
    // 0x1ae0d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae0d4: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE0D4u;
    {
        const bool branch_taken_0x1ae0d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE0D4u;
        // 0x1ae0d8: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae0d4) {
            ctx->pc = 0x1AE0ECu;
            goto label_1ae0ec;
        }
    }
    ctx->pc = 0x1AE0DCu;
    // 0x1ae0dc: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ae0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ae0e0: 0xc06c492  jal         func_1B1248
    ctx->pc = 0x1AE0E0u;
    SET_GPR_U32(ctx, 31, 0x1AE0E8u);
    ctx->pc = 0x1AE0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0E0u;
    // 0x1ae0e4: 0x24842580  addiu       $a0, $a0, 0x2580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1248u, 0x1AE0E0u, 0x1AE0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0E8u;
label_1ae0e8:
    // 0x1ae0e8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae0e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae0ec:
    // 0x1ae0ec: 0x164f000b  bne         $s2, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE0ECu;
    {
        const bool branch_taken_0x1ae0ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE0ECu;
        // 0x1ae0f0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae0ec) {
            ctx->pc = 0x1AE11Cu;
            goto label_1ae11c;
        }
    }
    ctx->pc = 0x1AE0F4u;
    // 0x1ae0f4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae0f8: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE0F8u;
    {
        const bool branch_taken_0x1ae0f8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE0F8u;
        // 0x1ae0fc: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae0f8) {
            ctx->pc = 0x1AE11Cu;
            goto label_1ae11c;
        }
    }
    ctx->pc = 0x1AE100u;
    // 0x1ae100: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1ae100u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1ae104: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1AE104u;
    SET_GPR_U32(ctx, 31, 0x1AE10Cu);
    ctx->pc = 0x1AE108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE104u;
    // 0x1ae108: 0x260429c0  addiu       $a0, $s0, 0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 10688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1AE104u, 0x1AE10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE10Cu;
label_1ae10c:
    // 0x1ae10c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae10cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae110: 0x25ef9630  addiu       $t7, $t7, -0x69D0
    ctx->pc = 0x1ae110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940208));
    // 0x1ae114: 0xae0f29c0  sw          $t7, 0x29C0($s0)
    ctx->pc = 0x1ae114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10688), GPR_U32(ctx, 15));
    // 0x1ae118: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae118u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae11c:
    // 0x1ae11c: 0x164f000b  bne         $s2, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE11Cu;
    {
        const bool branch_taken_0x1ae11c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE11Cu;
        // 0x1ae120: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae11c) {
            ctx->pc = 0x1AE14Cu;
            goto label_1ae14c;
        }
    }
    ctx->pc = 0x1AE124u;
    // 0x1ae124: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae128: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE128u;
    {
        const bool branch_taken_0x1ae128 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE128u;
        // 0x1ae12c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae128) {
            ctx->pc = 0x1AE14Cu;
            goto label_1ae14c;
        }
    }
    ctx->pc = 0x1AE130u;
    // 0x1ae130: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1ae130u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1ae134: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1AE134u;
    SET_GPR_U32(ctx, 31, 0x1AE13Cu);
    ctx->pc = 0x1AE138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE134u;
    // 0x1ae138: 0x26042a00  addiu       $a0, $s0, 0x2A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 10752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1AE134u, 0x1AE13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE13Cu;
label_1ae13c:
    // 0x1ae13c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae13cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae140: 0x25ef9610  addiu       $t7, $t7, -0x69F0
    ctx->pc = 0x1ae140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940176));
    // 0x1ae144: 0xae0f2a00  sw          $t7, 0x2A00($s0)
    ctx->pc = 0x1ae144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10752), GPR_U32(ctx, 15));
    // 0x1ae148: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae148u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae14c:
    // 0x1ae14c: 0x164f000b  bne         $s2, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE14Cu;
    {
        const bool branch_taken_0x1ae14c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE14Cu;
        // 0x1ae150: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae14c) {
            ctx->pc = 0x1AE17Cu;
            goto label_1ae17c;
        }
    }
    ctx->pc = 0x1AE154u;
    // 0x1ae154: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae154u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae158: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE158u;
    {
        const bool branch_taken_0x1ae158 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE158u;
        // 0x1ae15c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae158) {
            ctx->pc = 0x1AE17Cu;
            goto label_1ae17c;
        }
    }
    ctx->pc = 0x1AE160u;
    // 0x1ae160: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1ae160u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1ae164: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1AE164u;
    SET_GPR_U32(ctx, 31, 0x1AE16Cu);
    ctx->pc = 0x1AE168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE164u;
    // 0x1ae168: 0x26042a40  addiu       $a0, $s0, 0x2A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 10816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1AE164u, 0x1AE16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE16Cu;
label_1ae16c:
    // 0x1ae16c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae16cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae170: 0x25ef95f0  addiu       $t7, $t7, -0x6A10
    ctx->pc = 0x1ae170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940144));
    // 0x1ae174: 0xae0f2a40  sw          $t7, 0x2A40($s0)
    ctx->pc = 0x1ae174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10816), GPR_U32(ctx, 15));
    // 0x1ae178: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae178u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae17c:
    // 0x1ae17c: 0x164f000b  bne         $s2, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE17Cu;
    {
        const bool branch_taken_0x1ae17c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE17Cu;
        // 0x1ae180: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae17c) {
            ctx->pc = 0x1AE1ACu;
            goto label_1ae1ac;
        }
    }
    ctx->pc = 0x1AE184u;
    // 0x1ae184: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae188: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE188u;
    {
        const bool branch_taken_0x1ae188 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE188u;
        // 0x1ae18c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae188) {
            ctx->pc = 0x1AE1ACu;
            goto label_1ae1ac;
        }
    }
    ctx->pc = 0x1AE190u;
    // 0x1ae190: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1ae190u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1ae194: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1AE194u;
    SET_GPR_U32(ctx, 31, 0x1AE19Cu);
    ctx->pc = 0x1AE198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE194u;
    // 0x1ae198: 0x26042a80  addiu       $a0, $s0, 0x2A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 10880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1AE194u, 0x1AE19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE19Cu;
label_1ae19c:
    // 0x1ae19c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae19cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae1a0: 0x25ef95d0  addiu       $t7, $t7, -0x6A30
    ctx->pc = 0x1ae1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940112));
    // 0x1ae1a4: 0xae0f2a80  sw          $t7, 0x2A80($s0)
    ctx->pc = 0x1ae1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10880), GPR_U32(ctx, 15));
    // 0x1ae1a8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae1a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae1ac:
    // 0x1ae1ac: 0x164f000b  bne         $s2, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE1ACu;
    {
        const bool branch_taken_0x1ae1ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE1ACu;
        // 0x1ae1b0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae1ac) {
            ctx->pc = 0x1AE1DCu;
            goto label_1ae1dc;
        }
    }
    ctx->pc = 0x1AE1B4u;
    // 0x1ae1b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae1b8: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE1B8u;
    {
        const bool branch_taken_0x1ae1b8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE1B8u;
        // 0x1ae1bc: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae1b8) {
            ctx->pc = 0x1AE1DCu;
            goto label_1ae1dc;
        }
    }
    ctx->pc = 0x1AE1C0u;
    // 0x1ae1c0: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1ae1c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1ae1c4: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1AE1C4u;
    SET_GPR_U32(ctx, 31, 0x1AE1CCu);
    ctx->pc = 0x1AE1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE1C4u;
    // 0x1ae1c8: 0x26042ac0  addiu       $a0, $s0, 0x2AC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 10944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1AE1C4u, 0x1AE1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE1CCu;
label_1ae1cc:
    // 0x1ae1cc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae1d0: 0x25ef9650  addiu       $t7, $t7, -0x69B0
    ctx->pc = 0x1ae1d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940240));
    // 0x1ae1d4: 0xae0f2ac0  sw          $t7, 0x2AC0($s0)
    ctx->pc = 0x1ae1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10944), GPR_U32(ctx, 15));
    // 0x1ae1d8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae1d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae1dc:
    // 0x1ae1dc: 0x164f000b  bne         $s2, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE1DCu;
    {
        const bool branch_taken_0x1ae1dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE1DCu;
        // 0x1ae1e0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae1dc) {
            ctx->pc = 0x1AE20Cu;
            goto label_1ae20c;
        }
    }
    ctx->pc = 0x1AE1E4u;
    // 0x1ae1e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae1e8: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE1E8u;
    {
        const bool branch_taken_0x1ae1e8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE1E8u;
        // 0x1ae1ec: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae1e8) {
            ctx->pc = 0x1AE20Cu;
            goto label_1ae20c;
        }
    }
    ctx->pc = 0x1AE1F0u;
    // 0x1ae1f0: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1ae1f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1ae1f4: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1AE1F4u;
    SET_GPR_U32(ctx, 31, 0x1AE1FCu);
    ctx->pc = 0x1AE1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE1F4u;
    // 0x1ae1f8: 0x26042b00  addiu       $a0, $s0, 0x2B00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1AE1F4u, 0x1AE1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE1FCu;
label_1ae1fc:
    // 0x1ae1fc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae1fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae200: 0x25ef9670  addiu       $t7, $t7, -0x6990
    ctx->pc = 0x1ae200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940272));
    // 0x1ae204: 0xae0f2b00  sw          $t7, 0x2B00($s0)
    ctx->pc = 0x1ae204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11008), GPR_U32(ctx, 15));
    // 0x1ae208: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae208u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae20c:
    // 0x1ae20c: 0x164f000b  bne         $s2, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE20Cu;
    {
        const bool branch_taken_0x1ae20c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE20Cu;
        // 0x1ae210: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae20c) {
            ctx->pc = 0x1AE23Cu;
            goto label_1ae23c;
        }
    }
    ctx->pc = 0x1AE214u;
    // 0x1ae214: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae218: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE218u;
    {
        const bool branch_taken_0x1ae218 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE218u;
        // 0x1ae21c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae218) {
            ctx->pc = 0x1AE23Cu;
            goto label_1ae23c;
        }
    }
    ctx->pc = 0x1AE220u;
    // 0x1ae220: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1ae220u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1ae224: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1AE224u;
    SET_GPR_U32(ctx, 31, 0x1AE22Cu);
    ctx->pc = 0x1AE228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE224u;
    // 0x1ae228: 0x26042b40  addiu       $a0, $s0, 0x2B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1AE224u, 0x1AE22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE22Cu;
label_1ae22c:
    // 0x1ae22c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae22cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae230: 0x25ef8eb0  addiu       $t7, $t7, -0x7150
    ctx->pc = 0x1ae230u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938288));
    // 0x1ae234: 0xae0f2b40  sw          $t7, 0x2B40($s0)
    ctx->pc = 0x1ae234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11072), GPR_U32(ctx, 15));
    // 0x1ae238: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae238u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae23c:
    // 0x1ae23c: 0x164f000b  bne         $s2, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE23Cu;
    {
        const bool branch_taken_0x1ae23c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE23Cu;
        // 0x1ae240: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae23c) {
            ctx->pc = 0x1AE26Cu;
            goto label_1ae26c;
        }
    }
    ctx->pc = 0x1AE244u;
    // 0x1ae244: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae244u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae248: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE248u;
    {
        const bool branch_taken_0x1ae248 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE248u;
        // 0x1ae24c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae248) {
            ctx->pc = 0x1AE26Cu;
            goto label_1ae26c;
        }
    }
    ctx->pc = 0x1AE250u;
    // 0x1ae250: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1ae250u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1ae254: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1AE254u;
    SET_GPR_U32(ctx, 31, 0x1AE25Cu);
    ctx->pc = 0x1AE258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE254u;
    // 0x1ae258: 0x26042b80  addiu       $a0, $s0, 0x2B80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1AE254u, 0x1AE25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE25Cu;
label_1ae25c:
    // 0x1ae25c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae25cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae260: 0x25ef8e98  addiu       $t7, $t7, -0x7168
    ctx->pc = 0x1ae260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938264));
    // 0x1ae264: 0xae0f2b80  sw          $t7, 0x2B80($s0)
    ctx->pc = 0x1ae264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11136), GPR_U32(ctx, 15));
    // 0x1ae268: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae268u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae26c:
    // 0x1ae26c: 0x164f000b  bne         $s2, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE26Cu;
    {
        const bool branch_taken_0x1ae26c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE26Cu;
        // 0x1ae270: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae26c) {
            ctx->pc = 0x1AE29Cu;
            goto label_1ae29c;
        }
    }
    ctx->pc = 0x1AE274u;
    // 0x1ae274: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae274u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae278: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE278u;
    {
        const bool branch_taken_0x1ae278 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE278u;
        // 0x1ae27c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae278) {
            ctx->pc = 0x1AE29Cu;
            goto label_1ae29c;
        }
    }
    ctx->pc = 0x1AE280u;
    // 0x1ae280: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1ae280u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1ae284: 0xc06f0e4  jal         func_1BC390
    ctx->pc = 0x1AE284u;
    SET_GPR_U32(ctx, 31, 0x1AE28Cu);
    ctx->pc = 0x1AE288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE284u;
    // 0x1ae288: 0x26042bc0  addiu       $a0, $s0, 0x2BC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC390u, 0x1AE284u, 0x1AE28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE28Cu;
label_1ae28c:
    // 0x1ae28c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae28cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae290: 0x25ef8e80  addiu       $t7, $t7, -0x7180
    ctx->pc = 0x1ae290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938240));
    // 0x1ae294: 0xae0f2bc0  sw          $t7, 0x2BC0($s0)
    ctx->pc = 0x1ae294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11200), GPR_U32(ctx, 15));
    // 0x1ae298: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae298u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae29c:
    // 0x1ae29c: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE29Cu;
    {
        const bool branch_taken_0x1ae29c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE29Cu;
        // 0x1ae2a0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae29c) {
            ctx->pc = 0x1AE2C0u;
            goto label_1ae2c0;
        }
    }
    ctx->pc = 0x1AE2A4u;
    // 0x1ae2a4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae2a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae2a8: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE2A8u;
    {
        const bool branch_taken_0x1ae2a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE2A8u;
        // 0x1ae2ac: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae2a8) {
            ctx->pc = 0x1AE2C0u;
            goto label_1ae2c0;
        }
    }
    ctx->pc = 0x1AE2B0u;
    // 0x1ae2b0: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ae2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ae2b4: 0xc092fae  jal         func_24BEB8
    ctx->pc = 0x1AE2B4u;
    SET_GPR_U32(ctx, 31, 0x1AE2BCu);
    ctx->pc = 0x1AE2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE2B4u;
    // 0x1ae2b8: 0x24842c00  addiu       $a0, $a0, 0x2C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BEB8u, 0x1AE2B4u, 0x1AE2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE2BCu;
label_1ae2bc:
    // 0x1ae2bc: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae2bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae2c0:
    // 0x1ae2c0: 0x164f0011  bne         $s2, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AE2C0u;
    {
        const bool branch_taken_0x1ae2c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE2C0u;
        // 0x1ae2c4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae2c0) {
            ctx->pc = 0x1AE308u;
            goto label_1ae308;
        }
    }
    ctx->pc = 0x1AE2C8u;
    // 0x1ae2c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae2c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae2cc: 0x166f000e  bne         $s3, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1AE2CCu;
    {
        const bool branch_taken_0x1ae2cc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE2CCu;
        // 0x1ae2d0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae2cc) {
            ctx->pc = 0x1AE308u;
            goto label_1ae308;
        }
    }
    ctx->pc = 0x1AE2D4u;
    // 0x1ae2d4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ae2d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ae2d8: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x1ae2d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ae2dc: 0x25f031c0  addiu       $s0, $t7, 0x31C0
    ctx->pc = 0x1ae2dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 12736));
    // 0x1ae2e0: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x1ae2e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ae2e4:
    // 0x1ae2e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ae2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae2e8: 0xc0681d0  jal         func_1A0740
    ctx->pc = 0x1AE2E8u;
    SET_GPR_U32(ctx, 31, 0x1AE2F0u);
    ctx->pc = 0x1AE2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE2E8u;
    // 0x1ae2ec: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0740u, 0x1AE2E8u, 0x1AE2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE2F0u;
label_1ae2f0:
    // 0x1ae2f0: 0x1634fffc  bne         $s1, $s4, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1AE2F0u;
    {
        const bool branch_taken_0x1ae2f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x1AE2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE2F0u;
        // 0x1ae2f4: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae2f0) {
            ctx->pc = 0x1AE2E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae2e4;
        }
    }
    ctx->pc = 0x1AE2F8u;
    // 0x1ae2f8: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ae2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ae2fc: 0xc0681b6  jal         func_1A06D8
    ctx->pc = 0x1AE2FCu;
    SET_GPR_U32(ctx, 31, 0x1AE304u);
    ctx->pc = 0x1AE300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE2FCu;
    // 0x1ae300: 0x248431c0  addiu       $a0, $a0, 0x31C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A06D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A06D8u, 0x1AE2FCu, 0x1AE304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE304u;
label_1ae304:
    // 0x1ae304: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae304u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae308:
    // 0x1ae308: 0x164f002a  bne         $s2, $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x1AE308u;
    {
        const bool branch_taken_0x1ae308 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE308u;
        // 0x1ae30c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae308) {
            ctx->pc = 0x1AE3B4u;
            goto label_1ae3b4;
        }
    }
    ctx->pc = 0x1AE310u;
    // 0x1ae310: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae314: 0x166f0027  bne         $s3, $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x1AE314u;
    {
        const bool branch_taken_0x1ae314 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE314u;
        // 0x1ae318: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae314) {
            ctx->pc = 0x1AE3B4u;
            goto label_1ae3b4;
        }
    }
    ctx->pc = 0x1AE31Cu;
    // 0x1ae31c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ae31cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ae320: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1ae320u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae324: 0x25ee3690  addiu       $t6, $t7, 0x3690
    ctx->pc = 0x1ae324u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 13968));
    // 0x1ae328: 0x25cd0010  addiu       $t5, $t6, 0x10
    ctx->pc = 0x1ae328u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x1ae32c: 0xadee3690  sw          $t6, 0x3690($t7)
    ctx->pc = 0x1ae32cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x323690u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323690u, _value); } while (0);
    // 0x1ae330: 0xadad0004  sw          $t5, 0x4($t5)
    ctx->pc = 0x1ae330u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x3236A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3236A4u, _value); } while (0);
    // 0x1ae334: 0x25c90024  addiu       $t1, $t6, 0x24
    ctx->pc = 0x1ae334u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 36));
    // 0x1ae338: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1ae338u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ae33c: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x1ae33cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x32369Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x32369Cu, _value); } while (0);
    // 0x1ae340: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1ae340u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x3236B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3236B0u, _value); } while (0);
    // 0x1ae344: 0x1c0502d  daddu       $t2, $t6, $zero
    ctx->pc = 0x1ae344u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae348: 0xadce0004  sw          $t6, 0x4($t6)
    ctx->pc = 0x1ae348u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x323694u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323694u, _value); } while (0);
    // 0x1ae34c: 0x120602d  daddu       $t4, $t1, $zero
    ctx->pc = 0x1ae34cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae350: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x1ae350u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3236ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3236ACu, _value); } while (0);
    // 0x1ae354: 0xadcd0010  sw          $t5, 0x10($t6)
    ctx->pc = 0x1ae354u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x3236A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3236A0u, _value); } while (0);
label_1ae358:
    // 0x1ae358: 0x258ffff4  addiu       $t7, $t4, -0xC
    ctx->pc = 0x1ae358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967284));
    // 0x1ae35c: 0x258e000c  addiu       $t6, $t4, 0xC
    ctx->pc = 0x1ae35cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1ae360: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1ae360u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x1ae364: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1ae364u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1ae368: 0xad8e0004  sw          $t6, 0x4($t4)
    ctx->pc = 0x1ae368u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 14));
    // 0x1ae36c: 0x8d4d0020  lw          $t5, 0x20($t2)
    ctx->pc = 0x1ae36cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x1ae370: 0x16d782a  slt         $t7, $t3, $t5
    ctx->pc = 0x1ae370u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1ae374: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1AE374u;
    {
        const bool branch_taken_0x1ae374 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE374u;
        // 0x1ae378: 0x1c0602d  daddu       $t4, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae374) {
            ctx->pc = 0x1AE358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae358;
        }
    }
    ctx->pc = 0x1AE37Cu;
    // 0x1ae37c: 0x254f0010  addiu       $t7, $t2, 0x10
    ctx->pc = 0x1ae37cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x1ae380: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x1ae380u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ae384: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1ae384u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x1ae388: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1ae388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1ae38c: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x1ae38cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x1ae390: 0xad4d000c  sw          $t5, 0xC($t2)
    ctx->pc = 0x1ae390u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 13));
    // 0x1ae394: 0xad4f0010  sw          $t7, 0x10($t2)
    ctx->pc = 0x1ae394u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 15));
    // 0x1ae398: 0xad490004  sw          $t1, 0x4($t2)
    ctx->pc = 0x1ae398u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 9));
    // 0x1ae39c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1ae39cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1ae3a0: 0xad2a0000  sw          $t2, 0x0($t1)
    ctx->pc = 0x1ae3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
    // 0x1ae3a4: 0x25cefff4  addiu       $t6, $t6, -0xC
    ctx->pc = 0x1ae3a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967284));
    // 0x1ae3a8: 0xadca0004  sw          $t2, 0x4($t6)
    ctx->pc = 0x1ae3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 10));
    // 0x1ae3ac: 0xad4e0000  sw          $t6, 0x0($t2)
    ctx->pc = 0x1ae3acu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 14));
    // 0x1ae3b0: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae3b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae3b4:
    // 0x1ae3b4: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE3B4u;
    {
        const bool branch_taken_0x1ae3b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE3B4u;
        // 0x1ae3b8: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae3b4) {
            ctx->pc = 0x1AE3D8u;
            goto label_1ae3d8;
        }
    }
    ctx->pc = 0x1AE3BCu;
    // 0x1ae3bc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae3bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae3c0: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE3C0u;
    {
        const bool branch_taken_0x1ae3c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE3C0u;
        // 0x1ae3c4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae3c0) {
            ctx->pc = 0x1AE3D8u;
            goto label_1ae3d8;
        }
    }
    ctx->pc = 0x1AE3C8u;
    // 0x1ae3c8: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ae3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ae3cc: 0xc0680b0  jal         func_1A02C0
    ctx->pc = 0x1AE3CCu;
    SET_GPR_U32(ctx, 31, 0x1AE3D4u);
    ctx->pc = 0x1AE3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE3CCu;
    // 0x1ae3d0: 0x24843780  addiu       $a0, $a0, 0x3780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A02C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A02C0u, 0x1AE3CCu, 0x1AE3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE3D4u;
label_1ae3d4:
    // 0x1ae3d4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae3d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae3d8:
    // 0x1ae3d8: 0x164f0024  bne         $s2, $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x1AE3D8u;
    {
        const bool branch_taken_0x1ae3d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE3D8u;
        // 0x1ae3dc: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae3d8) {
            ctx->pc = 0x1AE46Cu;
            goto label_1ae46c;
        }
    }
    ctx->pc = 0x1AE3E0u;
    // 0x1ae3e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae3e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae3e4: 0x166f0021  bne         $s3, $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AE3E4u;
    {
        const bool branch_taken_0x1ae3e4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE3E4u;
        // 0x1ae3e8: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae3e4) {
            ctx->pc = 0x1AE46Cu;
            goto label_1ae46c;
        }
    }
    ctx->pc = 0x1AE3ECu;
    // 0x1ae3ec: 0x3c0c0032  lui         $t4, 0x32
    ctx->pc = 0x1ae3ecu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)50 << 16));
    // 0x1ae3f0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ae3f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae3f4: 0x258c3800  addiu       $t4, $t4, 0x3800
    ctx->pc = 0x1ae3f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 14336));
    // 0x1ae3f8: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1ae3f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1ae3fc: 0xad800404  sw          $zero, 0x404($t4)
    ctx->pc = 0x1ae3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1028), GPR_U32(ctx, 0));
    // 0x1ae400: 0xe7027  nor         $t6, $zero, $t6
    ctx->pc = 0x1ae400u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x1ae404: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae404u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae408: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1ae408u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae40c: 0xad800408  sw          $zero, 0x408($t4)
    ctx->pc = 0x1ae40cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1032), GPR_U32(ctx, 0));
    // 0x1ae410: 0x25ef8f50  addiu       $t7, $t7, -0x70B0
    ctx->pc = 0x1ae410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938448));
    // 0x1ae414: 0xd687c  dsll32      $t5, $t5, 1
    ctx->pc = 0x1ae414u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 1));
    // 0x1ae418: 0xdd8b0408  ld          $t3, 0x408($t4)
    ctx->pc = 0x1ae418u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 1032)));
    // 0x1ae41c: 0xd6827  nor         $t5, $zero, $t5
    ctx->pc = 0x1ae41cu;
    SET_GPR_U64(ctx, 13, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 13)));
    // 0x1ae420: 0x16e5824  and         $t3, $t3, $t6
    ctx->pc = 0x1ae420u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 14));
    // 0x1ae424: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1ae424u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x1ae428: 0x16d5824  and         $t3, $t3, $t5
    ctx->pc = 0x1ae428u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 13));
    // 0x1ae42c: 0xadcf3c14  sw          $t7, 0x3C14($t6)
    ctx->pc = 0x1ae42cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 15380), GPR_U32(ctx, 15));
    // 0x1ae430: 0x3c0d0032  lui         $t5, 0x32
    ctx->pc = 0x1ae430u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)50 << 16));
    // 0x1ae434: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae434u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae438: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x1ae438u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x1ae43c: 0x25ef8fc8  addiu       $t7, $t7, -0x7038
    ctx->pc = 0x1ae43cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938568));
    // 0x1ae440: 0x25ce8fa0  addiu       $t6, $t6, -0x7060
    ctx->pc = 0x1ae440u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938528));
    // 0x1ae444: 0xadaf3c24  sw          $t7, 0x3C24($t5)
    ctx->pc = 0x1ae444u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x323C24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323C24u, _value); } while (0);
    // 0x1ae448: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ae448u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ae44c: 0xadee3c34  sw          $t6, 0x3C34($t7)
    ctx->pc = 0x1ae44cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x323C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323C34u, _value); } while (0);
    // 0x1ae450: 0xfd8b0408  sd          $t3, 0x408($t4)
    ctx->pc = 0x1ae450u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 1032), GPR_U64(ctx, 11));
    // 0x1ae454: 0xad930400  sw          $s3, 0x400($t4)
    ctx->pc = 0x1ae454u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1024), GPR_U32(ctx, 19));
    // 0x1ae458: 0xad800410  sw          $zero, 0x410($t4)
    ctx->pc = 0x1ae458u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1040), GPR_U32(ctx, 0));
    // 0x1ae45c: 0xad800418  sw          $zero, 0x418($t4)
    ctx->pc = 0x1ae45cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1048), GPR_U32(ctx, 0));
    // 0x1ae460: 0xad800428  sw          $zero, 0x428($t4)
    ctx->pc = 0x1ae460u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1064), GPR_U32(ctx, 0));
    // 0x1ae464: 0xad800438  sw          $zero, 0x438($t4)
    ctx->pc = 0x1ae464u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1080), GPR_U32(ctx, 0));
    // 0x1ae468: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae468u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae46c:
    // 0x1ae46c: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE46Cu;
    {
        const bool branch_taken_0x1ae46c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE46Cu;
        // 0x1ae470: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae46c) {
            ctx->pc = 0x1AE490u;
            goto label_1ae490;
        }
    }
    ctx->pc = 0x1AE474u;
    // 0x1ae474: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae474u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae478: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE478u;
    {
        const bool branch_taken_0x1ae478 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE478u;
        // 0x1ae47c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae478) {
            ctx->pc = 0x1AE490u;
            goto label_1ae490;
        }
    }
    ctx->pc = 0x1AE480u;
    // 0x1ae480: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ae480u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ae484: 0xc063fba  jal         func_18FEE8
    ctx->pc = 0x1AE484u;
    SET_GPR_U32(ctx, 31, 0x1AE48Cu);
    ctx->pc = 0x1AE488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE484u;
    // 0x1ae488: 0x24843c80  addiu       $a0, $a0, 0x3C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FEE8u, 0x1AE484u, 0x1AE48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE48Cu;
label_1ae48c:
    // 0x1ae48c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae48cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae490:
    // 0x1ae490: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE490u;
    {
        const bool branch_taken_0x1ae490 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE490u;
        // 0x1ae494: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae490) {
            ctx->pc = 0x1AE4B4u;
            goto label_1ae4b4;
        }
    }
    ctx->pc = 0x1AE498u;
    // 0x1ae498: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae49c: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE49Cu;
    {
        const bool branch_taken_0x1ae49c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE49Cu;
        // 0x1ae4a0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae49c) {
            ctx->pc = 0x1AE4B4u;
            goto label_1ae4b4;
        }
    }
    ctx->pc = 0x1AE4A4u;
    // 0x1ae4a4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ae4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ae4a8: 0xc063f36  jal         func_18FCD8
    ctx->pc = 0x1AE4A8u;
    SET_GPR_U32(ctx, 31, 0x1AE4B0u);
    ctx->pc = 0x1AE4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE4A8u;
    // 0x1ae4ac: 0x24843cc0  addiu       $a0, $a0, 0x3CC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FCD8u, 0x1AE4A8u, 0x1AE4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE4B0u;
label_1ae4b0:
    // 0x1ae4b0: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae4b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae4b4:
    // 0x1ae4b4: 0x164f000b  bne         $s2, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE4B4u;
    {
        const bool branch_taken_0x1ae4b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE4B4u;
        // 0x1ae4b8: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae4b4) {
            ctx->pc = 0x1AE4E4u;
            goto label_1ae4e4;
        }
    }
    ctx->pc = 0x1AE4BCu;
    // 0x1ae4bc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae4c0: 0x166f0008  bne         $s3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE4C0u;
    {
        const bool branch_taken_0x1ae4c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE4C0u;
        // 0x1ae4c4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae4c0) {
            ctx->pc = 0x1AE4E4u;
            goto label_1ae4e4;
        }
    }
    ctx->pc = 0x1AE4C8u;
    // 0x1ae4c8: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ae4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ae4cc: 0x25ef3d20  addiu       $t7, $t7, 0x3D20
    ctx->pc = 0x1ae4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15648));
    // 0x1ae4d0: 0xade0020c  sw          $zero, 0x20C($t7)
    ctx->pc = 0x1ae4d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x323F2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323F2Cu, _value); } while (0);
    // 0x1ae4d4: 0xade00080  sw          $zero, 0x80($t7)
    ctx->pc = 0x1ae4d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x323DA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323DA0u, _value); } while (0);
    // 0x1ae4d8: 0xade00104  sw          $zero, 0x104($t7)
    ctx->pc = 0x1ae4d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x323E24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323E24u, _value); } while (0);
    // 0x1ae4dc: 0xade00188  sw          $zero, 0x188($t7)
    ctx->pc = 0x1ae4dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x323EA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323EA8u, _value); } while (0);
    // 0x1ae4e0: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae4e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae4e4:
    // 0x1ae4e4: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE4E4u;
    {
        const bool branch_taken_0x1ae4e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE4E4u;
        // 0x1ae4e8: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae4e4) {
            ctx->pc = 0x1AE508u;
            goto label_1ae508;
        }
    }
    ctx->pc = 0x1AE4ECu;
    // 0x1ae4ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae4f0: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE4F0u;
    {
        const bool branch_taken_0x1ae4f0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE4F0u;
        // 0x1ae4f4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae4f0) {
            ctx->pc = 0x1AE508u;
            goto label_1ae508;
        }
    }
    ctx->pc = 0x1AE4F8u;
    // 0x1ae4f8: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1ae4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1ae4fc: 0xc0640d8  jal         func_190360
    ctx->pc = 0x1AE4FCu;
    SET_GPR_U32(ctx, 31, 0x1AE504u);
    ctx->pc = 0x1AE500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE4FCu;
    // 0x1ae500: 0x2484bb40  addiu       $a0, $a0, -0x44C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190360u, 0x1AE4FCu, 0x1AE504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE504u;
label_1ae504:
    // 0x1ae504: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae504u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae508:
    // 0x1ae508: 0x164f000f  bne         $s2, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1AE508u;
    {
        const bool branch_taken_0x1ae508 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE508u;
        // 0x1ae50c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae508) {
            ctx->pc = 0x1AE548u;
            goto label_1ae548;
        }
    }
    ctx->pc = 0x1AE510u;
    // 0x1ae510: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae514: 0x166f000c  bne         $s3, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1AE514u;
    {
        const bool branch_taken_0x1ae514 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE514u;
        // 0x1ae518: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae514) {
            ctx->pc = 0x1AE548u;
            goto label_1ae548;
        }
    }
    ctx->pc = 0x1AE51Cu;
    // 0x1ae51c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae51cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae520: 0x3c0d0032  lui         $t5, 0x32
    ctx->pc = 0x1ae520u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)50 << 16));
    // 0x1ae524: 0x25ef8e70  addiu       $t7, $t7, -0x7190
    ctx->pc = 0x1ae524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938224));
    // 0x1ae528: 0x25ae3f80  addiu       $t6, $t5, 0x3F80
    ctx->pc = 0x1ae528u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 16256));
    // 0x1ae52c: 0xadaf3f80  sw          $t7, 0x3F80($t5)
    ctx->pc = 0x1ae52cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x323F80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323F80u, _value); } while (0);
    // 0x1ae530: 0xadc00030  sw          $zero, 0x30($t6)
    ctx->pc = 0x1ae530u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x323FB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323FB0u, _value); } while (0);
    // 0x1ae534: 0x70007ca9  por         $t7, $zero, $zero
    ctx->pc = 0x1ae534u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ae538: 0xadc00034  sw          $zero, 0x34($t6)
    ctx->pc = 0x1ae538u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 0));
    // 0x1ae53c: 0x7dcf0020  sq          $t7, 0x20($t6)
    ctx->pc = 0x1ae53cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 32), GPR_VEC(ctx, 15));
    // 0x1ae540: 0x7dcf0010  sq          $t7, 0x10($t6)
    ctx->pc = 0x1ae540u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 15));
    // 0x1ae544: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae544u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae548:
    // 0x1ae548: 0x164f0009  bne         $s2, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE548u;
    {
        const bool branch_taken_0x1ae548 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE548u;
        // 0x1ae54c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae548) {
            ctx->pc = 0x1AE570u;
            goto label_1ae570;
        }
    }
    ctx->pc = 0x1AE550u;
    // 0x1ae550: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae550u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae554: 0x166f0006  bne         $s3, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AE554u;
    {
        const bool branch_taken_0x1ae554 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE554u;
        // 0x1ae558: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae554) {
            ctx->pc = 0x1AE570u;
            goto label_1ae570;
        }
    }
    ctx->pc = 0x1AE55Cu;
    // 0x1ae55c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ae55cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ae560: 0x25ef4200  addiu       $t7, $t7, 0x4200
    ctx->pc = 0x1ae560u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16896));
    // 0x1ae564: 0xade000c4  sw          $zero, 0xC4($t7)
    ctx->pc = 0x1ae564u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3242C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3242C4u, _value); } while (0);
    // 0x1ae568: 0xade000b8  sw          $zero, 0xB8($t7)
    ctx->pc = 0x1ae568u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3242B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3242B8u, _value); } while (0);
    // 0x1ae56c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae56cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae570:
    // 0x1ae570: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE570u;
    {
        const bool branch_taken_0x1ae570 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE570u;
        // 0x1ae574: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae570) {
            ctx->pc = 0x1AE594u;
            goto label_1ae594;
        }
    }
    ctx->pc = 0x1AE578u;
    // 0x1ae578: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae57c: 0x166f0005  bne         $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE57Cu;
    {
        const bool branch_taken_0x1ae57c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE57Cu;
        // 0x1ae580: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae57c) {
            ctx->pc = 0x1AE594u;
            goto label_1ae594;
        }
    }
    ctx->pc = 0x1AE584u;
    // 0x1ae584: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ae584u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ae588: 0xc06f952  jal         func_1BE548
    ctx->pc = 0x1AE588u;
    SET_GPR_U32(ctx, 31, 0x1AE590u);
    ctx->pc = 0x1AE58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE588u;
    // 0x1ae58c: 0x24845300  addiu       $a0, $a0, 0x5300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE548u, 0x1AE588u, 0x1AE590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE590u;
label_1ae590:
    // 0x1ae590: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae590u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae594:
    // 0x1ae594: 0x164f0015  bne         $s2, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1AE594u;
    {
        const bool branch_taken_0x1ae594 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE594u;
        // 0x1ae598: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae594) {
            ctx->pc = 0x1AE5ECu;
            goto label_1ae5ec;
        }
    }
    ctx->pc = 0x1AE59Cu;
    // 0x1ae59c: 0x16600013  bnez        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AE59Cu;
    {
        const bool branch_taken_0x1ae59c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae59c) {
            ctx->pc = 0x1AE5ECu;
            goto label_1ae5ec;
        }
    }
    ctx->pc = 0x1AE5A4u;
    // 0x1ae5a4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ae5a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ae5a8: 0x25ef4200  addiu       $t7, $t7, 0x4200
    ctx->pc = 0x1ae5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16896));
    // 0x1ae5ac: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1AE5ACu;
    {
        const bool branch_taken_0x1ae5ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5ACu;
        // 0x1ae5b0: 0x1e0582d  daddu       $t3, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5ac) {
            ctx->pc = 0x1AE5E8u;
            goto label_1ae5e8;
        }
    }
    ctx->pc = 0x1AE5B4u;
    // 0x1ae5b4: 0x240dfff4  addiu       $t5, $zero, -0xC
    ctx->pc = 0x1ae5b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
    // 0x1ae5b8: 0x25ef00b8  addiu       $t7, $t7, 0xB8
    ctx->pc = 0x1ae5b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 184));
label_1ae5bc:
    // 0x1ae5bc: 0x11eb000a  beq         $t7, $t3, . + 4 + (0xA << 2)
    ctx->pc = 0x1AE5BCu;
    {
        const bool branch_taken_0x1ae5bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 11));
        ctx->pc = 0x1AE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5BCu;
        // 0x1ae5c0: 0x25eeffa4  addiu       $t6, $t7, -0x5C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5bc) {
            ctx->pc = 0x1AE5E8u;
            goto label_1ae5e8;
        }
    }
    ctx->pc = 0x1AE5C4u;
    // 0x1ae5c4: 0x11cdfffd  beq         $t6, $t5, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1AE5C4u;
    {
        const bool branch_taken_0x1ae5c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x1AE5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5C4u;
        // 0x1ae5c8: 0x1c0782d  daddu       $t7, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5c4) {
            ctx->pc = 0x1AE5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae5bc;
        }
    }
    ctx->pc = 0x1AE5CCu;
    // 0x1ae5cc: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x1ae5ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x1ae5d0: 0x25ce005c  addiu       $t6, $t6, 0x5C
    ctx->pc = 0x1ae5d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 92));
label_1ae5d4:
    // 0x1ae5d4: 0x118efff9  beq         $t4, $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1AE5D4u;
    {
        const bool branch_taken_0x1ae5d4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 14));
        if (branch_taken_0x1ae5d4) {
            ctx->pc = 0x1AE5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae5bc;
        }
    }
    ctx->pc = 0x1AE5DCu;
    // 0x1ae5dc: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1AE5DCu;
    {
        const bool branch_taken_0x1ae5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5DCu;
        // 0x1ae5e0: 0x25ceffb0  addiu       $t6, $t6, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5dc) {
            ctx->pc = 0x1AE5D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae5d4;
        }
    }
    ctx->pc = 0x1AE5E4u;
    // 0x1ae5e4: 0x0  nop
    ctx->pc = 0x1ae5e4u;
    // NOP
label_1ae5e8:
    // 0x1ae5e8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae5e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae5ec:
    // 0x1ae5ec: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE5ECu;
    {
        const bool branch_taken_0x1ae5ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5ECu;
        // 0x1ae5f0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5ec) {
            ctx->pc = 0x1AE60Cu;
            goto label_1ae60c;
        }
    }
    ctx->pc = 0x1AE5F4u;
    // 0x1ae5f4: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE5F4u;
    {
        const bool branch_taken_0x1ae5f4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5F4u;
        // 0x1ae5f8: 0x3c0e0032  lui         $t6, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5f4) {
            ctx->pc = 0x1AE60Cu;
            goto label_1ae60c;
        }
    }
    ctx->pc = 0x1AE5FCu;
    // 0x1ae5fc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae5fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae600: 0x25ef8e70  addiu       $t7, $t7, -0x7190
    ctx->pc = 0x1ae600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938224));
    // 0x1ae604: 0xadcf3f80  sw          $t7, 0x3F80($t6)
    ctx->pc = 0x1ae604u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16256), GPR_U32(ctx, 15));
    // 0x1ae608: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae608u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae60c:
    // 0x1ae60c: 0x164f000f  bne         $s2, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1AE60Cu;
    {
        const bool branch_taken_0x1ae60c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE60Cu;
        // 0x1ae610: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae60c) {
            ctx->pc = 0x1AE64Cu;
            goto label_1ae64c;
        }
    }
    ctx->pc = 0x1AE614u;
    // 0x1ae614: 0x1660000d  bnez        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x1AE614u;
    {
        const bool branch_taken_0x1ae614 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae614) {
            ctx->pc = 0x1AE64Cu;
            goto label_1ae64c;
        }
    }
    ctx->pc = 0x1AE61Cu;
    // 0x1ae61c: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1ae61cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1ae620: 0x26103800  addiu       $s0, $s0, 0x3800
    ctx->pc = 0x1ae620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14336));
    // 0x1ae624: 0xc092ee8  jal         func_24BBA0
    ctx->pc = 0x1AE624u;
    SET_GPR_U32(ctx, 31, 0x1AE62Cu);
    ctx->pc = 0x1AE628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE624u;
    // 0x1ae628: 0x26040434  addiu       $a0, $s0, 0x434 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1076));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBA0u, 0x1AE624u, 0x1AE62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE62Cu;
label_1ae62c:
    // 0x1ae62c: 0xc092ede  jal         func_24BB78
    ctx->pc = 0x1AE62Cu;
    SET_GPR_U32(ctx, 31, 0x1AE634u);
    ctx->pc = 0x1AE630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE62Cu;
    // 0x1ae630: 0x26040424  addiu       $a0, $s0, 0x424 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BB78u, 0x1AE62Cu, 0x1AE634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE634u;
label_1ae634:
    // 0x1ae634: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae634u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae638: 0x26040414  addiu       $a0, $s0, 0x414
    ctx->pc = 0x1ae638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1044));
    // 0x1ae63c: 0x25ef8f28  addiu       $t7, $t7, -0x70D8
    ctx->pc = 0x1ae63cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938408));
    // 0x1ae640: 0xc06bf68  jal         func_1AFDA0
    ctx->pc = 0x1AE640u;
    SET_GPR_U32(ctx, 31, 0x1AE648u);
    ctx->pc = 0x1AE644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE640u;
    // 0x1ae644: 0xae0f0414  sw          $t7, 0x414($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1044), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFDA0u, 0x1AE640u, 0x1AE648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE648u;
label_1ae648:
    // 0x1ae648: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae648u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae64c:
    // 0x1ae64c: 0x164f0010  bne         $s2, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AE64Cu;
    {
        const bool branch_taken_0x1ae64c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE64Cu;
        // 0x1ae650: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae64c) {
            ctx->pc = 0x1AE690u;
            goto label_1ae690;
        }
    }
    ctx->pc = 0x1AE654u;
    // 0x1ae654: 0x1660000e  bnez        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x1AE654u;
    {
        const bool branch_taken_0x1ae654 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae654) {
            ctx->pc = 0x1AE690u;
            goto label_1ae690;
        }
    }
    ctx->pc = 0x1AE65Cu;
    // 0x1ae65c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ae65cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ae660: 0x25ef35d0  addiu       $t7, $t7, 0x35D0
    ctx->pc = 0x1ae660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13776));
    // 0x1ae664: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE664u;
    {
        const bool branch_taken_0x1ae664 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE664u;
        // 0x1ae668: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae664) {
            ctx->pc = 0x1AE68Cu;
            goto label_1ae68c;
        }
    }
    ctx->pc = 0x1AE66Cu;
    // 0x1ae66c: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x1ae66cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
label_1ae670:
    // 0x1ae670: 0x0  nop
    ctx->pc = 0x1ae670u;
    // NOP
    // 0x1ae674: 0x0  nop
    ctx->pc = 0x1ae674u;
    // NOP
    // 0x1ae678: 0x0  nop
    ctx->pc = 0x1ae678u;
    // NOP
    // 0x1ae67c: 0x0  nop
    ctx->pc = 0x1ae67cu;
    // NOP
    // 0x1ae680: 0x0  nop
    ctx->pc = 0x1ae680u;
    // NOP
    // 0x1ae684: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AE684u;
    {
        const bool branch_taken_0x1ae684 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1AE688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE684u;
        // 0x1ae688: 0x25effff4  addiu       $t7, $t7, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae684) {
            ctx->pc = 0x1AE670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae670;
        }
    }
    ctx->pc = 0x1AE68Cu;
label_1ae68c:
    // 0x1ae68c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae68cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae690:
    // 0x1ae690: 0x164f0010  bne         $s2, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AE690u;
    {
        const bool branch_taken_0x1ae690 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE690u;
        // 0x1ae694: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae690) {
            ctx->pc = 0x1AE6D4u;
            goto label_1ae6d4;
        }
    }
    ctx->pc = 0x1AE698u;
    // 0x1ae698: 0x1660000e  bnez        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x1AE698u;
    {
        const bool branch_taken_0x1ae698 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae698) {
            ctx->pc = 0x1AE6D4u;
            goto label_1ae6d4;
        }
    }
    ctx->pc = 0x1AE6A0u;
    // 0x1ae6a0: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ae6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ae6a4: 0x25ef31c0  addiu       $t7, $t7, 0x31C0
    ctx->pc = 0x1ae6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12736));
    // 0x1ae6a8: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE6A8u;
    {
        const bool branch_taken_0x1ae6a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE6A8u;
        // 0x1ae6ac: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae6a8) {
            ctx->pc = 0x1AE6D0u;
            goto label_1ae6d0;
        }
    }
    ctx->pc = 0x1AE6B0u;
    // 0x1ae6b0: 0x25ef0400  addiu       $t7, $t7, 0x400
    ctx->pc = 0x1ae6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1024));
label_1ae6b4:
    // 0x1ae6b4: 0x0  nop
    ctx->pc = 0x1ae6b4u;
    // NOP
    // 0x1ae6b8: 0x0  nop
    ctx->pc = 0x1ae6b8u;
    // NOP
    // 0x1ae6bc: 0x0  nop
    ctx->pc = 0x1ae6bcu;
    // NOP
    // 0x1ae6c0: 0x0  nop
    ctx->pc = 0x1ae6c0u;
    // NOP
    // 0x1ae6c4: 0x0  nop
    ctx->pc = 0x1ae6c4u;
    // NOP
    // 0x1ae6c8: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AE6C8u;
    {
        const bool branch_taken_0x1ae6c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1AE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE6C8u;
        // 0x1ae6cc: 0x25efff00  addiu       $t7, $t7, -0x100 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae6c8) {
            ctx->pc = 0x1AE6B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae6b4;
        }
    }
    ctx->pc = 0x1AE6D0u;
label_1ae6d0:
    // 0x1ae6d0: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae6d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae6d4:
    // 0x1ae6d4: 0x164f001c  bne         $s2, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1AE6D4u;
    {
        const bool branch_taken_0x1ae6d4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE6D4u;
        // 0x1ae6d8: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae6d4) {
            ctx->pc = 0x1AE748u;
            goto label_1ae748;
        }
    }
    ctx->pc = 0x1AE6DCu;
    // 0x1ae6dc: 0x1660001a  bnez        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x1AE6DCu;
    {
        const bool branch_taken_0x1ae6dc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE6DCu;
        // 0x1ae6e0: 0x240efde0  addiu       $t6, $zero, -0x220 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae6dc) {
            ctx->pc = 0x1AE748u;
            goto label_1ae748;
        }
    }
    ctx->pc = 0x1AE6E4u;
    // 0x1ae6e4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ae6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ae6e8: 0x25ef2c00  addiu       $t7, $t7, 0x2C00
    ctx->pc = 0x1ae6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 11264));
    // 0x1ae6ec: 0x11ee0009  beq         $t7, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE6ECu;
    {
        const bool branch_taken_0x1ae6ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1AE6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE6ECu;
        // 0x1ae6f0: 0x25ee0220  addiu       $t6, $t7, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae6ec) {
            ctx->pc = 0x1AE714u;
            goto label_1ae714;
        }
    }
    ctx->pc = 0x1AE6F4u;
    // 0x1ae6f4: 0x25ef0298  addiu       $t7, $t7, 0x298
    ctx->pc = 0x1ae6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 664));
label_1ae6f8:
    // 0x1ae6f8: 0x0  nop
    ctx->pc = 0x1ae6f8u;
    // NOP
    // 0x1ae6fc: 0x0  nop
    ctx->pc = 0x1ae6fcu;
    // NOP
    // 0x1ae700: 0x0  nop
    ctx->pc = 0x1ae700u;
    // NOP
    // 0x1ae704: 0x0  nop
    ctx->pc = 0x1ae704u;
    // NOP
    // 0x1ae708: 0x0  nop
    ctx->pc = 0x1ae708u;
    // NOP
    // 0x1ae70c: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AE70Cu;
    {
        const bool branch_taken_0x1ae70c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1AE710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE70Cu;
        // 0x1ae710: 0x25efffd8  addiu       $t7, $t7, -0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae70c) {
            ctx->pc = 0x1AE6F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae6f8;
        }
    }
    ctx->pc = 0x1AE714u;
label_1ae714:
    // 0x1ae714: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x1ae714u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
    // 0x1ae718: 0x26302c00  addiu       $s0, $s1, 0x2C00
    ctx->pc = 0x1ae718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 11264));
    // 0x1ae71c: 0xc092e7a  jal         func_24B9E8
    ctx->pc = 0x1AE71Cu;
    SET_GPR_U32(ctx, 31, 0x1AE724u);
    ctx->pc = 0x1AE720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE71Cu;
    // 0x1ae720: 0x26040200  addiu       $a0, $s0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B9E8u, 0x1AE71Cu, 0x1AE724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE724u;
label_1ae724:
    // 0x1ae724: 0xc092e6e  jal         func_24B9B8
    ctx->pc = 0x1AE724u;
    SET_GPR_U32(ctx, 31, 0x1AE72Cu);
    ctx->pc = 0x1AE728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE724u;
    // 0x1ae728: 0x260401f0  addiu       $a0, $s0, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B9B8u, 0x1AE724u, 0x1AE72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE72Cu;
label_1ae72c:
    // 0x1ae72c: 0x26100130  addiu       $s0, $s0, 0x130
    ctx->pc = 0x1ae72cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    // 0x1ae730: 0xc092e62  jal         func_24B988
    ctx->pc = 0x1AE730u;
    SET_GPR_U32(ctx, 31, 0x1AE738u);
    ctx->pc = 0x1AE734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE730u;
    // 0x1ae734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B988u, 0x1AE730u, 0x1AE738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE738u;
label_1ae738:
    // 0x1ae738: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae738u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae73c: 0x25ef8e40  addiu       $t7, $t7, -0x71C0
    ctx->pc = 0x1ae73cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938176));
    // 0x1ae740: 0xae2f2c00  sw          $t7, 0x2C00($s1)
    ctx->pc = 0x1ae740u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11264), GPR_U32(ctx, 15));
    // 0x1ae744: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae744u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae748:
    // 0x1ae748: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE748u;
    {
        const bool branch_taken_0x1ae748 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE748u;
        // 0x1ae74c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae748) {
            ctx->pc = 0x1AE768u;
            goto label_1ae768;
        }
    }
    ctx->pc = 0x1AE750u;
    // 0x1ae750: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE750u;
    {
        const bool branch_taken_0x1ae750 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE750u;
        // 0x1ae754: 0x3c0e0032  lui         $t6, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae750) {
            ctx->pc = 0x1AE768u;
            goto label_1ae768;
        }
    }
    ctx->pc = 0x1AE758u;
    // 0x1ae758: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae758u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae75c: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x1ae75cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x1ae760: 0xadcf2bc0  sw          $t7, 0x2BC0($t6)
    ctx->pc = 0x1ae760u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 11200), GPR_U32(ctx, 15));
    // 0x1ae764: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae764u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae768:
    // 0x1ae768: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE768u;
    {
        const bool branch_taken_0x1ae768 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE768u;
        // 0x1ae76c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae768) {
            ctx->pc = 0x1AE788u;
            goto label_1ae788;
        }
    }
    ctx->pc = 0x1AE770u;
    // 0x1ae770: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE770u;
    {
        const bool branch_taken_0x1ae770 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE770u;
        // 0x1ae774: 0x3c0e0032  lui         $t6, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae770) {
            ctx->pc = 0x1AE788u;
            goto label_1ae788;
        }
    }
    ctx->pc = 0x1AE778u;
    // 0x1ae778: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae778u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae77c: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x1ae77cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x1ae780: 0xadcf2b80  sw          $t7, 0x2B80($t6)
    ctx->pc = 0x1ae780u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 11136), GPR_U32(ctx, 15));
    // 0x1ae784: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae784u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae788:
    // 0x1ae788: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE788u;
    {
        const bool branch_taken_0x1ae788 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE788u;
        // 0x1ae78c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae788) {
            ctx->pc = 0x1AE7A8u;
            goto label_1ae7a8;
        }
    }
    ctx->pc = 0x1AE790u;
    // 0x1ae790: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE790u;
    {
        const bool branch_taken_0x1ae790 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE790u;
        // 0x1ae794: 0x3c0e0032  lui         $t6, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae790) {
            ctx->pc = 0x1AE7A8u;
            goto label_1ae7a8;
        }
    }
    ctx->pc = 0x1AE798u;
    // 0x1ae798: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae798u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae79c: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x1ae79cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x1ae7a0: 0xadcf2b40  sw          $t7, 0x2B40($t6)
    ctx->pc = 0x1ae7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 11072), GPR_U32(ctx, 15));
    // 0x1ae7a4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae7a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae7a8:
    // 0x1ae7a8: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE7A8u;
    {
        const bool branch_taken_0x1ae7a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7A8u;
        // 0x1ae7ac: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7a8) {
            ctx->pc = 0x1AE7C8u;
            goto label_1ae7c8;
        }
    }
    ctx->pc = 0x1AE7B0u;
    // 0x1ae7b0: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE7B0u;
    {
        const bool branch_taken_0x1ae7b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7B0u;
        // 0x1ae7b4: 0x3c0e0032  lui         $t6, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7b0) {
            ctx->pc = 0x1AE7C8u;
            goto label_1ae7c8;
        }
    }
    ctx->pc = 0x1AE7B8u;
    // 0x1ae7b8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae7b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae7bc: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x1ae7bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x1ae7c0: 0xadcf2b00  sw          $t7, 0x2B00($t6)
    ctx->pc = 0x1ae7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 11008), GPR_U32(ctx, 15));
    // 0x1ae7c4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae7c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae7c8:
    // 0x1ae7c8: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE7C8u;
    {
        const bool branch_taken_0x1ae7c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7C8u;
        // 0x1ae7cc: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7c8) {
            ctx->pc = 0x1AE7E8u;
            goto label_1ae7e8;
        }
    }
    ctx->pc = 0x1AE7D0u;
    // 0x1ae7d0: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE7D0u;
    {
        const bool branch_taken_0x1ae7d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7D0u;
        // 0x1ae7d4: 0x3c0e0032  lui         $t6, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7d0) {
            ctx->pc = 0x1AE7E8u;
            goto label_1ae7e8;
        }
    }
    ctx->pc = 0x1AE7D8u;
    // 0x1ae7d8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae7d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae7dc: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x1ae7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x1ae7e0: 0xadcf2ac0  sw          $t7, 0x2AC0($t6)
    ctx->pc = 0x1ae7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 10944), GPR_U32(ctx, 15));
    // 0x1ae7e4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae7e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae7e8:
    // 0x1ae7e8: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE7E8u;
    {
        const bool branch_taken_0x1ae7e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7E8u;
        // 0x1ae7ec: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7e8) {
            ctx->pc = 0x1AE808u;
            goto label_1ae808;
        }
    }
    ctx->pc = 0x1AE7F0u;
    // 0x1ae7f0: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE7F0u;
    {
        const bool branch_taken_0x1ae7f0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7F0u;
        // 0x1ae7f4: 0x3c0e0032  lui         $t6, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7f0) {
            ctx->pc = 0x1AE808u;
            goto label_1ae808;
        }
    }
    ctx->pc = 0x1AE7F8u;
    // 0x1ae7f8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae7fc: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x1ae7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x1ae800: 0xadcf2a80  sw          $t7, 0x2A80($t6)
    ctx->pc = 0x1ae800u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 10880), GPR_U32(ctx, 15));
    // 0x1ae804: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae804u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae808:
    // 0x1ae808: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE808u;
    {
        const bool branch_taken_0x1ae808 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE808u;
        // 0x1ae80c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae808) {
            ctx->pc = 0x1AE828u;
            goto label_1ae828;
        }
    }
    ctx->pc = 0x1AE810u;
    // 0x1ae810: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE810u;
    {
        const bool branch_taken_0x1ae810 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE810u;
        // 0x1ae814: 0x3c0e0032  lui         $t6, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae810) {
            ctx->pc = 0x1AE828u;
            goto label_1ae828;
        }
    }
    ctx->pc = 0x1AE818u;
    // 0x1ae818: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae818u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae81c: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x1ae81cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x1ae820: 0xadcf2a40  sw          $t7, 0x2A40($t6)
    ctx->pc = 0x1ae820u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 10816), GPR_U32(ctx, 15));
    // 0x1ae824: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae824u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae828:
    // 0x1ae828: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE828u;
    {
        const bool branch_taken_0x1ae828 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE828u;
        // 0x1ae82c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae828) {
            ctx->pc = 0x1AE848u;
            goto label_1ae848;
        }
    }
    ctx->pc = 0x1AE830u;
    // 0x1ae830: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE830u;
    {
        const bool branch_taken_0x1ae830 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE830u;
        // 0x1ae834: 0x3c0e0032  lui         $t6, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae830) {
            ctx->pc = 0x1AE848u;
            goto label_1ae848;
        }
    }
    ctx->pc = 0x1AE838u;
    // 0x1ae838: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae838u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae83c: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x1ae83cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x1ae840: 0xadcf2a00  sw          $t7, 0x2A00($t6)
    ctx->pc = 0x1ae840u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 10752), GPR_U32(ctx, 15));
    // 0x1ae844: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae844u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae848:
    // 0x1ae848: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE848u;
    {
        const bool branch_taken_0x1ae848 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE848u;
        // 0x1ae84c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae848) {
            ctx->pc = 0x1AE868u;
            goto label_1ae868;
        }
    }
    ctx->pc = 0x1AE850u;
    // 0x1ae850: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE850u;
    {
        const bool branch_taken_0x1ae850 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE850u;
        // 0x1ae854: 0x3c0e0032  lui         $t6, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae850) {
            ctx->pc = 0x1AE868u;
            goto label_1ae868;
        }
    }
    ctx->pc = 0x1AE858u;
    // 0x1ae858: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae858u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae85c: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x1ae85cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x1ae860: 0xadcf29c0  sw          $t7, 0x29C0($t6)
    ctx->pc = 0x1ae860u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 10688), GPR_U32(ctx, 15));
    // 0x1ae864: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae864u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae868:
    // 0x1ae868: 0x164f000d  bne         $s2, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1AE868u;
    {
        const bool branch_taken_0x1ae868 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE868u;
        // 0x1ae86c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae868) {
            ctx->pc = 0x1AE8A0u;
            goto label_1ae8a0;
        }
    }
    ctx->pc = 0x1AE870u;
    // 0x1ae870: 0x1660000b  bnez        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x1AE870u;
    {
        const bool branch_taken_0x1ae870 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE870u;
        // 0x1ae874: 0x3c110032  lui         $s1, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae870) {
            ctx->pc = 0x1AE8A0u;
            goto label_1ae8a0;
        }
    }
    ctx->pc = 0x1AE878u;
    // 0x1ae878: 0x26302580  addiu       $s0, $s1, 0x2580
    ctx->pc = 0x1ae878u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 9600));
    // 0x1ae87c: 0xc092f90  jal         func_24BE40
    ctx->pc = 0x1AE87Cu;
    SET_GPR_U32(ctx, 31, 0x1AE884u);
    ctx->pc = 0x1AE880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE87Cu;
    // 0x1ae880: 0x260401c8  addiu       $a0, $s0, 0x1C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BE40u, 0x1AE87Cu, 0x1AE884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE884u;
label_1ae884:
    // 0x1ae884: 0x261001bc  addiu       $s0, $s0, 0x1BC
    ctx->pc = 0x1ae884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 444));
    // 0x1ae888: 0xc092f8c  jal         func_24BE30
    ctx->pc = 0x1AE888u;
    SET_GPR_U32(ctx, 31, 0x1AE890u);
    ctx->pc = 0x1AE88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE888u;
    // 0x1ae88c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BE30u, 0x1AE888u, 0x1AE890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE890u;
label_1ae890:
    // 0x1ae890: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae890u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae894: 0x25ef8ee0  addiu       $t7, $t7, -0x7120
    ctx->pc = 0x1ae894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938336));
    // 0x1ae898: 0xae2f2580  sw          $t7, 0x2580($s1)
    ctx->pc = 0x1ae898u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9600), GPR_U32(ctx, 15));
    // 0x1ae89c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae89cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae8a0:
    // 0x1ae8a0: 0x164f0015  bne         $s2, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1AE8A0u;
    {
        const bool branch_taken_0x1ae8a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8A0u;
        // 0x1ae8a4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8a0) {
            ctx->pc = 0x1AE8F8u;
            goto label_1ae8f8;
        }
    }
    ctx->pc = 0x1AE8A8u;
    // 0x1ae8a8: 0x16600013  bnez        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AE8A8u;
    {
        const bool branch_taken_0x1ae8a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8A8u;
        // 0x1ae8ac: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8a8) {
            ctx->pc = 0x1AE8F8u;
            goto label_1ae8f8;
        }
    }
    ctx->pc = 0x1AE8B0u;
    // 0x1ae8b0: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ae8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ae8b4: 0x25ce8b28  addiu       $t6, $t6, -0x74D8
    ctx->pc = 0x1ae8b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937384));
    // 0x1ae8b8: 0x3c0c0032  lui         $t4, 0x32
    ctx->pc = 0x1ae8b8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)50 << 16));
    // 0x1ae8bc: 0x25cd00b8  addiu       $t5, $t6, 0xB8
    ctx->pc = 0x1ae8bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 184));
    // 0x1ae8c0: 0xad8e0f40  sw          $t6, 0xF40($t4)
    ctx->pc = 0x1ae8c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x320F40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x320F40u, _value); } while (0);
    // 0x1ae8c4: 0xaded0f44  sw          $t5, 0xF44($t7)
    ctx->pc = 0x1ae8c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x320F44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x320F44u, _value); } while (0);
    // 0x1ae8c8: 0x25900f40  addiu       $s0, $t4, 0xF40
    ctx->pc = 0x1ae8c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), 3904));
    // 0x1ae8cc: 0x2604015c  addiu       $a0, $s0, 0x15C
    ctx->pc = 0x1ae8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 348));
    // 0x1ae8d0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae8d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae8d4: 0x25ef8c58  addiu       $t7, $t7, -0x73A8
    ctx->pc = 0x1ae8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937688));
    // 0x1ae8d8: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x1AE8D8u;
    SET_GPR_U32(ctx, 31, 0x1AE8E0u);
    ctx->pc = 0x1AE8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE8D8u;
    // 0x1ae8dc: 0xae0f00c0  sw          $t7, 0xC0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x1AE8D8u, 0x1AE8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE8E0u;
label_1ae8e0:
    // 0x1ae8e0: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x1AE8E0u;
    SET_GPR_U32(ctx, 31, 0x1AE8E8u);
    ctx->pc = 0x1AE8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE8E0u;
    // 0x1ae8e4: 0x26040110  addiu       $a0, $s0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x1AE8E0u, 0x1AE8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE8E8u;
label_1ae8e8:
    // 0x1ae8e8: 0x261000c4  addiu       $s0, $s0, 0xC4
    ctx->pc = 0x1ae8e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 196));
    // 0x1ae8ec: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x1AE8ECu;
    SET_GPR_U32(ctx, 31, 0x1AE8F4u);
    ctx->pc = 0x1AE8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE8ECu;
    // 0x1ae8f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x1AE8ECu, 0x1AE8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE8F4u;
label_1ae8f4:
    // 0x1ae8f4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae8f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae8f8:
    // 0x1ae8f8: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE8F8u;
    {
        const bool branch_taken_0x1ae8f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8F8u;
        // 0x1ae8fc: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8f8) {
            ctx->pc = 0x1AE918u;
            goto label_1ae918;
        }
    }
    ctx->pc = 0x1AE900u;
    // 0x1ae900: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE900u;
    {
        const bool branch_taken_0x1ae900 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae900) {
            ctx->pc = 0x1AE918u;
            goto label_1ae918;
        }
    }
    ctx->pc = 0x1AE908u;
    // 0x1ae908: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ae908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ae90c: 0xc065174  jal         func_1945D0
    ctx->pc = 0x1AE90Cu;
    SET_GPR_U32(ctx, 31, 0x1AE914u);
    ctx->pc = 0x1AE910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE90Cu;
    // 0x1ae910: 0x24840b00  addiu       $a0, $a0, 0xB00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1945D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1945D0u, 0x1AE90Cu, 0x1AE914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE914u;
label_1ae914:
    // 0x1ae914: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ae914u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ae918:
    // 0x1ae918: 0x164f0008  bne         $s2, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE918u;
    {
        const bool branch_taken_0x1ae918 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AE91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE918u;
        // 0x1ae91c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae918) {
            ctx->pc = 0x1AE93Cu;
            goto label_1ae93c;
        }
    }
    ctx->pc = 0x1AE920u;
    // 0x1ae920: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE920u;
    {
        const bool branch_taken_0x1ae920 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE920u;
        // 0x1ae924: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae920) {
            ctx->pc = 0x1AE940u;
            goto label_1ae940;
        }
    }
    ctx->pc = 0x1AE928u;
    // 0x1ae928: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ae928u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ae92c: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1ae92cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1ae930: 0x25ef8c78  addiu       $t7, $t7, -0x7388
    ctx->pc = 0x1ae930u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937720));
    // 0x1ae934: 0xadcf45e8  sw          $t7, 0x45E8($t6)
    ctx->pc = 0x1ae934u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x2E45E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E45E8u, _value); } while (0);
    // 0x1ae938: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ae938u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ae93c:
    // 0x1ae93c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ae93cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ae940:
    // 0x1ae940: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ae940u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae944: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1ae944u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ae948: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1ae948u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ae94c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ae94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ae950: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE950u;
        // 0x1ae954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE958u;
}
