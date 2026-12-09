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

// Function: sub_0024FDA0
// Address: 0x24fda0 - 0x24fec0
void sub_0024FDA0_0x24fda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FDA0_0x24fda0");
#endif

    switch (ctx->pc) {
        case 0x24fdc0u: goto label_24fdc0;
        case 0x24fe00u: goto label_24fe00;
        case 0x24fe14u: goto label_24fe14;
        case 0x24fe2cu: goto label_24fe2c;
        case 0x24fe48u: goto label_24fe48;
        case 0x24fe50u: goto label_24fe50;
        case 0x24fe78u: goto label_24fe78;
        case 0x24fea0u: goto label_24fea0;
        default: break;
    }

    ctx->pc = 0x24fda0u;

    // 0x24fda0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fda4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fda8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x24fda8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24fdac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fdacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fdb0: 0x8ca7fff4  lw          $a3, -0xC($a1)
    ctx->pc = 0x24fdb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x24fdb4: 0x8093f70  j           func_24FDC0
    ctx->pc = 0x24FDB4u;
    ctx->pc = 0x24FDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FDB4u;
    // 0x24fdb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FDC0u;
    goto label_24fdc0;
    ctx->pc = 0x24FDBCu;
    // 0x24fdbc: 0x0  nop
    ctx->pc = 0x24fdbcu;
    // NOP
label_24fdc0:
    // 0x24fdc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24fdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24fdc4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24fdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24fdc8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24fdc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24fdcc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24fdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24fdd0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24fdd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fdd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24fdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24fdd8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24fdd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fddc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24fddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24fde0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24fde0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24fde4: 0x8dd0fff4  lw          $s0, -0xC($t6)
    ctx->pc = 0x24fde4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24fde8: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x24FDE8u;
    {
        const bool branch_taken_0x24fde8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FDE8u;
        // 0x24fdec: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fde8) {
            ctx->pc = 0x24FE28u;
            goto label_24fe28;
        }
    }
    ctx->pc = 0x24FDF0u;
    // 0x24fdf0: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x24FDF0u;
    {
        const bool branch_taken_0x24fdf0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FDF0u;
        // 0x24fdf4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fdf0) {
            ctx->pc = 0x24FE28u;
            goto label_24fe28;
        }
    }
    ctx->pc = 0x24FDF8u;
    // 0x24fdf8: 0xd0782b  sltu        $t7, $a2, $s0
    ctx->pc = 0x24fdf8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24fdfc: 0xcf800b  movn        $s0, $a2, $t7
    ctx->pc = 0x24fdfcu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
label_24fe00:
    // 0x24fe00: 0x1d07821  addu        $t7, $t6, $s0
    ctx->pc = 0x24fe00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x24fe04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24fe04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe08: 0x81e50000  lb          $a1, 0x0($t7)
    ctx->pc = 0x24fe08u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x24fe0c: 0xc07fee6  jal         func_1FFB98
    ctx->pc = 0x24FE0Cu;
    SET_GPR_U32(ctx, 31, 0x24FE14u);
    ctx->pc = 0x24FE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FE0Cu;
    // 0x24fe10: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB98u, 0x24FE0Cu, 0x24FE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FE14u;
label_24fe14:
    // 0x24fe14: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x24FE14u;
    {
        const bool branch_taken_0x24fe14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE14u;
        // 0x24fe18: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fe14) {
            ctx->pc = 0x24FE48u;
            goto label_24fe48;
        }
    }
    ctx->pc = 0x24FE1Cu;
    // 0x24fe1c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x24fe1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x24fe20: 0x560ffff7  bnel        $s0, $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x24FE20u;
    {
        const bool branch_taken_0x24fe20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x24fe20) {
            ctx->pc = 0x24FE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FE20u;
            // 0x24fe24: 0x8e4e0000  lw          $t6, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FE00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fe00;
        }
    }
    ctx->pc = 0x24FE28u;
label_24fe28:
    // 0x24fe28: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24fe28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24fe2c:
    // 0x24fe2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24fe2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fe30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24fe30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24fe34: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24fe34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fe38: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24fe38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24fe3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24fe3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fe40: 0x3e00008  jr          $ra
    ctx->pc = 0x24FE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE40u;
        // 0x24fe44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FE48u;
label_24fe48:
    // 0x24fe48: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x24FE48u;
    {
        const bool branch_taken_0x24fe48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE48u;
        // 0x24fe4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fe48) {
            ctx->pc = 0x24FE2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24fe2c;
        }
    }
    ctx->pc = 0x24FE50u;
label_24fe50:
    // 0x24fe50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24fe50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24fe54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24fe54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24fe58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24fe58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24fe5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24fe5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24fe60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24fe60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe64: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24fe64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24fe68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24fe68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24fe6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe70: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24FE70u;
    SET_GPR_U32(ctx, 31, 0x24FE78u);
    ctx->pc = 0x24FE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FE70u;
    // 0x24fe74: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24FE70u, 0x24FE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FE78u;
label_24fe78:
    // 0x24fe78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24fe78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe7c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24fe7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24fe80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24fe80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24fe84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24fe88: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24fe88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24fe8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fe90: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24fe90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fe94: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24fe94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe98: 0x8093f70  j           func_24FDC0
    ctx->pc = 0x24FE98u;
    ctx->pc = 0x24FE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FE98u;
    // 0x24fe9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FDC0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_24fdc0;
    ctx->pc = 0x24FEA0u;
label_24fea0:
    // 0x24fea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fea4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x24fea4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x24fea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24feac: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x24feacu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x24feb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24feb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24feb4: 0x8093f04  j           func_24FC10
    ctx->pc = 0x24FEB4u;
    ctx->pc = 0x24FEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FEB4u;
    // 0x24feb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FC10u, 0x24FEB4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24FEBCu;
    // 0x24febc: 0x0  nop
    ctx->pc = 0x24febcu;
    // NOP
    ctx->pc = 0x24fec0u;
}
