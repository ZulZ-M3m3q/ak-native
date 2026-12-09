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

// Function: sub_00215228
// Address: 0x215228 - 0x2152e8
void sub_00215228_0x215228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215228_0x215228");
#endif

    switch (ctx->pc) {
        case 0x21525cu: goto label_21525c;
        case 0x215270u: goto label_215270;
        case 0x2152b0u: goto label_2152b0;
        case 0x2152bcu: goto label_2152bc;
        case 0x2152ccu: goto label_2152cc;
        default: break;
    }

    ctx->pc = 0x215228u;

label_215228:
    // 0x215228: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21522c: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x21522cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x215230: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x215230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x215234: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x215234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x215238: 0x28980  sll         $s1, $v0, 6
    ctx->pc = 0x215238u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x21523c: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21523Cu;
    {
        const bool branch_taken_0x21523c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x215240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21523Cu;
        // 0x215240: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21523c) {
            ctx->pc = 0x215254u;
            goto label_215254;
        }
    }
    ctx->pc = 0x215244u;
    // 0x215244: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x215244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x215248: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x215248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x21524c: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21524Cu;
    {
        const bool branch_taken_0x21524c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21524c) {
            ctx->pc = 0x215250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21524Cu;
            // 0x215250: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21525Cu;
            goto label_21525c;
        }
    }
    ctx->pc = 0x215254u;
label_215254:
    // 0x215254: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x215254u;
    {
        const bool branch_taken_0x215254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215254u;
        // 0x215258: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215254) {
            ctx->pc = 0x215280u;
            goto label_215280;
        }
    }
    ctx->pc = 0x21525Cu;
label_21525c:
    // 0x21525c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21525cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x215260: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x215260u;
    {
        const bool branch_taken_0x215260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x215264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215260u;
        // 0x215264: 0xde300018  ld          $s0, 0x18($s1) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215260) {
            ctx->pc = 0x21527Cu;
            goto label_21527c;
        }
    }
    ctx->pc = 0x215268u;
    // 0x215268: 0xc0852e0  jal         func_214B80
    ctx->pc = 0x215268u;
    SET_GPR_U32(ctx, 31, 0x215270u);
    ctx->pc = 0x214B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214B80u, 0x215268u, 0x215270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215270u;
label_215270:
    // 0x215270: 0xde230010  ld          $v1, 0x10($s1)
    ctx->pc = 0x215270u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x215274: 0x43102f  dsubu       $v0, $v0, $v1
    ctx->pc = 0x215274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 3));
    // 0x215278: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x215278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
label_21527c:
    // 0x21527c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21527cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_215280:
    // 0x215280: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x215280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215284: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x215284u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215288: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x215288u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21528c: 0x3e00008  jr          $ra
    ctx->pc = 0x21528Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21528Cu;
        // 0x215290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21528Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215294u;
    // 0x215294: 0x0  nop
    ctx->pc = 0x215294u;
    // NOP
    // 0x215298: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x215298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21529c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21529cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2152a0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2152a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2152a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2152a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2152a8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x2152A8u;
    SET_GPR_U32(ctx, 31, 0x2152B0u);
    ctx->pc = 0x2152ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2152A8u;
    // 0x2152ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x2152A8u, 0x2152B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2152B0u;
label_2152b0:
    // 0x2152b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2152b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2152b4: 0xc08548a  jal         func_215228
    ctx->pc = 0x2152B4u;
    SET_GPR_U32(ctx, 31, 0x2152BCu);
    ctx->pc = 0x2152B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2152B4u;
    // 0x2152b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215228u;
    goto label_215228;
    ctx->pc = 0x2152BCu;
label_2152bc:
    // 0x2152bc: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2152BCu;
    {
        const bool branch_taken_0x2152bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2152C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2152BCu;
        // 0x2152c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2152bc) {
            ctx->pc = 0x2152CCu;
            goto label_2152cc;
        }
    }
    ctx->pc = 0x2152C4u;
    // 0x2152c4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x2152C4u;
    SET_GPR_U32(ctx, 31, 0x2152CCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x2152C4u, 0x2152CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2152CCu;
label_2152cc:
    // 0x2152cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2152ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2152d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2152d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2152d4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2152d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2152d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2152d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2152dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2152DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2152E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2152DCu;
        // 0x2152e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2152DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2152E4u;
    // 0x2152e4: 0x0  nop
    ctx->pc = 0x2152e4u;
    // NOP
    ctx->pc = 0x2152e8u;
}
