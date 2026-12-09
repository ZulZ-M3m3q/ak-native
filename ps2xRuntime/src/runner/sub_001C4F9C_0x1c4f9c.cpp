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

// Function: sub_001C4F9C
// Address: 0x1c4f9c - 0x1c5030
void sub_001C4F9C_0x1c4f9c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4F9C_0x1c4f9c");
#endif

    switch (ctx->pc) {
        case 0x1c4f9cu: goto label_1c4f9c;
        case 0x1c4fa0u: goto label_1c4fa0;
        case 0x1c4fa4u: goto label_1c4fa4;
        case 0x1c4fa8u: goto label_1c4fa8;
        case 0x1c4facu: goto label_1c4fac;
        case 0x1c4fb0u: goto label_1c4fb0;
        case 0x1c4fb4u: goto label_1c4fb4;
        case 0x1c4fb8u: goto label_1c4fb8;
        case 0x1c4fbcu: goto label_1c4fbc;
        case 0x1c4fc0u: goto label_1c4fc0;
        case 0x1c4fc4u: goto label_1c4fc4;
        case 0x1c4fc8u: goto label_1c4fc8;
        case 0x1c4fccu: goto label_1c4fcc;
        case 0x1c4fd0u: goto label_1c4fd0;
        case 0x1c4fd4u: goto label_1c4fd4;
        case 0x1c4fd8u: goto label_1c4fd8;
        case 0x1c4fdcu: goto label_1c4fdc;
        case 0x1c4fe0u: goto label_1c4fe0;
        case 0x1c4fe4u: goto label_1c4fe4;
        case 0x1c4fe8u: goto label_1c4fe8;
        case 0x1c4fecu: goto label_1c4fec;
        case 0x1c4ff0u: goto label_1c4ff0;
        case 0x1c4ff4u: goto label_1c4ff4;
        case 0x1c4ff8u: goto label_1c4ff8;
        case 0x1c4ffcu: goto label_1c4ffc;
        case 0x1c5000u: goto label_1c5000;
        case 0x1c5004u: goto label_1c5004;
        case 0x1c5008u: goto label_1c5008;
        case 0x1c500cu: goto label_1c500c;
        case 0x1c5010u: goto label_1c5010;
        case 0x1c5014u: goto label_1c5014;
        case 0x1c5018u: goto label_1c5018;
        case 0x1c501cu: goto label_1c501c;
        case 0x1c5020u: goto label_1c5020;
        case 0x1c5024u: goto label_1c5024;
        case 0x1c5028u: goto label_1c5028;
        case 0x1c502cu: goto label_1c502c;
        default: break;
    }

    ctx->pc = 0x1c4f9cu;

label_1c4f9c:
    // 0x1c4f9c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4f9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c4fa0:
    // 0x1c4fa0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c4fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1c4fa4:
    // 0x1c4fa4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c4fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1c4fa8:
    // 0x1c4fa8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4fa8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c4fac:
    // 0x1c4fac: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c4facu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c4fb0:
    // 0x1c4fb0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c4fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c4fb4:
    // 0x1c4fb4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c4fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c4fb8:
    // 0x1c4fb8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c4fbc:
    // 0x1c4fbc: 0x3c0e3fff  lui         $t6, 0x3FFF
    ctx->pc = 0x1c4fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16383 << 16));
label_1c4fc0:
    // 0x1c4fc0: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c4fc0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_1c4fc4:
    // 0x1c4fc4: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1c4fc4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_1c4fc8:
    // 0x1c4fc8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1c4fcc:
    if (ctx->pc == 0x1C4FCCu) {
        ctx->pc = 0x1C4FD0u;
        goto label_1c4fd0;
    }
    ctx->pc = 0x1C4FC8u;
    {
        const bool branch_taken_0x1c4fc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4fc8) {
            ctx->pc = 0x1C4FE0u;
            goto label_1c4fe0;
        }
    }
    ctx->pc = 0x1C4FD0u;
label_1c4fd0:
    // 0x1c4fd0: 0x240e0050  addiu       $t6, $zero, 0x50
    ctx->pc = 0x1c4fd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_1c4fd4:
    // 0x1c4fd4: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x1c4fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
label_1c4fd8:
    // 0x1c4fd8: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c4fdc:
    if (ctx->pc == 0x1C4FDCu) {
        ctx->pc = 0x1C4FE0u;
        goto label_1c4fe0;
    }
    ctx->pc = 0x1C4FD8u;
    {
        const bool branch_taken_0x1c4fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4fd8) {
            ctx->pc = 0x1C4FE8u;
            goto label_1c4fe8;
        }
    }
    ctx->pc = 0x1C4FE0u;
label_1c4fe0:
    // 0x1c4fe0: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1c4fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1c4fe4:
    // 0x1c4fe4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c4fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c4fe8:
    // 0x1c4fe8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c4fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c4fec:
    // 0x1c4fec: 0x25ef09e0  addiu       $t7, $t7, 0x9E0
    ctx->pc = 0x1c4fecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2528));
label_1c4ff0:
    // 0x1c4ff0: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c4ff0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c4ff4:
    // 0x1c4ff4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c4ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c4ff8:
    // 0x1c4ff8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c4ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c4ffc:
    // 0x1c4ffc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c4ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5000:
    // 0x1c5000: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c5000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c5004:
    // 0x1c5004: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1c5004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c5008:
    // 0x1c5008: 0x1e0f809  jalr        $t7
label_1c500c:
    if (ctx->pc == 0x1C500Cu) {
        ctx->pc = 0x1C5010u;
        goto label_1c5010;
    }
    ctx->pc = 0x1C5008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C5010u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5008u, 0x1C5010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C5010u;
label_1c5010:
    // 0x1c5010: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5010u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5014:
    // 0x1c5014: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c5014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c5018:
    // 0x1c5018: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c5018u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c501c:
    // 0x1c501c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c501cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c5020:
    // 0x1c5020: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c5020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c5024:
    // 0x1c5024: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c5024u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c5028:
    // 0x1c5028: 0x3e00008  jr          $ra
label_1c502c:
    if (ctx->pc == 0x1C502Cu) {
        ctx->pc = 0x1C5030u;
        goto label_fallthrough_0x1c5028;
    }
    ctx->pc = 0x1C5028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c5028:
    ctx->pc = 0x1C5030u;
}
