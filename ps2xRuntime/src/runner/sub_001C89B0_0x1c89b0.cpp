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

// Function: sub_001C89B0
// Address: 0x1c89b0 - 0x1c8a54
void sub_001C89B0_0x1c89b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C89B0_0x1c89b0");
#endif

    switch (ctx->pc) {
        case 0x1c89b0u: goto label_1c89b0;
        case 0x1c89b4u: goto label_1c89b4;
        case 0x1c89b8u: goto label_1c89b8;
        case 0x1c89bcu: goto label_1c89bc;
        case 0x1c89c0u: goto label_1c89c0;
        case 0x1c89c4u: goto label_1c89c4;
        case 0x1c89c8u: goto label_1c89c8;
        case 0x1c89ccu: goto label_1c89cc;
        case 0x1c89d0u: goto label_1c89d0;
        case 0x1c89d4u: goto label_1c89d4;
        case 0x1c89d8u: goto label_1c89d8;
        case 0x1c89dcu: goto label_1c89dc;
        case 0x1c89e0u: goto label_1c89e0;
        case 0x1c89e4u: goto label_1c89e4;
        case 0x1c89e8u: goto label_1c89e8;
        case 0x1c89ecu: goto label_1c89ec;
        case 0x1c89f0u: goto label_1c89f0;
        case 0x1c89f4u: goto label_1c89f4;
        case 0x1c89f8u: goto label_1c89f8;
        case 0x1c89fcu: goto label_1c89fc;
        case 0x1c8a00u: goto label_1c8a00;
        case 0x1c8a04u: goto label_1c8a04;
        case 0x1c8a08u: goto label_1c8a08;
        case 0x1c8a0cu: goto label_1c8a0c;
        case 0x1c8a10u: goto label_1c8a10;
        case 0x1c8a14u: goto label_1c8a14;
        case 0x1c8a18u: goto label_1c8a18;
        case 0x1c8a1cu: goto label_1c8a1c;
        case 0x1c8a20u: goto label_1c8a20;
        case 0x1c8a24u: goto label_1c8a24;
        case 0x1c8a28u: goto label_1c8a28;
        case 0x1c8a2cu: goto label_1c8a2c;
        case 0x1c8a30u: goto label_1c8a30;
        case 0x1c8a34u: goto label_1c8a34;
        case 0x1c8a38u: goto label_1c8a38;
        case 0x1c8a3cu: goto label_1c8a3c;
        case 0x1c8a40u: goto label_1c8a40;
        case 0x1c8a44u: goto label_1c8a44;
        case 0x1c8a48u: goto label_1c8a48;
        case 0x1c8a4cu: goto label_1c8a4c;
        case 0x1c8a50u: goto label_1c8a50;
        default: break;
    }

    ctx->pc = 0x1c89b0u;

label_1c89b0:
    // 0x1c89b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c89b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c89b4:
    // 0x1c89b4: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c89b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c89b8:
    // 0x1c89b8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c89b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c89bc:
    // 0x1c89bc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c89bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c89c0:
    // 0x1c89c0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c89c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c89c4:
    // 0x1c89c4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c89c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c89c8:
    // 0x1c89c8: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c89c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c89cc:
    // 0x1c89cc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c89ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c89d0:
    // 0x1c89d0: 0xc0725f0  jal         func_1C97C0
label_1c89d4:
    if (ctx->pc == 0x1C89D4u) {
        ctx->pc = 0x1C89D8u;
        goto label_1c89d8;
    }
    ctx->pc = 0x1C89D0u;
    SET_GPR_U32(ctx, 31, 0x1C89D8u);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C89D0u, 0x1C89D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C89D8u;
label_1c89d8:
    // 0x1c89d8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c89d8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c89dc:
    // 0x1c89dc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c89dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c89e0:
    // 0x1c89e0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c89e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c89e4:
    // 0x1c89e4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c89e8:
    if (ctx->pc == 0x1C89E8u) {
        ctx->pc = 0x1C89ECu;
        goto label_1c89ec;
    }
    ctx->pc = 0x1C89E4u;
    {
        const bool branch_taken_0x1c89e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c89e4) {
            ctx->pc = 0x1C8A08u;
            goto label_1c8a08;
        }
    }
    ctx->pc = 0x1C89ECu;
label_1c89ec:
    // 0x1c89ec: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c89ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c89f0:
    // 0x1c89f0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c89f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c89f4:
    // 0x1c89f4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c89f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c89f8:
    // 0x1c89f8: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c89f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c89fc:
    // 0x1c89fc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c89fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8a00:
    // 0x1c8a00: 0x1000000d  b           . + 4 + (0xD << 2)
label_1c8a04:
    if (ctx->pc == 0x1C8A04u) {
        ctx->pc = 0x1C8A08u;
        goto label_1c8a08;
    }
    ctx->pc = 0x1C8A00u;
    {
        const bool branch_taken_0x1c8a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8a00) {
            ctx->pc = 0x1C8A38u;
            goto label_1c8a38;
        }
    }
    ctx->pc = 0x1C8A08u;
label_1c8a08:
    // 0x1c8a08: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8a08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8a0c:
    // 0x1c8a0c: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1c8a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1c8a10:
    // 0x1c8a10: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1c8a10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1c8a14:
    // 0x1c8a14: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1c8a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8a18:
    // 0x1c8a18: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c8a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c8a1c:
    // 0x1c8a1c: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1c8a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8a20:
    // 0x1c8a20: 0x1e0f809  jalr        $t7
label_1c8a24:
    if (ctx->pc == 0x1C8A24u) {
        ctx->pc = 0x1C8A28u;
        goto label_1c8a28;
    }
    ctx->pc = 0x1C8A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C8A28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8A20u, 0x1C8A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C8A28u;
label_1c8a28:
    // 0x1c8a28: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8a28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8a2c:
    // 0x1c8a2c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c8a30:
    // 0x1c8a30: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c8a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c8a34:
    // 0x1c8a34: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8a34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8a38:
    // 0x1c8a38: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1c8a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8a3c:
    // 0x1c8a3c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8a3cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c8a40:
    // 0x1c8a40: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c8a40u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c8a44:
    // 0x1c8a44: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c8a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c8a48:
    // 0x1c8a48: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c8a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c8a4c:
    // 0x1c8a4c: 0x3e00008  jr          $ra
label_1c8a50:
    if (ctx->pc == 0x1C8A50u) {
        ctx->pc = 0x1C8A54u;
        goto label_fallthrough_0x1c8a4c;
    }
    ctx->pc = 0x1C8A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c8a4c:
    ctx->pc = 0x1C8A54u;
}
