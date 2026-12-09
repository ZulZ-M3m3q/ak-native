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

// Function: sub_001C890C
// Address: 0x1c890c - 0x1c89b0
void sub_001C890C_0x1c890c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C890C_0x1c890c");
#endif

    switch (ctx->pc) {
        case 0x1c890cu: goto label_1c890c;
        case 0x1c8910u: goto label_1c8910;
        case 0x1c8914u: goto label_1c8914;
        case 0x1c8918u: goto label_1c8918;
        case 0x1c891cu: goto label_1c891c;
        case 0x1c8920u: goto label_1c8920;
        case 0x1c8924u: goto label_1c8924;
        case 0x1c8928u: goto label_1c8928;
        case 0x1c892cu: goto label_1c892c;
        case 0x1c8930u: goto label_1c8930;
        case 0x1c8934u: goto label_1c8934;
        case 0x1c8938u: goto label_1c8938;
        case 0x1c893cu: goto label_1c893c;
        case 0x1c8940u: goto label_1c8940;
        case 0x1c8944u: goto label_1c8944;
        case 0x1c8948u: goto label_1c8948;
        case 0x1c894cu: goto label_1c894c;
        case 0x1c8950u: goto label_1c8950;
        case 0x1c8954u: goto label_1c8954;
        case 0x1c8958u: goto label_1c8958;
        case 0x1c895cu: goto label_1c895c;
        case 0x1c8960u: goto label_1c8960;
        case 0x1c8964u: goto label_1c8964;
        case 0x1c8968u: goto label_1c8968;
        case 0x1c896cu: goto label_1c896c;
        case 0x1c8970u: goto label_1c8970;
        case 0x1c8974u: goto label_1c8974;
        case 0x1c8978u: goto label_1c8978;
        case 0x1c897cu: goto label_1c897c;
        case 0x1c8980u: goto label_1c8980;
        case 0x1c8984u: goto label_1c8984;
        case 0x1c8988u: goto label_1c8988;
        case 0x1c898cu: goto label_1c898c;
        case 0x1c8990u: goto label_1c8990;
        case 0x1c8994u: goto label_1c8994;
        case 0x1c8998u: goto label_1c8998;
        case 0x1c899cu: goto label_1c899c;
        case 0x1c89a0u: goto label_1c89a0;
        case 0x1c89a4u: goto label_1c89a4;
        case 0x1c89a8u: goto label_1c89a8;
        case 0x1c89acu: goto label_1c89ac;
        default: break;
    }

    ctx->pc = 0x1c890cu;

label_1c890c:
    // 0x1c890c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c890cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c8910:
    // 0x1c8910: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c8910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1c8914:
    // 0x1c8914: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c8914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1c8918:
    // 0x1c8918: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8918u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c891c:
    // 0x1c891c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c891cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c8920:
    // 0x1c8920: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c8920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8924:
    // 0x1c8924: 0xc0725f0  jal         func_1C97C0
label_1c8928:
    if (ctx->pc == 0x1C8928u) {
        ctx->pc = 0x1C892Cu;
        goto label_1c892c;
    }
    ctx->pc = 0x1C8924u;
    SET_GPR_U32(ctx, 31, 0x1C892Cu);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C8924u, 0x1C892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C892Cu;
label_1c892c:
    // 0x1c892c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c892cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8930:
    // 0x1c8930: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c8930u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c8934:
    // 0x1c8934: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c8934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8938:
    // 0x1c8938: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c893c:
    if (ctx->pc == 0x1C893Cu) {
        ctx->pc = 0x1C8940u;
        goto label_1c8940;
    }
    ctx->pc = 0x1C8938u;
    {
        const bool branch_taken_0x1c8938 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8938) {
            ctx->pc = 0x1C895Cu;
            goto label_1c895c;
        }
    }
    ctx->pc = 0x1C8940u;
label_1c8940:
    // 0x1c8940: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c8940u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c8944:
    // 0x1c8944: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8944u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c8948:
    // 0x1c8948: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c8948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c894c:
    // 0x1c894c: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c894cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c8950:
    // 0x1c8950: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8950u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c8954:
    // 0x1c8954: 0x1000000f  b           . + 4 + (0xF << 2)
label_1c8958:
    if (ctx->pc == 0x1C8958u) {
        ctx->pc = 0x1C895Cu;
        goto label_1c895c;
    }
    ctx->pc = 0x1C8954u;
    {
        const bool branch_taken_0x1c8954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8954) {
            ctx->pc = 0x1C8994u;
            goto label_1c8994;
        }
    }
    ctx->pc = 0x1C895Cu;
label_1c895c:
    // 0x1c895c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c895cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8960:
    // 0x1c8960: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1c8960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1c8964:
    // 0x1c8964: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c8964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c8968:
    // 0x1c8968: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c8968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c896c:
    // 0x1c896c: 0x1e0f809  jalr        $t7
label_1c8970:
    if (ctx->pc == 0x1C8970u) {
        ctx->pc = 0x1C8974u;
        goto label_1c8974;
    }
    ctx->pc = 0x1C896Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C8974u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C896Cu, 0x1C8974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C8974u;
label_1c8974:
    // 0x1c8974: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8974u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8978:
    // 0x1c8978: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c8978u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1c897c:
    // 0x1c897c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c897cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8980:
    // 0x1c8980: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c8980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c8984:
    // 0x1c8984: 0xc0725bc  jal         func_1C96F0
label_1c8988:
    if (ctx->pc == 0x1C8988u) {
        ctx->pc = 0x1C898Cu;
        goto label_1c898c;
    }
    ctx->pc = 0x1C8984u;
    SET_GPR_U32(ctx, 31, 0x1C898Cu);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1C8984u, 0x1C898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C898Cu;
label_1c898c:
    // 0x1c898c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c898cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c8990:
    // 0x1c8990: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8990u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c8994:
    // 0x1c8994: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x1c8994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c8998:
    // 0x1c8998: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8998u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c899c:
    // 0x1c899c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c899cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c89a0:
    // 0x1c89a0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c89a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c89a4:
    // 0x1c89a4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c89a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c89a8:
    // 0x1c89a8: 0x3e00008  jr          $ra
label_1c89ac:
    if (ctx->pc == 0x1C89ACu) {
        ctx->pc = 0x1C89B0u;
        goto label_fallthrough_0x1c89a8;
    }
    ctx->pc = 0x1C89A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C89A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c89a8:
    ctx->pc = 0x1C89B0u;
}
