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

// Function: sub_0020EF78
// Address: 0x20ef78 - 0x20f01c
void sub_0020EF78_0x20ef78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EF78_0x20ef78");
#endif

    switch (ctx->pc) {
        case 0x20ef88u: goto label_20ef88;
        case 0x20efbcu: goto label_20efbc;
        case 0x20efd4u: goto label_20efd4;
        case 0x20efdcu: goto label_20efdc;
        case 0x20effcu: goto label_20effc;
        case 0x20f004u: goto label_20f004;
        default: break;
    }

    ctx->pc = 0x20ef78u;

label_20ef78:
    // 0x20ef78: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x20ef78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x20ef7c: 0x8082910  j           func_20A440
    ctx->pc = 0x20EF7Cu;
    ctx->pc = 0x20EF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EF7Cu;
    // 0x20ef80: 0x8c44457c  lw          $a0, 0x457C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17788)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    sub_0020A440_0x20a440(rdram, ctx, runtime); return;
    ctx->pc = 0x20EF84u;
    // 0x20ef84: 0x0  nop
    ctx->pc = 0x20ef84u;
    // NOP
label_20ef88:
    // 0x20ef88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20ef88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20ef8c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x20ef8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x20ef90: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x20ef90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x20ef94: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20ef94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ef98: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x20ef98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x20ef9c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20ef9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20efa0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20efa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20efa4: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x20efa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x20efa8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x20efa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20efac: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x20efacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x20efb0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20efb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20efb4: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x20EFB4u;
    SET_GPR_U32(ctx, 31, 0x20EFBCu);
    ctx->pc = 0x20EFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EFB4u;
    // 0x20efb8: 0x2614d980  addiu       $s4, $s0, -0x2680 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x20EFB4u, 0x20EFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EFBCu;
label_20efbc:
    // 0x20efbc: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x20efbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x20efc0: 0x8c434574  lw          $v1, 0x4574($v0)
    ctx->pc = 0x20efc0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344574u));
    // 0x20efc4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EFC4u;
    {
        const bool branch_taken_0x20efc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20efc4) {
            ctx->pc = 0x20EFD4u;
            goto label_20efd4;
        }
    }
    ctx->pc = 0x20EFCCu;
    // 0x20efcc: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x20EFCCu;
    SET_GPR_U32(ctx, 31, 0x20EFD4u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x20EFCCu, 0x20EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EFD4u;
label_20efd4:
    // 0x20efd4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20EFD4u;
    SET_GPR_U32(ctx, 31, 0x20EFDCu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20EFD4u, 0x20EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EFDCu;
label_20efdc:
    // 0x20efdc: 0x8e11d980  lw          $s1, -0x2680($s0)
    ctx->pc = 0x20efdcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294957440)));
    // 0x20efe0: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x20efe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x20efe4: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x20efe4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
    // 0x20efe8: 0xae13d980  sw          $s3, -0x2680($s0)
    ctx->pc = 0x20efe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294957440), GPR_U32(ctx, 19));
    // 0x20efec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EFECu;
    {
        const bool branch_taken_0x20efec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EFECu;
        // 0x20eff0: 0xac7cd9c0  sw          $gp, -0x2640($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294957504), GPR_U32(ctx, 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20efec) {
            ctx->pc = 0x20EFFCu;
            goto label_20effc;
        }
    }
    ctx->pc = 0x20EFF4u;
    // 0x20eff4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x20EFF4u;
    SET_GPR_U32(ctx, 31, 0x20EFFCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x20EFF4u, 0x20EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EFFCu;
label_20effc:
    // 0x20effc: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x20EFFCu;
    SET_GPR_U32(ctx, 31, 0x20F004u);
    ctx->pc = 0x20EF78u;
    goto label_20ef78;
    ctx->pc = 0x20F004u;
label_20f004:
    // 0x20f004: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x20f004u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f008: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20f008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20f00c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x20f00cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20f010: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x20f010u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20f014: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x20f014u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20f018: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20f018u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->pc = 0x20f01cu;
}
