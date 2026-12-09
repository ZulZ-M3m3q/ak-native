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

// Function: sub_00102C28
// Address: 0x102c28 - 0x102d28
void sub_00102C28_0x102c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102C28_0x102c28");
#endif

    ctx->pc = 0x102c28u;

    // 0x102c28: 0x908f0029  lbu         $t7, 0x29($a0)
    ctx->pc = 0x102c28u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 41)));
    // 0x102c2c: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x102c2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x102c30: 0x8c8c0044  lw          $t4, 0x44($a0)
    ctx->pc = 0x102c30u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x102c34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x102c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102c38: 0x318d0020  andi        $t5, $t4, 0x20
    ctx->pc = 0x102c38u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
    // 0x102c3c: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x102C3Cu;
    {
        const bool branch_taken_0x102c3c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C3Cu;
        // 0x102c40: 0x1cf100b  movn        $v0, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c3c) {
            ctx->pc = 0x102C54u;
            goto label_102c54;
        }
    }
    ctx->pc = 0x102C44u;
    // 0x102c44: 0x8c8f0048  lw          $t7, 0x48($a0)
    ctx->pc = 0x102c44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x102c48: 0x344e0020  ori         $t6, $v0, 0x20
    ctx->pc = 0x102c48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x102c4c: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x102c4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x102c50: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x102c50u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_102c54:
    // 0x102c54: 0x318f0001  andi        $t7, $t4, 0x1
    ctx->pc = 0x102c54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x102c58: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x102c58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x102c5c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x102C5Cu;
    {
        const bool branch_taken_0x102c5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C5Cu;
        // 0x102c60: 0x318f0002  andi        $t7, $t4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c5c) {
            ctx->pc = 0x102C78u;
            goto label_102c78;
        }
    }
    ctx->pc = 0x102C64u;
    // 0x102c64: 0x908f0048  lbu         $t7, 0x48($a0)
    ctx->pc = 0x102c64u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x102c68: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x102c68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x102c6c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x102c6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x102c70: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x102c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x102c74: 0x318f0002  andi        $t7, $t4, 0x2
    ctx->pc = 0x102c74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)2);
label_102c78:
    // 0x102c78: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x102C78u;
    {
        const bool branch_taken_0x102c78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C78u;
        // 0x102c7c: 0x344e0002  ori         $t6, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c78) {
            ctx->pc = 0x102C8Cu;
            goto label_102c8c;
        }
    }
    ctx->pc = 0x102C80u;
    // 0x102c80: 0x8c8f0048  lw          $t7, 0x48($a0)
    ctx->pc = 0x102c80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x102c84: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x102c84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x102c88: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x102c88u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_102c8c:
    // 0x102c8c: 0x318f0004  andi        $t7, $t4, 0x4
    ctx->pc = 0x102c8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4);
    // 0x102c90: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x102C90u;
    {
        const bool branch_taken_0x102c90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C90u;
        // 0x102c94: 0x344e0004  ori         $t6, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c90) {
            ctx->pc = 0x102CA4u;
            goto label_102ca4;
        }
    }
    ctx->pc = 0x102C98u;
    // 0x102c98: 0x8c8f0048  lw          $t7, 0x48($a0)
    ctx->pc = 0x102c98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x102c9c: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x102c9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x102ca0: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x102ca0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_102ca4:
    // 0x102ca4: 0x318f0008  andi        $t7, $t4, 0x8
    ctx->pc = 0x102ca4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)8);
    // 0x102ca8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x102CA8u;
    {
        const bool branch_taken_0x102ca8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CA8u;
        // 0x102cac: 0x344e0008  ori         $t6, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ca8) {
            ctx->pc = 0x102CBCu;
            goto label_102cbc;
        }
    }
    ctx->pc = 0x102CB0u;
    // 0x102cb0: 0x8c8f0048  lw          $t7, 0x48($a0)
    ctx->pc = 0x102cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x102cb4: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x102cb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x102cb8: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x102cb8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_102cbc:
    // 0x102cbc: 0x318f0100  andi        $t7, $t4, 0x100
    ctx->pc = 0x102cbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)256);
    // 0x102cc0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x102CC0u;
    {
        const bool branch_taken_0x102cc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CC0u;
        // 0x102cc4: 0x344e0100  ori         $t6, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102cc0) {
            ctx->pc = 0x102CD4u;
            goto label_102cd4;
        }
    }
    ctx->pc = 0x102CC8u;
    // 0x102cc8: 0x8c8f0048  lw          $t7, 0x48($a0)
    ctx->pc = 0x102cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x102ccc: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x102cccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x102cd0: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x102cd0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_102cd4:
    // 0x102cd4: 0x318f0200  andi        $t7, $t4, 0x200
    ctx->pc = 0x102cd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)512);
    // 0x102cd8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x102CD8u;
    {
        const bool branch_taken_0x102cd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CD8u;
        // 0x102cdc: 0x344e0200  ori         $t6, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102cd8) {
            ctx->pc = 0x102CECu;
            goto label_102cec;
        }
    }
    ctx->pc = 0x102CE0u;
    // 0x102ce0: 0x8c8f0048  lw          $t7, 0x48($a0)
    ctx->pc = 0x102ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x102ce4: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x102ce4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
    // 0x102ce8: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x102ce8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_102cec:
    // 0x102cec: 0x318f0400  andi        $t7, $t4, 0x400
    ctx->pc = 0x102cecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1024);
    // 0x102cf0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x102CF0u;
    {
        const bool branch_taken_0x102cf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CF0u;
        // 0x102cf4: 0x344e0400  ori         $t6, $v0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102cf0) {
            ctx->pc = 0x102D04u;
            goto label_102d04;
        }
    }
    ctx->pc = 0x102CF8u;
    // 0x102cf8: 0x8c8f0048  lw          $t7, 0x48($a0)
    ctx->pc = 0x102cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x102cfc: 0x31ef0400  andi        $t7, $t7, 0x400
    ctx->pc = 0x102cfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1024);
    // 0x102d00: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x102d00u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_102d04:
    // 0x102d04: 0x318f0800  andi        $t7, $t4, 0x800
    ctx->pc = 0x102d04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)2048);
    // 0x102d08: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x102D08u;
    {
        const bool branch_taken_0x102d08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102D08u;
        // 0x102d0c: 0x344e0800  ori         $t6, $v0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102d08) {
            ctx->pc = 0x102D1Cu;
            goto label_102d1c;
        }
    }
    ctx->pc = 0x102D10u;
    // 0x102d10: 0x8c8f0048  lw          $t7, 0x48($a0)
    ctx->pc = 0x102d10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x102d14: 0x31ef0800  andi        $t7, $t7, 0x800
    ctx->pc = 0x102d14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2048);
    // 0x102d18: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x102d18u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_102d1c:
    // 0x102d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x102D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102D24u;
    // 0x102d24: 0x0  nop
    ctx->pc = 0x102d24u;
    // NOP
    ctx->pc = 0x102d28u;
}
