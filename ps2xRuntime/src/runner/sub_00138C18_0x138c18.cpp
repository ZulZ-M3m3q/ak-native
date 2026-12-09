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

// Function: sub_00138C18
// Address: 0x138c18 - 0x138cf8
void sub_00138C18_0x138c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138C18_0x138c18");
#endif

    switch (ctx->pc) {
        case 0x138c18u: goto label_138c18;
        case 0x138c1cu: goto label_138c1c;
        case 0x138c20u: goto label_138c20;
        case 0x138c24u: goto label_138c24;
        case 0x138c28u: goto label_138c28;
        case 0x138c2cu: goto label_138c2c;
        case 0x138c30u: goto label_138c30;
        case 0x138c34u: goto label_138c34;
        case 0x138c38u: goto label_138c38;
        case 0x138c3cu: goto label_138c3c;
        case 0x138c40u: goto label_138c40;
        case 0x138c44u: goto label_138c44;
        case 0x138c48u: goto label_138c48;
        case 0x138c4cu: goto label_138c4c;
        case 0x138c50u: goto label_138c50;
        case 0x138c54u: goto label_138c54;
        case 0x138c58u: goto label_138c58;
        case 0x138c5cu: goto label_138c5c;
        case 0x138c60u: goto label_138c60;
        case 0x138c64u: goto label_138c64;
        case 0x138c68u: goto label_138c68;
        case 0x138c6cu: goto label_138c6c;
        case 0x138c70u: goto label_138c70;
        case 0x138c74u: goto label_138c74;
        case 0x138c78u: goto label_138c78;
        case 0x138c7cu: goto label_138c7c;
        case 0x138c80u: goto label_138c80;
        case 0x138c84u: goto label_138c84;
        case 0x138c88u: goto label_138c88;
        case 0x138c8cu: goto label_138c8c;
        case 0x138c90u: goto label_138c90;
        case 0x138c94u: goto label_138c94;
        case 0x138c98u: goto label_138c98;
        case 0x138c9cu: goto label_138c9c;
        case 0x138ca0u: goto label_138ca0;
        case 0x138ca4u: goto label_138ca4;
        case 0x138ca8u: goto label_138ca8;
        case 0x138cacu: goto label_138cac;
        case 0x138cb0u: goto label_138cb0;
        case 0x138cb4u: goto label_138cb4;
        case 0x138cb8u: goto label_138cb8;
        case 0x138cbcu: goto label_138cbc;
        case 0x138cc0u: goto label_138cc0;
        case 0x138cc4u: goto label_138cc4;
        case 0x138cc8u: goto label_138cc8;
        case 0x138cccu: goto label_138ccc;
        case 0x138cd0u: goto label_138cd0;
        case 0x138cd4u: goto label_138cd4;
        case 0x138cd8u: goto label_138cd8;
        case 0x138cdcu: goto label_138cdc;
        case 0x138ce0u: goto label_138ce0;
        case 0x138ce4u: goto label_138ce4;
        case 0x138ce8u: goto label_138ce8;
        case 0x138cecu: goto label_138cec;
        case 0x138cf0u: goto label_138cf0;
        case 0x138cf4u: goto label_138cf4;
        default: break;
    }

    ctx->pc = 0x138c18u;

label_138c18:
    // 0x138c18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x138c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_138c1c:
    // 0x138c1c: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x138c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_138c20:
    // 0x138c20: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x138c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_138c24:
    // 0x138c24: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x138c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_138c28:
    // 0x138c28: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x138c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_138c2c:
    // 0x138c2c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x138c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_138c30:
    // 0x138c30: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x138c30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138c34:
    // 0x138c34: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x138c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_138c38:
    // 0x138c38: 0x40f809  jalr        $v0
label_138c3c:
    if (ctx->pc == 0x138C3Cu) {
        ctx->pc = 0x138C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C38u;
        // 0x138c3c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138C40u;
        goto label_138c40;
    }
    ctx->pc = 0x138C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138C40u);
        ctx->pc = 0x138C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C38u;
        // 0x138c3c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138C38u, 0x138C40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138C40u;
label_138c40:
    // 0x138c40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x138c40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138c44:
    // 0x138c44: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x138c44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_138c48:
    // 0x138c48: 0x104f001e  beq         $v0, $t7, . + 4 + (0x1E << 2)
label_138c4c:
    if (ctx->pc == 0x138C4Cu) {
        ctx->pc = 0x138C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C48u;
        // 0x138c4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138C50u;
        goto label_138c50;
    }
    ctx->pc = 0x138C48u;
    {
        const bool branch_taken_0x138c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x138C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C48u;
        // 0x138c4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138c48) {
            ctx->pc = 0x138CC4u;
            goto label_138cc4;
        }
    }
    ctx->pc = 0x138C50u;
label_138c50:
    // 0x138c50: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x138c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_138c54:
    // 0x138c54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x138c54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_138c58:
    // 0x138c58: 0xc04dd62  jal         func_137588
label_138c5c:
    if (ctx->pc == 0x138C5Cu) {
        ctx->pc = 0x138C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C58u;
        // 0x138c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138C60u;
        goto label_138c60;
    }
    ctx->pc = 0x138C58u;
    SET_GPR_U32(ctx, 31, 0x138C60u);
    ctx->pc = 0x138C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C58u;
    // 0x138c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x138C58u, 0x138C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C60u;
label_138c60:
    // 0x138c60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x138c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_138c64:
    // 0x138c64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x138c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138c68:
    // 0x138c68: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x138c68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138c6c:
    // 0x138c6c: 0xc04e22e  jal         func_1388B8
