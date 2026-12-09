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

// Function: sub_001CEDC0
// Address: 0x1cedc0 - 0x1cee64
void sub_001CEDC0_0x1cedc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEDC0_0x1cedc0");
#endif

    switch (ctx->pc) {
        case 0x1cedd4u: goto label_1cedd4;
        case 0x1cede8u: goto label_1cede8;
        case 0x1cee34u: goto label_1cee34;
        case 0x1cee48u: goto label_1cee48;
        default: break;
    }

    ctx->pc = 0x1cedc0u;

    // 0x1cedc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cedc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cedc4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cedc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cedc8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cedc8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cedcc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cedccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cedd0: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1cedd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_1cedd4:
    // 0x1cedd4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cedd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cedd8: 0x19e00003  blez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CEDD8u;
    {
        const bool branch_taken_0x1cedd8 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x1cedd8) {
            ctx->pc = 0x1CEDE8u;
            goto label_1cede8;
        }
    }
    ctx->pc = 0x1CEDE0u;
    // 0x1cede0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1CEDE0u;
    {
        const bool branch_taken_0x1cede0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cede0) {
            ctx->pc = 0x1CEE48u;
            goto label_1cee48;
        }
    }
    ctx->pc = 0x1CEDE8u;
label_1cede8:
    // 0x1cede8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cede8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cedec: 0x240f00c0  addiu       $t7, $zero, 0xC0
    ctx->pc = 0x1cedecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1cedf0: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1cedf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1cedf4: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1cedf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1cedf8: 0x25ef3700  addiu       $t7, $t7, 0x3700
    ctx->pc = 0x1cedf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14080));
    // 0x1cedfc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1cedfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cee00: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1cee00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cee04: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cee04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cee08: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1CEE08u;
    {
        const bool branch_taken_0x1cee08 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cee08) {
            ctx->pc = 0x1CEE34u;
            goto label_1cee34;
        }
    }
    ctx->pc = 0x1CEE10u;
    // 0x1cee10: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cee10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cee14: 0x240f00c0  addiu       $t7, $zero, 0xC0
    ctx->pc = 0x1cee14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1cee18: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1cee18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1cee1c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1cee1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1cee20: 0x25ef3700  addiu       $t7, $t7, 0x3700
    ctx->pc = 0x1cee20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14080));
    // 0x1cee24: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1cee24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cee28: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cee28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cee2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CEE2Cu;
    {
        const bool branch_taken_0x1cee2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cee2c) {
            ctx->pc = 0x1CEE4Cu;
            goto label_1cee4c;
        }
    }
    ctx->pc = 0x1CEE34u;
label_1cee34:
    // 0x1cee34: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cee34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cee38: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1cee38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1cee3c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cee3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1cee40: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1CEE40u;
    {
        const bool branch_taken_0x1cee40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cee40) {
            ctx->pc = 0x1CEDD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cedd4;
        }
    }
    ctx->pc = 0x1CEE48u;
label_1cee48:
    // 0x1cee48: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1cee48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1cee4c:
    // 0x1cee4c: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x1cee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cee50: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cee50u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee54: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cee54u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cee58: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cee58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cee5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEE64u;
}
