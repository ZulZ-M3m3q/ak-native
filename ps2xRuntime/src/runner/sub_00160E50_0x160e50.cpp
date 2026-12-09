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

// Function: sub_00160E50
// Address: 0x160e50 - 0x160f58
void sub_00160E50_0x160e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160E50_0x160e50");
#endif

    switch (ctx->pc) {
        case 0x160e80u: goto label_160e80;
        case 0x160eb0u: goto label_160eb0;
        case 0x160ee0u: goto label_160ee0;
        case 0x160f10u: goto label_160f10;
        case 0x160f3cu: goto label_160f3c;
        default: break;
    }

    ctx->pc = 0x160e50u;

    // 0x160e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160e54: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x160e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x160e58: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x160e58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e5c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x160e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x160e60: 0x8f8f92f0  lw          $t7, -0x6D10($gp)
    ctx->pc = 0x160e60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939376)));
    // 0x160e64: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160e64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160e68: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x160e68u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x160e6c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160E6Cu;
    {
        const bool branch_taken_0x160e6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160e6c) {
            ctx->pc = 0x160E80u;
            goto label_160e80;
        }
    }
    ctx->pc = 0x160E74u;
    // 0x160e74: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160e74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160e78: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x160E78u;
    {
        const bool branch_taken_0x160e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E78u;
        // 0x160e7c: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160e78) {
            ctx->pc = 0x160F44u;
            goto label_160f44;
        }
    }
    ctx->pc = 0x160E80u;
label_160e80:
    // 0x160e80: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160e80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160e84: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160e88: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160e88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160e8c: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160e90: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160e90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160e94: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160e94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160e98: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x160e98u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x160e9c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160E9Cu;
    {
        const bool branch_taken_0x160e9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160e9c) {
            ctx->pc = 0x160EB0u;
            goto label_160eb0;
        }
    }
    ctx->pc = 0x160EA4u;
    // 0x160ea4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160ea8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x160EA8u;
    {
        const bool branch_taken_0x160ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160EA8u;
        // 0x160eac: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ea8) {
            ctx->pc = 0x160F44u;
            goto label_160f44;
        }
    }
    ctx->pc = 0x160EB0u;
label_160eb0:
    // 0x160eb0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160eb4: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160eb8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160eb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160ebc: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160ec0: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160ec4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160ec8: 0x91ef0001  lbu         $t7, 0x1($t7)
    ctx->pc = 0x160ec8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x160ecc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160ECCu;
    {
        const bool branch_taken_0x160ecc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160ecc) {
            ctx->pc = 0x160EE0u;
            goto label_160ee0;
        }
    }
    ctx->pc = 0x160ED4u;
    // 0x160ed4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160ed8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x160ED8u;
    {
        const bool branch_taken_0x160ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160ED8u;
        // 0x160edc: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ed8) {
            ctx->pc = 0x160F44u;
            goto label_160f44;
        }
    }
    ctx->pc = 0x160EE0u;
label_160ee0:
    // 0x160ee0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160ee4: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160ee8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160ee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160eec: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160eecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160ef0: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160ef4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160ef8: 0x91ef0004  lbu         $t7, 0x4($t7)
    ctx->pc = 0x160ef8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x160efc: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160EFCu;
    {
        const bool branch_taken_0x160efc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160efc) {
            ctx->pc = 0x160F10u;
            goto label_160f10;
        }
    }
    ctx->pc = 0x160F04u;
    // 0x160f04: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160f04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160f08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x160F08u;
    {
        const bool branch_taken_0x160f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F08u;
        // 0x160f0c: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160f08) {
            ctx->pc = 0x160F44u;
            goto label_160f44;
        }
    }
    ctx->pc = 0x160F10u;
label_160f10:
    // 0x160f10: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160f10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160f14: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160f14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160f18: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160f18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160f1c: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160f20: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160f20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160f24: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160f24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160f28: 0x91ef0002  lbu         $t7, 0x2($t7)
    ctx->pc = 0x160f28u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x160f2c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x160F2Cu;
    {
        const bool branch_taken_0x160f2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160f2c) {
            ctx->pc = 0x160F3Cu;
            goto label_160f3c;
        }
    }
    ctx->pc = 0x160F34u;
    // 0x160f34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x160F34u;
    {
        const bool branch_taken_0x160f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F34u;
        // 0x160f38: 0xafc00004  sw          $zero, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160f34) {
            ctx->pc = 0x160F44u;
            goto label_160f44;
        }
    }
    ctx->pc = 0x160F3Cu;
label_160f3c:
    // 0x160f3c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x160f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160f40: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x160f40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_160f44:
    // 0x160f44: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x160f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x160f48: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x160f48u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160f4c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x160f4cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160f50: 0x3e00008  jr          $ra
    ctx->pc = 0x160F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F50u;
        // 0x160f54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160F58u;
}