label_138c70:
    if (ctx->pc == 0x138C70u) {
        ctx->pc = 0x138C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C6Cu;
        // 0x138c70: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138C74u;
        goto label_138c74;
    }
    ctx->pc = 0x138C6Cu;
    SET_GPR_U32(ctx, 31, 0x138C74u);
    ctx->pc = 0x138C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C6Cu;
    // 0x138c70: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x138C6Cu, 0x138C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C74u;
label_138c74:
    // 0x138c74: 0xc04dd68  jal         func_1375A0
label_138c78:
    if (ctx->pc == 0x138C78u) {
        ctx->pc = 0x138C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C74u;
        // 0x138c78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138C7Cu;
        goto label_138c7c;
    }
    ctx->pc = 0x138C74u;
    SET_GPR_U32(ctx, 31, 0x138C7Cu);
    ctx->pc = 0x138C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C74u;
    // 0x138c78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x138C74u, 0x138C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C7Cu;
label_138c7c:
    // 0x138c7c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_138c80:
    if (ctx->pc == 0x138C80u) {
        ctx->pc = 0x138C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C7Cu;
        // 0x138c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138C84u;
        goto label_138c84;
    }
    ctx->pc = 0x138C7Cu;
    {
        const bool branch_taken_0x138c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x138C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C7Cu;
        // 0x138c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138c7c) {
            ctx->pc = 0x138CA4u;
            goto label_138ca4;
        }
    }
    ctx->pc = 0x138C84u;
label_138c84:
    // 0x138c84: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x138c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_138c88:
    // 0x138c88: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x138c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_138c8c:
    // 0x138c8c: 0x40f809  jalr        $v0
label_138c90:
    if (ctx->pc == 0x138C90u) {
        ctx->pc = 0x138C94u;
        goto label_138c94;
    }
    ctx->pc = 0x138C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138C94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138C8Cu, 0x138C94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138C94u;
label_138c94:
    // 0x138c94: 0xc04e1a2  jal         func_138688
label_138c98:
    if (ctx->pc == 0x138C98u) {
        ctx->pc = 0x138C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C94u;
        // 0x138c98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138C9Cu;
        goto label_138c9c;
    }
    ctx->pc = 0x138C94u;
    SET_GPR_U32(ctx, 31, 0x138C9Cu);
    ctx->pc = 0x138C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C94u;
    // 0x138c98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138688u, 0x138C94u, 0x138C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C9Cu;
label_138c9c:
    // 0x138c9c: 0x521026  xor         $v0, $v0, $s2
    ctx->pc = 0x138c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
label_138ca0:
    // 0x138ca0: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x138ca0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_138ca4:
    // 0x138ca4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x138ca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_138ca8:
    // 0x138ca8: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x138ca8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_138cac:
    // 0x138cac: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x138cacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_138cb0:
    // 0x138cb0: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x138cb0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_138cb4:
    // 0x138cb4: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x138cb4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_138cb8:
    // 0x138cb8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x138cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_138cbc:
    // 0x138cbc: 0x3e00008  jr          $ra
label_138cc0:
    if (ctx->pc == 0x138CC0u) {
        ctx->pc = 0x138CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138CBCu;
        // 0x138cc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138CC4u;
        goto label_138cc4;
    }
    ctx->pc = 0x138CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138CBCu;
        // 0x138cc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138CC4u;
label_138cc4:
    // 0x138cc4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x138cc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_138cc8:
    // 0x138cc8: 0xc04dd62  jal         func_137588
label_138ccc:
    if (ctx->pc == 0x138CCCu) {
        ctx->pc = 0x138CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138CC8u;
        // 0x138ccc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138CD0u;
        goto label_138cd0;
    }
    ctx->pc = 0x138CC8u;
    SET_GPR_U32(ctx, 31, 0x138CD0u);
    ctx->pc = 0x138CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138CC8u;
    // 0x138ccc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x138CC8u, 0x138CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138CD0u;
label_138cd0:
    // 0x138cd0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x138cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_138cd4:
    // 0x138cd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x138cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138cd8:
    // 0x138cd8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x138cd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138cdc:
    // 0x138cdc: 0xc04e22e  jal         func_1388B8
label_138ce0:
    if (ctx->pc == 0x138CE0u) {
        ctx->pc = 0x138CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138CDCu;
        // 0x138ce0: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138CE4u;
        goto label_138ce4;
    }
    ctx->pc = 0x138CDCu;
    SET_GPR_U32(ctx, 31, 0x138CE4u);
    ctx->pc = 0x138CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138CDCu;
    // 0x138ce0: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x138CDCu, 0x138CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138CE4u;
label_138ce4:
    // 0x138ce4: 0xc04dd68  jal         func_1375A0
label_138ce8:
    if (ctx->pc == 0x138CE8u) {
        ctx->pc = 0x138CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138CE4u;
        // 0x138ce8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138CECu;
        goto label_138cec;
    }
    ctx->pc = 0x138CE4u;
    SET_GPR_U32(ctx, 31, 0x138CECu);
    ctx->pc = 0x138CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138CE4u;
    // 0x138ce8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x138CE4u, 0x138CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138CECu;
label_138cec:
    // 0x138cec: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_138cf0:
    if (ctx->pc == 0x138CF0u) {
        ctx->pc = 0x138CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138CECu;
        // 0x138cf0: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138CF4u;
        goto label_138cf4;
    }
    ctx->pc = 0x138CECu;
    {
        const bool branch_taken_0x138cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138CECu;
        // 0x138cf0: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138cec) {
            ctx->pc = 0x138CACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_138cac;
        }
    }
    ctx->pc = 0x138CF4u;
label_138cf4:
    // 0x138cf4: 0x0  nop
    ctx->pc = 0x138cf4u;
    // NOP
    ctx->pc = 0x138cf8u;
}
