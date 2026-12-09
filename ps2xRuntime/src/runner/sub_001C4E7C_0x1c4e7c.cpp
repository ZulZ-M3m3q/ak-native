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

// Function: sub_001C4E7C
// Address: 0x1c4e7c - 0x1c4f0c
void sub_001C4E7C_0x1c4e7c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4E7C_0x1c4e7c");
#endif

    switch (ctx->pc) {
        case 0x1c4e7cu: goto label_1c4e7c;
        case 0x1c4e80u: goto label_1c4e80;
        case 0x1c4e84u: goto label_1c4e84;
        case 0x1c4e88u: goto label_1c4e88;
        case 0x1c4e8cu: goto label_1c4e8c;
        case 0x1c4e90u: goto label_1c4e90;
        case 0x1c4e94u: goto label_1c4e94;
        case 0x1c4e98u: goto label_1c4e98;
        case 0x1c4e9cu: goto label_1c4e9c;
        case 0x1c4ea0u: goto label_1c4ea0;
        case 0x1c4ea4u: goto label_1c4ea4;
        case 0x1c4ea8u: goto label_1c4ea8;
        case 0x1c4eacu: goto label_1c4eac;
        case 0x1c4eb0u: goto label_1c4eb0;
        case 0x1c4eb4u: goto label_1c4eb4;
        case 0x1c4eb8u: goto label_1c4eb8;
        case 0x1c4ebcu: goto label_1c4ebc;
        case 0x1c4ec0u: goto label_1c4ec0;
        case 0x1c4ec4u: goto label_1c4ec4;
        case 0x1c4ec8u: goto label_1c4ec8;
        case 0x1c4eccu: goto label_1c4ecc;
        case 0x1c4ed0u: goto label_1c4ed0;
        case 0x1c4ed4u: goto label_1c4ed4;
        case 0x1c4ed8u: goto label_1c4ed8;
        case 0x1c4edcu: goto label_1c4edc;
        case 0x1c4ee0u: goto label_1c4ee0;
        case 0x1c4ee4u: goto label_1c4ee4;
        case 0x1c4ee8u: goto label_1c4ee8;
        case 0x1c4eecu: goto label_1c4eec;
        case 0x1c4ef0u: goto label_1c4ef0;
        case 0x1c4ef4u: goto label_1c4ef4;
        case 0x1c4ef8u: goto label_1c4ef8;
        case 0x1c4efcu: goto label_1c4efc;
        case 0x1c4f00u: goto label_1c4f00;
        case 0x1c4f04u: goto label_1c4f04;
        case 0x1c4f08u: goto label_1c4f08;
        default: break;
    }

    ctx->pc = 0x1c4e7cu;

label_1c4e7c:
    // 0x1c4e7c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4e7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c4e80:
    // 0x1c4e80: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c4e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1c4e84:
    // 0x1c4e84: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c4e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1c4e88:
    // 0x1c4e88: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4e88u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c4e8c:
    // 0x1c4e8c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c4e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c4e90:
    // 0x1c4e90: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c4e90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c4e94:
    // 0x1c4e94: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c4e94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c4e98:
    // 0x1c4e98: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4e98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c4e9c:
    // 0x1c4e9c: 0x3c0e3fff  lui         $t6, 0x3FFF
    ctx->pc = 0x1c4e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16383 << 16));
label_1c4ea0:
    // 0x1c4ea0: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c4ea0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_1c4ea4:
    // 0x1c4ea4: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1c4ea4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_1c4ea8:
    // 0x1c4ea8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1c4eac:
    if (ctx->pc == 0x1C4EACu) {
        ctx->pc = 0x1C4EB0u;
        goto label_1c4eb0;
    }
    ctx->pc = 0x1C4EA8u;
    {
        const bool branch_taken_0x1c4ea8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4ea8) {
            ctx->pc = 0x1C4EC0u;
            goto label_1c4ec0;
        }
    }
    ctx->pc = 0x1C4EB0u;
label_1c4eb0:
    // 0x1c4eb0: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x1c4eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1c4eb4:
    // 0x1c4eb4: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x1c4eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
label_1c4eb8:
    // 0x1c4eb8: 0x10000002  b           . + 4 + (0x2 << 2)
label_1c4ebc:
    if (ctx->pc == 0x1C4EBCu) {
        ctx->pc = 0x1C4EC0u;
        goto label_1c4ec0;
    }
    ctx->pc = 0x1C4EB8u;
    {
        const bool branch_taken_0x1c4eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4eb8) {
            ctx->pc = 0x1C4EC4u;
            goto label_1c4ec4;
        }
    }
    ctx->pc = 0x1C4EC0u;
label_1c4ec0:
    // 0x1c4ec0: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1c4ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1c4ec4:
    // 0x1c4ec4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c4ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c4ec8:
    // 0x1c4ec8: 0x25ef09e0  addiu       $t7, $t7, 0x9E0
    ctx->pc = 0x1c4ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2528));
label_1c4ecc:
    // 0x1c4ecc: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c4eccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c4ed0:
    // 0x1c4ed0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c4ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c4ed4:
    // 0x1c4ed4: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1c4ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1c4ed8:
    // 0x1c4ed8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c4ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c4edc:
    // 0x1c4edc: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c4edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c4ee0:
    // 0x1c4ee0: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1c4ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c4ee4:
    // 0x1c4ee4: 0x1e0f809  jalr        $t7
label_1c4ee8:
    if (ctx->pc == 0x1C4EE8u) {
        ctx->pc = 0x1C4EECu;
        goto label_1c4eec;
    }
    ctx->pc = 0x1C4EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C4EECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4EE4u, 0x1C4EECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C4EECu;
label_1c4eec:
    // 0x1c4eec: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4eecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4ef0:
    // 0x1c4ef0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c4ef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c4ef4:
    // 0x1c4ef4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4ef4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c4ef8:
    // 0x1c4ef8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c4ef8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c4efc:
    // 0x1c4efc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c4efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c4f00:
    // 0x1c4f00: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c4f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c4f04:
    // 0x1c4f04: 0x3e00008  jr          $ra
label_1c4f08:
    if (ctx->pc == 0x1C4F08u) {
        ctx->pc = 0x1C4F0Cu;
        goto label_fallthrough_0x1c4f04;
    }
    ctx->pc = 0x1C4F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c4f04:
    ctx->pc = 0x1C4F0Cu;
}
