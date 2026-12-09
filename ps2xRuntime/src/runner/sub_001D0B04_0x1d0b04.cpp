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

// Function: sub_001D0B04
// Address: 0x1d0b04 - 0x1d0ce4
void sub_001D0B04_0x1d0b04(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0B04_0x1d0b04");
#endif

    switch (ctx->pc) {
        case 0x1d0b54u: goto label_1d0b54;
        case 0x1d0b94u: goto label_1d0b94;
        case 0x1d0ba8u: goto label_1d0ba8;
        case 0x1d0bacu: goto label_1d0bac;
        case 0x1d0bccu: goto label_1d0bcc;
        case 0x1d0be0u: goto label_1d0be0;
        case 0x1d0bfcu: goto label_1d0bfc;
        case 0x1d0c38u: goto label_1d0c38;
        case 0x1d0c4cu: goto label_1d0c4c;
        case 0x1d0c60u: goto label_1d0c60;
        case 0x1d0c74u: goto label_1d0c74;
        case 0x1d0c88u: goto label_1d0c88;
        case 0x1d0c9cu: goto label_1d0c9c;
        case 0x1d0cb8u: goto label_1d0cb8;
        default: break;
    }

    ctx->pc = 0x1d0b04u;

    // 0x1d0b04: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d0b04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d0b08: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1d0b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1d0b0c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1d0b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1d0b10: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d0b10u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0b14: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d0b14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d0b18: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d0b18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d0b1c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d0b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0b20: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1d0b20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1d0b24: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d0b24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d0b28: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d0b28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d0b2c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1d0b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d0b30: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d0b30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d0b34: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1d0b34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d0b38: 0x1af7021  addu        $t6, $t5, $t7
    ctx->pc = 0x1d0b38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d0b3c: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1d0b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1d0b40: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1d0b40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d0b44: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d0b44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d0b48: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1d0b48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1d0b4c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d0b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d0b50: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1d0b50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1d0b54:
    // 0x1d0b54: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1d0b54u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d0b58: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x1d0b58u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d0b5c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d0b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0b60: 0x25eb0010  addiu       $t3, $t7, 0x10
    ctx->pc = 0x1d0b60u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1d0b64: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1d0b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d0b68: 0xf702b  sltu        $t6, $zero, $t7
    ctx->pc = 0x1d0b68u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1d0b6c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d0b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0b70: 0x25ef0080  addiu       $t7, $t7, 0x80
    ctx->pc = 0x1d0b70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 128));
    // 0x1d0b74: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x1d0b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d0b78: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x1d0b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1d0b7c: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x1d0b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0b80: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1d0b80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0b84: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1d0b84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0b88: 0x1e0482d  daddu       $t1, $t7, $zero
    ctx->pc = 0x1d0b88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0b8c: 0xc07a576  jal         func_1E95D8
    ctx->pc = 0x1D0B8Cu;
    SET_GPR_U32(ctx, 31, 0x1D0B94u);
    ctx->pc = 0x1E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E95D8u, 0x1D0B8Cu, 0x1D0B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B94u;
label_1d0b94:
    // 0x1d0b94: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d0b94u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0b98: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0B98u;
    {
        const bool branch_taken_0x1d0b98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0b98) {
            ctx->pc = 0x1D0BA8u;
            goto label_1d0ba8;
        }
    }
    ctx->pc = 0x1D0BA0u;
    // 0x1d0ba0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D0BA0u;
    {
        const bool branch_taken_0x1d0ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ba0) {
            ctx->pc = 0x1D0BE0u;
            goto label_1d0be0;
        }
    }
    ctx->pc = 0x1D0BA8u;
label_1d0ba8:
    // 0x1d0ba8: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x1d0ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
label_1d0bac:
    // 0x1d0bac: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1d0bacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d0bb0: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d0bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d0bb4: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d0bb4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d0bb8: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d0bb8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d0bbc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0BBCu;
    {
        const bool branch_taken_0x1d0bbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0bbc) {
            ctx->pc = 0x1D0BCCu;
            goto label_1d0bcc;
        }
    }
    ctx->pc = 0x1D0BC4u;
    // 0x1d0bc4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1D0BC4u;
    {
        const bool branch_taken_0x1d0bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0bc4) {
            ctx->pc = 0x1D0B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0b54;
        }
    }
    ctx->pc = 0x1D0BCCu;
label_1d0bcc:
    // 0x1d0bcc: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1d0bccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d0bd0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d0bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d0bd4: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1d0bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1d0bd8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D0BD8u;
    {
        const bool branch_taken_0x1d0bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0bd8) {
            ctx->pc = 0x1D0BACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0bac;
        }
    }
    ctx->pc = 0x1D0BE0u;
