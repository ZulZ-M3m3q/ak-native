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

// Function: sub_001C8F24
// Address: 0x1c8f24 - 0x1c9024
void sub_001C8F24_0x1c8f24(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8F24_0x1c8f24");
#endif

    switch (ctx->pc) {
        case 0x1c8f24u: goto label_1c8f24;
        case 0x1c8f28u: goto label_1c8f28;
        case 0x1c8f2cu: goto label_1c8f2c;
        case 0x1c8f30u: goto label_1c8f30;
        case 0x1c8f34u: goto label_1c8f34;
        case 0x1c8f38u: goto label_1c8f38;
        case 0x1c8f3cu: goto label_1c8f3c;
        case 0x1c8f40u: goto label_1c8f40;
        case 0x1c8f44u: goto label_1c8f44;
        case 0x1c8f48u: goto label_1c8f48;
        case 0x1c8f4cu: goto label_1c8f4c;
        case 0x1c8f50u: goto label_1c8f50;
        case 0x1c8f54u: goto label_1c8f54;
        case 0x1c8f58u: goto label_1c8f58;
        case 0x1c8f5cu: goto label_1c8f5c;
        case 0x1c8f60u: goto label_1c8f60;
        case 0x1c8f64u: goto label_1c8f64;
        case 0x1c8f68u: goto label_1c8f68;
        case 0x1c8f6cu: goto label_1c8f6c;
        case 0x1c8f70u: goto label_1c8f70;
        case 0x1c8f74u: goto label_1c8f74;
        case 0x1c8f78u: goto label_1c8f78;
        case 0x1c8f7cu: goto label_1c8f7c;
        case 0x1c8f80u: goto label_1c8f80;
        case 0x1c8f84u: goto label_1c8f84;
        case 0x1c8f88u: goto label_1c8f88;
        case 0x1c8f8cu: goto label_1c8f8c;
        case 0x1c8f90u: goto label_1c8f90;
        case 0x1c8f94u: goto label_1c8f94;
        case 0x1c8f98u: goto label_1c8f98;
        case 0x1c8f9cu: goto label_1c8f9c;
        case 0x1c8fa0u: goto label_1c8fa0;
        case 0x1c8fa4u: goto label_1c8fa4;
        case 0x1c8fa8u: goto label_1c8fa8;
        case 0x1c8facu: goto label_1c8fac;
        case 0x1c8fb0u: goto label_1c8fb0;
        case 0x1c8fb4u: goto label_1c8fb4;
        case 0x1c8fb8u: goto label_1c8fb8;
        case 0x1c8fbcu: goto label_1c8fbc;
        case 0x1c8fc0u: goto label_1c8fc0;
        case 0x1c8fc4u: goto label_1c8fc4;
        case 0x1c8fc8u: goto label_1c8fc8;
        case 0x1c8fccu: goto label_1c8fcc;
        case 0x1c8fd0u: goto label_1c8fd0;
        case 0x1c8fd4u: goto label_1c8fd4;
        case 0x1c8fd8u: goto label_1c8fd8;
        case 0x1c8fdcu: goto label_1c8fdc;
        case 0x1c8fe0u: goto label_1c8fe0;
        case 0x1c8fe4u: goto label_1c8fe4;
        case 0x1c8fe8u: goto label_1c8fe8;
        case 0x1c8fecu: goto label_1c8fec;
        case 0x1c8ff0u: goto label_1c8ff0;
        case 0x1c8ff4u: goto label_1c8ff4;
        case 0x1c8ff8u: goto label_1c8ff8;
        case 0x1c8ffcu: goto label_1c8ffc;
        case 0x1c9000u: goto label_1c9000;
        case 0x1c9004u: goto label_1c9004;
        case 0x1c9008u: goto label_1c9008;
        case 0x1c900cu: goto label_1c900c;
        case 0x1c9010u: goto label_1c9010;
        case 0x1c9014u: goto label_1c9014;
        case 0x1c9018u: goto label_1c9018;
        case 0x1c901cu: goto label_1c901c;
        case 0x1c9020u: goto label_1c9020;
        default: break;
    }

    ctx->pc = 0x1c8f24u;

label_1c8f24:
    // 0x1c8f24: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c8f24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c8f28:
    // 0x1c8f28: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c8f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c8f2c:
    // 0x1c8f2c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c8f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c8f30:
    // 0x1c8f30: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8f30u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c8f34:
    // 0x1c8f34: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8f34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c8f38:
    // 0x1c8f38: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c8f38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c8f3c:
    // 0x1c8f3c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c8f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c8f40:
    // 0x1c8f40: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c8f40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
label_1c8f44:
    // 0x1c8f44: 0xc072574  jal         func_1C95D0
label_1c8f48:
    if (ctx->pc == 0x1C8F48u) {
        ctx->pc = 0x1C8F4Cu;
        goto label_1c8f4c;
    }
    ctx->pc = 0x1C8F44u;
    SET_GPR_U32(ctx, 31, 0x1C8F4Cu);
    ctx->pc = 0x1C95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C95D0u, 0x1C8F44u, 0x1C8F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F4Cu;
label_1c8f4c:
    // 0x1c8f4c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8f4cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8f50:
    // 0x1c8f50: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8f50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8f54:
    // 0x1c8f54: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c8f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8f58:
    // 0x1c8f58: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1c8f5c:
    if (ctx->pc == 0x1C8F5Cu) {
        ctx->pc = 0x1C8F60u;
        goto label_1c8f60;
    }
    ctx->pc = 0x1C8F58u;
    {
        const bool branch_taken_0x1c8f58 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c8f58) {
            ctx->pc = 0x1C8F70u;
            goto label_1c8f70;
        }
    }
    ctx->pc = 0x1C8F60u;
