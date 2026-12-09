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

// Function: sub_00214D08
// Address: 0x214d08 - 0x214da8
void sub_00214D08_0x214d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214D08_0x214d08");
#endif

    switch (ctx->pc) {
        case 0x214d40u: goto label_214d40;
        case 0x214d5cu: goto label_214d5c;
        case 0x214d70u: goto label_214d70;
        default: break;
    }

    ctx->pc = 0x214d08u;

    // 0x214d08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x214d0c: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x214d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x214d10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x214d14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x214d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x214d18: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x214d18u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x214d1c: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214D1Cu;
    {
        const bool branch_taken_0x214d1c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x214D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D1Cu;
        // 0x214d20: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d1c) {
            ctx->pc = 0x214D34u;
            goto label_214d34;
        }
    }
    ctx->pc = 0x214D24u;
    // 0x214d24: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x214d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x214d28: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x214d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x214d2c: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x214D2Cu;
    {
        const bool branch_taken_0x214d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x214d2c) {
            ctx->pc = 0x214D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214D2Cu;
            // 0x214d30: 0x3c020034  lui         $v0, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214D40u;
            goto label_214d40;
        }
    }
    ctx->pc = 0x214D34u;
label_214d34:
    // 0x214d34: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x214d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x214d38: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x214D38u;
    {
        const bool branch_taken_0x214d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D38u;
        // 0x214d3c: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d38) {
            ctx->pc = 0x214D94u;
            goto label_214d94;
        }
    }
    ctx->pc = 0x214D40u;
label_214d40:
    // 0x214d40: 0x24515528  addiu       $s1, $v0, 0x5528
    ctx->pc = 0x214d40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 21800));
    // 0x214d44: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x214d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x214d48: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214D48u;
    {
        const bool branch_taken_0x214d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x214d48) {
            ctx->pc = 0x214D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214D48u;
            // 0x214d4c: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214D5Cu;
            goto label_214d5c;
        }
    }
    ctx->pc = 0x214D50u;
    // 0x214d50: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x214d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x214d54: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x214D54u;
    {
        const bool branch_taken_0x214d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D54u;
        // 0x214d58: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d54) {
            ctx->pc = 0x214D94u;
            goto label_214d94;
        }
    }
    ctx->pc = 0x214D5Cu;
label_214d5c:
    // 0x214d5c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x214d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x214d60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214D60u;
    {
        const bool branch_taken_0x214d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214d60) {
            ctx->pc = 0x214D70u;
            goto label_214d70;
        }
    }
    ctx->pc = 0x214D68u;
    // 0x214d68: 0xc085228  jal         func_2148A0
    ctx->pc = 0x214D68u;
    SET_GPR_U32(ctx, 31, 0x214D70u);
    ctx->pc = 0x214D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214D68u;
    // 0x214d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2148A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148A0u, 0x214D68u, 0x214D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214D70u;
label_214d70:
    // 0x214d70: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x214d70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x214d74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x214d74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214d78: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x214d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x214d7c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x214d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x214d80: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x214d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x214d84: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x214d84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x214d88: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214d8c: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x214d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x214d90: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x214d90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_214d94:
    // 0x214d94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x214d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214d98: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x214d98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214d9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x214d9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214da0: 0x3e00008  jr          $ra
    ctx->pc = 0x214DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214DA0u;
        // 0x214da4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214DA8u;
}
