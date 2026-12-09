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

// Function: sub_00160AB8
// Address: 0x160ab8 - 0x160be4
void sub_00160AB8_0x160ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160AB8_0x160ab8");
#endif

    switch (ctx->pc) {
        case 0x160aecu: goto label_160aec;
        case 0x160b1cu: goto label_160b1c;
        case 0x160b4cu: goto label_160b4c;
        case 0x160b7cu: goto label_160b7c;
        case 0x160bacu: goto label_160bac;
        case 0x160bb8u: goto label_160bb8;
        case 0x160bc4u: goto label_160bc4;
        default: break;
    }

    ctx->pc = 0x160ab8u;

    // 0x160ab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160abc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x160abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x160ac0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x160ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x160ac4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x160ac4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160ac8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x160ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x160acc: 0x8f8f92f0  lw          $t7, -0x6D10($gp)
    ctx->pc = 0x160accu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939376)));
    // 0x160ad0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160ad0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160ad4: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x160ad4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x160ad8: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160AD8u;
    {
        const bool branch_taken_0x160ad8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160ad8) {
            ctx->pc = 0x160AECu;
            goto label_160aec;
        }
    }
    ctx->pc = 0x160AE0u;
    // 0x160ae0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160ae4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x160AE4u;
    {
        const bool branch_taken_0x160ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AE4u;
        // 0x160ae8: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ae4) {
            ctx->pc = 0x160BCCu;
            goto label_160bcc;
        }
    }
    ctx->pc = 0x160AECu;
label_160aec:
    // 0x160aec: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160aecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160af0: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160af4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160af4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160af8: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160af8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160afc: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160afcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160b00: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160b00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160b04: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x160b04u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x160b08: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160B08u;
    {
        const bool branch_taken_0x160b08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160b08) {
            ctx->pc = 0x160B1Cu;
            goto label_160b1c;
        }
    }
    ctx->pc = 0x160B10u;
    // 0x160b10: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160b10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160b14: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x160B14u;
    {
        const bool branch_taken_0x160b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B14u;
        // 0x160b18: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160b14) {
            ctx->pc = 0x160BCCu;
            goto label_160bcc;
        }
    }
    ctx->pc = 0x160B1Cu;
label_160b1c:
    // 0x160b1c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160b1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160b20: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160b20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160b24: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160b24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160b28: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160b28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160b2c: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160b30: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160b30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160b34: 0x91ef0001  lbu         $t7, 0x1($t7)
    ctx->pc = 0x160b34u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x160b38: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160B38u;
    {
        const bool branch_taken_0x160b38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160b38) {
            ctx->pc = 0x160B4Cu;
            goto label_160b4c;
        }
    }
    ctx->pc = 0x160B40u;
    // 0x160b40: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160b40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160b44: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x160B44u;
    {
        const bool branch_taken_0x160b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B44u;
        // 0x160b48: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160b44) {
            ctx->pc = 0x160BCCu;
            goto label_160bcc;
        }
    }
    ctx->pc = 0x160B4Cu;
label_160b4c:
    // 0x160b4c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160b4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160b50: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160b50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160b54: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160b54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160b58: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160b58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160b5c: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160b60: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160b60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160b64: 0x91ef0004  lbu         $t7, 0x4($t7)
    ctx->pc = 0x160b64u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x160b68: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160B68u;
    {
        const bool branch_taken_0x160b68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160b68) {
            ctx->pc = 0x160B7Cu;
            goto label_160b7c;
        }
    }
    ctx->pc = 0x160B70u;
    // 0x160b70: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160b70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160b74: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x160B74u;
    {
        const bool branch_taken_0x160b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B74u;
        // 0x160b78: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160b74) {
            ctx->pc = 0x160BCCu;
            goto label_160bcc;
        }
    }
    ctx->pc = 0x160B7Cu;
label_160b7c:
    // 0x160b7c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160b7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160b80: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160b80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160b84: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160b84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160b88: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160b88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160b8c: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160b90: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160b90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160b94: 0x91ef0002  lbu         $t7, 0x2($t7)
    ctx->pc = 0x160b94u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x160b98: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160B98u;
    {
        const bool branch_taken_0x160b98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160b98) {
            ctx->pc = 0x160BACu;
            goto label_160bac;
        }
    }
    ctx->pc = 0x160BA0u;
    // 0x160ba0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160ba4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x160BA4u;
    {
        const bool branch_taken_0x160ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160BA4u;
        // 0x160ba8: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ba4) {
            ctx->pc = 0x160BCCu;
            goto label_160bcc;
        }
    }
    ctx->pc = 0x160BACu;
label_160bac:
    // 0x160bac: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x160bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160bb0: 0xc057aac  jal         func_15EAB0
    ctx->pc = 0x160BB0u;
    SET_GPR_U32(ctx, 31, 0x160BB8u);
    ctx->pc = 0x160BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160BB0u;
    // 0x160bb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAB0u, 0x160BB0u, 0x160BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160BB8u;
label_160bb8:
    // 0x160bb8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x160bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160bbc: 0xc057b1f  jal         func_15EC7C
    ctx->pc = 0x160BBCu;
    SET_GPR_U32(ctx, 31, 0x160BC4u);
    ctx->pc = 0x160BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160BBCu;
    // 0x160bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC7Cu, 0x160BBCu, 0x160BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160BC4u;
label_160bc4:
    // 0x160bc4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x160bc4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160bc8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x160bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_160bcc:
    // 0x160bcc: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x160bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x160bd0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x160bd0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160bd4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x160bd4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160bd8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x160bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x160BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160BDCu;
        // 0x160be0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160BE4u;
}