label_1c8f60:
    // 0x1c8f60: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c8f60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8f64:
    // 0x1c8f64: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c8f64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c8f68:
    // 0x1c8f68: 0x10000027  b           . + 4 + (0x27 << 2)
label_1c8f6c:
    if (ctx->pc == 0x1C8F6Cu) {
        ctx->pc = 0x1C8F70u;
        goto label_1c8f70;
    }
    ctx->pc = 0x1C8F68u;
    {
        const bool branch_taken_0x1c8f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8f68) {
            ctx->pc = 0x1C9008u;
            goto label_1c9008;
        }
    }
    ctx->pc = 0x1C8F70u;
label_1c8f70:
    // 0x1c8f70: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c8f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8f74:
    // 0x1c8f74: 0xc0725f0  jal         func_1C97C0
label_1c8f78:
    if (ctx->pc == 0x1C8F78u) {
        ctx->pc = 0x1C8F7Cu;
        goto label_1c8f7c;
    }
    ctx->pc = 0x1C8F74u;
    SET_GPR_U32(ctx, 31, 0x1C8F7Cu);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C8F74u, 0x1C8F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F7Cu;
label_1c8f7c:
    // 0x1c8f7c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8f7cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8f80:
    // 0x1c8f80: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8f80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c8f84:
    // 0x1c8f84: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c8f84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8f88:
    // 0x1c8f88: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c8f8c:
    if (ctx->pc == 0x1C8F8Cu) {
        ctx->pc = 0x1C8F90u;
        goto label_1c8f90;
    }
    ctx->pc = 0x1C8F88u;
    {
        const bool branch_taken_0x1c8f88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8f88) {
            ctx->pc = 0x1C8FACu;
            goto label_1c8fac;
        }
    }
    ctx->pc = 0x1C8F90u;
label_1c8f90:
    // 0x1c8f90: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c8f90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c8f94:
    // 0x1c8f94: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c8f94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c8f98:
    // 0x1c8f98: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c8f98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c8f9c:
    // 0x1c8f9c: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c8f9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c8fa0:
    // 0x1c8fa0: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c8fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c8fa4:
    // 0x1c8fa4: 0x10000018  b           . + 4 + (0x18 << 2)
label_1c8fa8:
    if (ctx->pc == 0x1C8FA8u) {
        ctx->pc = 0x1C8FACu;
        goto label_1c8fac;
    }
    ctx->pc = 0x1C8FA4u;
    {
        const bool branch_taken_0x1c8fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8fa4) {
            ctx->pc = 0x1C9008u;
            goto label_1c9008;
        }
    }
    ctx->pc = 0x1C8FACu;
label_1c8fac:
    // 0x1c8fac: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c8facu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8fb0:
    // 0x1c8fb0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c8fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c8fb4:
    // 0x1c8fb4: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c8fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1c8fb8:
    // 0x1c8fb8: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c8fb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8fbc:
    // 0x1c8fbc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c8fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8fc0:
    // 0x1c8fc0: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c8fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c8fc4:
    // 0x1c8fc4: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1c8fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
label_1c8fc8:
    // 0x1c8fc8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c8fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8fcc:
    // 0x1c8fcc: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c8fccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c8fd0:
    // 0x1c8fd0: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x1c8fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1c8fd4:
    // 0x1c8fd4: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x1c8fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8fd8:
    // 0x1c8fd8: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c8fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8fdc:
    // 0x1c8fdc: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c8fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c8fe0:
    // 0x1c8fe0: 0x1e0f809  jalr        $t7
label_1c8fe4:
    if (ctx->pc == 0x1C8FE4u) {
        ctx->pc = 0x1C8FE8u;
        goto label_1c8fe8;
    }
    ctx->pc = 0x1C8FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C8FE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8FE0u, 0x1C8FE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C8FE8u;
label_1c8fe8:
    // 0x1c8fe8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8fe8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8fec:
    // 0x1c8fec: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c8fecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c8ff0:
    // 0x1c8ff0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c8ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8ff4:
    // 0x1c8ff4: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c8ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c8ff8:
    // 0x1c8ff8: 0xc0725bc  jal         func_1C96F0
label_1c8ffc:
    if (ctx->pc == 0x1C8FFCu) {
        ctx->pc = 0x1C9000u;
        goto label_1c9000;
    }
    ctx->pc = 0x1C8FF8u;
    SET_GPR_U32(ctx, 31, 0x1C9000u);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1C8FF8u, 0x1C9000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9000u;
label_1c9000:
    // 0x1c9000: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c9000u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c9004:
    // 0x1c9004: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c9004u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c9008:
    // 0x1c9008: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x1c9008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c900c:
    // 0x1c900c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c900cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c9010:
    // 0x1c9010: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c9010u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c9014:
    // 0x1c9014: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c9014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c9018:
    // 0x1c9018: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c9018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c901c:
    // 0x1c901c: 0x3e00008  jr          $ra
label_1c9020:
    if (ctx->pc == 0x1C9020u) {
        ctx->pc = 0x1C9024u;
        goto label_fallthrough_0x1c901c;
    }
    ctx->pc = 0x1C901Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C901Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c901c:
    ctx->pc = 0x1C9024u;
}
