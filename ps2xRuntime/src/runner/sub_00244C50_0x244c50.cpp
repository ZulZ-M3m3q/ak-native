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

// Function: sub_00244C50
// Address: 0x244c50 - 0x244ce0
void sub_00244C50_0x244c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244C50_0x244c50");
#endif

    switch (ctx->pc) {
        case 0x244c50u: goto label_244c50;
        case 0x244c54u: goto label_244c54;
        case 0x244c58u: goto label_244c58;
        case 0x244c5cu: goto label_244c5c;
        case 0x244c60u: goto label_244c60;
        case 0x244c64u: goto label_244c64;
        case 0x244c68u: goto label_244c68;
        case 0x244c6cu: goto label_244c6c;
        case 0x244c70u: goto label_244c70;
        case 0x244c74u: goto label_244c74;
        case 0x244c78u: goto label_244c78;
        case 0x244c7cu: goto label_244c7c;
        case 0x244c80u: goto label_244c80;
        case 0x244c84u: goto label_244c84;
        case 0x244c88u: goto label_244c88;
        case 0x244c8cu: goto label_244c8c;
        case 0x244c90u: goto label_244c90;
        case 0x244c94u: goto label_244c94;
        case 0x244c98u: goto label_244c98;
        case 0x244c9cu: goto label_244c9c;
        case 0x244ca0u: goto label_244ca0;
        case 0x244ca4u: goto label_244ca4;
        case 0x244ca8u: goto label_244ca8;
        case 0x244cacu: goto label_244cac;
        case 0x244cb0u: goto label_244cb0;
        case 0x244cb4u: goto label_244cb4;
        case 0x244cb8u: goto label_244cb8;
        case 0x244cbcu: goto label_244cbc;
        case 0x244cc0u: goto label_244cc0;
        case 0x244cc4u: goto label_244cc4;
        case 0x244cc8u: goto label_244cc8;
        case 0x244cccu: goto label_244ccc;
        case 0x244cd0u: goto label_244cd0;
        case 0x244cd4u: goto label_244cd4;
        case 0x244cd8u: goto label_244cd8;
        case 0x244cdcu: goto label_244cdc;
        default: break;
    }

    ctx->pc = 0x244c50u;

label_244c50:
    // 0x244c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x244c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_244c54:
    // 0x244c54: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x244c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_244c58:
    // 0x244c58: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x244c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_244c5c:
    // 0x244c5c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x244c5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_244c60:
    // 0x244c60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x244c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_244c64:
    // 0x244c64: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x244c64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_244c68:
    // 0x244c68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x244c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_244c6c:
    // 0x244c6c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x244c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244c70:
    // 0x244c70: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x244c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_244c74:
    // 0x244c74: 0x40f809  jalr        $v0
label_244c78:
    if (ctx->pc == 0x244C78u) {
        ctx->pc = 0x244C7Cu;
        goto label_244c7c;
    }
    ctx->pc = 0x244C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244C7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244C74u, 0x244C7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244C7Cu;
label_244c7c:
    // 0x244c7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x244c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244c80:
    // 0x244c80: 0xc08f07c  jal         func_23C1F0
label_244c84:
    if (ctx->pc == 0x244C84u) {
        ctx->pc = 0x244C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C80u;
        // 0x244c84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244C88u;
        goto label_244c88;
    }
    ctx->pc = 0x244C80u;
    SET_GPR_U32(ctx, 31, 0x244C88u);
    ctx->pc = 0x244C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244C80u;
    // 0x244c84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x244C80u, 0x244C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244C88u;
label_244c88:
    // 0x244c88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x244c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244c8c:
    // 0x244c8c: 0xc05b4ec  jal         func_16D3B0
label_244c90:
    if (ctx->pc == 0x244C90u) {
        ctx->pc = 0x244C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C8Cu;
        // 0x244c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244C94u;
        goto label_244c94;
    }
    ctx->pc = 0x244C8Cu;
    SET_GPR_U32(ctx, 31, 0x244C94u);
    ctx->pc = 0x244C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244C8Cu;
    // 0x244c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D3B0u, 0x244C8Cu, 0x244C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244C94u;
label_244c94:
    // 0x244c94: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x244c94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_244c98:
    // 0x244c98: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x244c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_244c9c:
    // 0x244c9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x244c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_244ca0:
    // 0x244ca0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x244ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_244ca4:
    // 0x244ca4: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x244ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_244ca8:
    // 0x244ca8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x244ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_244cac:
    // 0x244cac: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x244cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_244cb0:
    // 0x244cb0: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x244cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_244cb4:
    // 0x244cb4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x244cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_244cb8:
    // 0x244cb8: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x244cb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_244cbc:
    // 0x244cbc: 0x1c0f809  jalr        $t6
label_244cc0:
    if (ctx->pc == 0x244CC0u) {
        ctx->pc = 0x244CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244CBCu;
        // 0x244cc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244CC4u;
        goto label_244cc4;
    }
    ctx->pc = 0x244CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x244CC4u);
        ctx->pc = 0x244CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244CBCu;
        // 0x244cc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244CBCu, 0x244CC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244CC4u;
label_244cc4:
    // 0x244cc4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x244cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_244cc8:
    // 0x244cc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x244cc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_244ccc:
    // 0x244ccc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x244cccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_244cd0:
    // 0x244cd0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x244cd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_244cd4:
    // 0x244cd4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x244cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_244cd8:
    // 0x244cd8: 0x3e00008  jr          $ra
label_244cdc:
    if (ctx->pc == 0x244CDCu) {
        ctx->pc = 0x244CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244CD8u;
        // 0x244cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244CE0u;
        goto label_fallthrough_0x244cd8;
    }
    ctx->pc = 0x244CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244CD8u;
        // 0x244cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x244cd8:
    ctx->pc = 0x244CE0u;
}
