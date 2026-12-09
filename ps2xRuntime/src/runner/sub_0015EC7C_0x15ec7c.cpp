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

// Function: sub_0015EC7C
// Address: 0x15ec7c - 0x15ed14
void sub_0015EC7C_0x15ec7c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EC7C_0x15ec7c");
#endif

    switch (ctx->pc) {
        case 0x15ecacu: goto label_15ecac;
        case 0x15ecccu: goto label_15eccc;
        case 0x15ecd4u: goto label_15ecd4;
        default: break;
    }

    ctx->pc = 0x15ec7cu;

    // 0x15ec7c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15ec7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15ec80: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x15ec80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x15ec84: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x15ec84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x15ec88: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15ec88u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ec8c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15ec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15ec90: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15ec90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15ec94: 0xa7c00010  sh          $zero, 0x10($fp)
    ctx->pc = 0x15ec94u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x15ec98: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x15ec98u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ec9c: 0xa3cf0010  sb          $t7, 0x10($fp)
    ctx->pc = 0x15ec9cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 16), (uint8_t)GPR_U32(ctx, 15));
    // 0x15eca0: 0x93cf0004  lbu         $t7, 0x4($fp)
    ctx->pc = 0x15eca0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15eca4: 0xc0579b7  jal         func_15E6DC
    ctx->pc = 0x15ECA4u;
    SET_GPR_U32(ctx, 31, 0x15ECACu);
    ctx->pc = 0x15ECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ECA4u;
    // 0x15eca8: 0xa3cf0011  sb          $t7, 0x11($fp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 30), 17), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6DCu, 0x15ECA4u, 0x15ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ECACu;
label_15ecac:
    // 0x15ecac: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ecacu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ecb0: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x15ecb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x15ecb4: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15ecb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15ecb8: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x15ecb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15ecbc: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x15ecbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x15ecc0: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x15ecc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ecc4: 0xc0895ca  jal         func_225728
    ctx->pc = 0x15ECC4u;
    SET_GPR_U32(ctx, 31, 0x15ECCCu);
    ctx->pc = 0x15ECC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ECC4u;
    // 0x15ecc8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225728u, 0x15ECC4u, 0x15ECCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ECCCu;
label_15eccc:
    // 0x15eccc: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x15ECCCu;
    SET_GPR_U32(ctx, 31, 0x15ECD4u);
    ctx->pc = 0x15ECD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ECCCu;
    // 0x15ecd0: 0x8fc40020  lw          $a0, 0x20($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x15ECCCu, 0x15ECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ECD4u;
label_15ecd4:
    // 0x15ecd4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15ecd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ecd8: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15ecd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15ecdc: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15ecdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15ece0: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15ece0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15ece4: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x15ece4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x15ece8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15ece8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ecec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15ececu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ecf0: 0xa1cf0005  sb          $t7, 0x5($t6)
    ctx->pc = 0x15ecf0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x15ecf4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15ecf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15ecf8: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15ecf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15ecfc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15ecfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ed00: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15ed00u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ed04: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x15ed04u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15ed08: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x15ed08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15ed0c: 0x3e00008  jr          $ra
    ctx->pc = 0x15ED0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED0Cu;
        // 0x15ed10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15ED0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15ED14u;
}