label_1d0be0:
    // 0x1d0be0: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1d0be0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1d0be4: 0x27ce0014  addiu       $t6, $fp, 0x14
    ctx->pc = 0x1d0be4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1d0be8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0bec: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d0becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0bf0: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d0bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0bf4: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D0BF4u;
    SET_GPR_U32(ctx, 31, 0x1D0BFCu);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D0BF4u, 0x1D0BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BFCu;
label_1d0bfc:
    // 0x1d0bfc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d0bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d0c00: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x1d0c00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
    // 0x1d0c04: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d0c04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d0c08: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1d0c08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d0c0c: 0x2dcf0007  sltiu       $t7, $t6, 0x7
    ctx->pc = 0x1d0c0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1d0c10: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D0C10u;
    {
        const bool branch_taken_0x1d0c10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c10) {
            ctx->pc = 0x1D0C9Cu;
            goto label_1d0c9c;
        }
    }
    ctx->pc = 0x1D0C18u;
    // 0x1d0c18: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1d0c18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d0c1c: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1d0c1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d0c20: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d0c20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d0c24: 0x25efee68  addiu       $t7, $t7, -0x1198
    ctx->pc = 0x1d0c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962792));
    // 0x1d0c28: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d0c28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d0c2c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1d0c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d0c30: 0x1e00008  jr          $t7
    ctx->pc = 0x1D0C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D0C38u: goto label_1d0c38;
            case 0x1D0C4Cu: goto label_1d0c4c;
            case 0x1D0C60u: goto label_1d0c60;
            case 0x1D0C74u: goto label_1d0c74;
            case 0x1D0C88u: goto label_1d0c88;
            case 0x1D0C9Cu: goto label_1d0c9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0C30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D0C38u;
label_1d0c38:
    // 0x1d0c38: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0c38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0c3c: 0x35effff9  ori         $t7, $t7, 0xFFF9
    ctx->pc = 0x1d0c3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65529);
    // 0x1d0c40: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0c40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0c44: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1D0C44u;
    {
        const bool branch_taken_0x1d0c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c44) {
            ctx->pc = 0x1D0CC4u;
            goto label_1d0cc4;
        }
    }
    ctx->pc = 0x1D0C4Cu;
label_1d0c4c:
    // 0x1d0c4c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0c50: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d0c50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d0c54: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0c54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0c58: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1D0C58u;
    {
        const bool branch_taken_0x1d0c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c58) {
            ctx->pc = 0x1D0CC4u;
            goto label_1d0cc4;
        }
    }
    ctx->pc = 0x1D0C60u;
label_1d0c60:
    // 0x1d0c60: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0c60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0c64: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1d0c64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1d0c68: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0c68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0c6c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D0C6Cu;
    {
        const bool branch_taken_0x1d0c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c6c) {
            ctx->pc = 0x1D0CC4u;
            goto label_1d0cc4;
        }
    }
    ctx->pc = 0x1D0C74u;
label_1d0c74:
    // 0x1d0c74: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0c74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0c78: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1d0c78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1d0c7c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0c80: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D0C80u;
    {
        const bool branch_taken_0x1d0c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c80) {
            ctx->pc = 0x1D0CC4u;
            goto label_1d0cc4;
        }
    }
    ctx->pc = 0x1D0C88u;
label_1d0c88:
    // 0x1d0c88: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0c88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0c8c: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1d0c8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1d0c90: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0c90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0c94: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D0C94u;
    {
        const bool branch_taken_0x1d0c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0c94) {
            ctx->pc = 0x1D0CC4u;
            goto label_1d0cc4;
        }
    }
    ctx->pc = 0x1D0C9Cu;
label_1d0c9c:
    // 0x1d0c9c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d0c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d0ca0: 0x19e00005  blez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0CA0u;
    {
        const bool branch_taken_0x1d0ca0 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x1d0ca0) {
            ctx->pc = 0x1D0CB8u;
            goto label_1d0cb8;
        }
    }
    ctx->pc = 0x1D0CA8u;
    // 0x1d0ca8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d0ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0cac: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0cacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0cb0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0CB0u;
    {
        const bool branch_taken_0x1d0cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0cb0) {
            ctx->pc = 0x1D0CC4u;
            goto label_1d0cc4;
        }
    }
    ctx->pc = 0x1D0CB8u;
label_1d0cb8:
    // 0x1d0cb8: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0cbc: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d0cbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d0cc0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1d0cc4:
    // 0x1d0cc4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d0cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d0cc8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d0cc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0ccc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d0cccu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0cd0: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1d0cd0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d0cd4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1d0cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d0cd8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d0cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d0cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0CE4u;
}
