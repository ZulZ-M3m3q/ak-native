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

// Function: sub_00166F88
// Address: 0x166f88 - 0x167070
void sub_00166F88_0x166f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166F88_0x166f88");
#endif

    switch (ctx->pc) {
        case 0x166f88u: goto label_166f88;
        case 0x166f8cu: goto label_166f8c;
        case 0x166f90u: goto label_166f90;
        case 0x166f94u: goto label_166f94;
        case 0x166f98u: goto label_166f98;
        case 0x166f9cu: goto label_166f9c;
        case 0x166fa0u: goto label_166fa0;
        case 0x166fa4u: goto label_166fa4;
        case 0x166fa8u: goto label_166fa8;
        case 0x166facu: goto label_166fac;
        case 0x166fb0u: goto label_166fb0;
        case 0x166fb4u: goto label_166fb4;
        case 0x166fb8u: goto label_166fb8;
        case 0x166fbcu: goto label_166fbc;
        case 0x166fc0u: goto label_166fc0;
        case 0x166fc4u: goto label_166fc4;
        case 0x166fc8u: goto label_166fc8;
        case 0x166fccu: goto label_166fcc;
        case 0x166fd0u: goto label_166fd0;
        case 0x166fd4u: goto label_166fd4;
        case 0x166fd8u: goto label_166fd8;
        case 0x166fdcu: goto label_166fdc;
        case 0x166fe0u: goto label_166fe0;
        case 0x166fe4u: goto label_166fe4;
        case 0x166fe8u: goto label_166fe8;
        case 0x166fecu: goto label_166fec;
        case 0x166ff0u: goto label_166ff0;
        case 0x166ff4u: goto label_166ff4;
        case 0x166ff8u: goto label_166ff8;
        case 0x166ffcu: goto label_166ffc;
        case 0x167000u: goto label_167000;
        case 0x167004u: goto label_167004;
        case 0x167008u: goto label_167008;
        case 0x16700cu: goto label_16700c;
        case 0x167010u: goto label_167010;
        case 0x167014u: goto label_167014;
        case 0x167018u: goto label_167018;
        case 0x16701cu: goto label_16701c;
        case 0x167020u: goto label_167020;
        case 0x167024u: goto label_167024;
        case 0x167028u: goto label_167028;
        case 0x16702cu: goto label_16702c;
        case 0x167030u: goto label_167030;
        case 0x167034u: goto label_167034;
        case 0x167038u: goto label_167038;
        case 0x16703cu: goto label_16703c;
        case 0x167040u: goto label_167040;
        case 0x167044u: goto label_167044;
        case 0x167048u: goto label_167048;
        case 0x16704cu: goto label_16704c;
        case 0x167050u: goto label_167050;
        case 0x167054u: goto label_167054;
        case 0x167058u: goto label_167058;
        case 0x16705cu: goto label_16705c;
        case 0x167060u: goto label_167060;
        case 0x167064u: goto label_167064;
        case 0x167068u: goto label_167068;
        case 0x16706cu: goto label_16706c;
        default: break;
    }

    ctx->pc = 0x166f88u;

label_166f88:
    // 0x166f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_166f8c:
    // 0x166f8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_166f90:
    // 0x166f90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x166f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_166f94:
    // 0x166f94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x166f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_166f98:
    // 0x166f98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x166f98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_166f9c:
    // 0x166f9c: 0x8caf0020  lw          $t7, 0x20($a1)
    ctx->pc = 0x166f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_166fa0:
    // 0x166fa0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_166fa4:
    if (ctx->pc == 0x166FA4u) {
        ctx->pc = 0x166FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FA0u;
        // 0x166fa4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166FA8u;
        goto label_166fa8;
    }
    ctx->pc = 0x166FA0u;
    {
        const bool branch_taken_0x166fa0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x166FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FA0u;
        // 0x166fa4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166fa0) {
            ctx->pc = 0x166FB0u;
            goto label_166fb0;
        }
    }
    ctx->pc = 0x166FA8u;
label_166fa8:
    // 0x166fa8: 0x1e0f809  jalr        $t7
label_166fac:
    if (ctx->pc == 0x166FACu) {
        ctx->pc = 0x166FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FA8u;
        // 0x166fac: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166FB0u;
        goto label_166fb0;
    }
    ctx->pc = 0x166FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x166FB0u);
        ctx->pc = 0x166FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FA8u;
        // 0x166fac: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166FA8u, 0x166FB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x166FB0u;
label_166fb0:
    // 0x166fb0: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x166fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_166fb4:
    // 0x166fb4: 0xadf00014  sw          $s0, 0x14($t7)
    ctx->pc = 0x166fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 16));
label_166fb8:
    // 0x166fb8: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x166fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_166fbc:
    // 0x166fbc: 0x8e0b0010  lw          $t3, 0x10($s0)
    ctx->pc = 0x166fbcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_166fc0:
    // 0x166fc0: 0x15600023  bnez        $t3, . + 4 + (0x23 << 2)
label_166fc4:
    if (ctx->pc == 0x166FC4u) {
        ctx->pc = 0x166FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FC0u;
        // 0x166fc4: 0x8e0f0014  lw          $t7, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166FC8u;
        goto label_166fc8;
    }
    ctx->pc = 0x166FC0u;
    {
        const bool branch_taken_0x166fc0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x166FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FC0u;
        // 0x166fc4: 0x8e0f0014  lw          $t7, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166fc0) {
            ctx->pc = 0x167050u;
            goto label_167050;
        }
    }
    ctx->pc = 0x166FC8u;
label_166fc8:
    // 0x166fc8: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x166fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_166fcc:
    // 0x166fcc: 0x8e0b0010  lw          $t3, 0x10($s0)
    ctx->pc = 0x166fccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_166fd0:
    // 0x166fd0: 0x8e0c000c  lw          $t4, 0xC($s0)
    ctx->pc = 0x166fd0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_166fd4:
    // 0x166fd4: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x166fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_166fd8:
    // 0x166fd8: 0x200702d  daddu       $t6, $s0, $zero
    ctx->pc = 0x166fd8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_166fdc:
    // 0x166fdc: 0x960d0008  lhu         $t5, 0x8($s0)
    ctx->pc = 0x166fdcu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_166fe0:
    // 0x166fe0: 0x11a0000f  beqz        $t5, . + 4 + (0xF << 2)
label_166fe4:
    if (ctx->pc == 0x166FE4u) {
        ctx->pc = 0x166FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FE0u;
        // 0x166fe4: 0xadeb0010  sw          $t3, 0x10($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166FE8u;
        goto label_166fe8;
    }
    ctx->pc = 0x166FE0u;
    {
        const bool branch_taken_0x166fe0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x166FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FE0u;
        // 0x166fe4: 0xadeb0010  sw          $t3, 0x10($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166fe0) {
            ctx->pc = 0x167020u;
            goto label_167020;
        }
    }
    ctx->pc = 0x166FE8u;
label_166fe8:
    // 0x166fe8: 0x8dce0014  lw          $t6, 0x14($t6)
    ctx->pc = 0x166fe8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_166fec:
    // 0x166fec: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x166fecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_166ff0:
    // 0x166ff0: 0x55f00007  bnel        $t7, $s0, . + 4 + (0x7 << 2)
label_166ff4:
    if (ctx->pc == 0x166FF4u) {
        ctx->pc = 0x166FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FF0u;
        // 0x166ff4: 0x95cf0008  lhu         $t7, 0x8($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x166FF8u;
        goto label_166ff8;
    }
    ctx->pc = 0x166FF0u;
    {
        const bool branch_taken_0x166ff0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 16));
        if (branch_taken_0x166ff0) {
            ctx->pc = 0x166FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166FF0u;
            // 0x166ff4: 0x95cf0008  lhu         $t7, 0x8($t6) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167010u;
            goto label_167010;
        }
    }
    ctx->pc = 0x166FF8u;
label_166ff8:
    // 0x166ff8: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
label_166ffc:
    if (ctx->pc == 0x166FFCu) {
        ctx->pc = 0x166FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FF8u;
        // 0x166ffc: 0xadcc000c  sw          $t4, 0xC($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167000u;
        goto label_167000;
    }
    ctx->pc = 0x166FF8u;
    {
        const bool branch_taken_0x166ff8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x166FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FF8u;
        // 0x166ffc: 0xadcc000c  sw          $t4, 0xC($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166ff8) {
            ctx->pc = 0x16700Cu;
            goto label_16700c;
        }
    }
    ctx->pc = 0x167000u;
label_167000:
    // 0x167000: 0x958f0008  lhu         $t7, 0x8($t4)
    ctx->pc = 0x167000u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 8)));
label_167004:
    // 0x167004: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x167004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_167008:
    // 0x167008: 0xa58f0008  sh          $t7, 0x8($t4)
    ctx->pc = 0x167008u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 8), (uint16_t)GPR_U32(ctx, 15));
label_16700c:
    // 0x16700c: 0x95cf0008  lhu         $t7, 0x8($t6)
    ctx->pc = 0x16700cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 8)));
label_167010:
    // 0x167010: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x167010u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_167014:
    // 0x167014: 0x25edffff  addiu       $t5, $t7, -0x1
    ctx->pc = 0x167014u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_167018:
    // 0x167018: 0x55a0fff4  bnel        $t5, $zero, . + 4 + (-0xC << 2)
label_16701c:
    if (ctx->pc == 0x16701Cu) {
        ctx->pc = 0x16701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167018u;
        // 0x16701c: 0x8dce0014  lw          $t6, 0x14($t6) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167020u;
        goto label_167020;
    }
    ctx->pc = 0x167018u;
    {
        const bool branch_taken_0x167018 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x167018) {
            ctx->pc = 0x16701Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167018u;
            // 0x16701c: 0x8dce0014  lw          $t6, 0x14($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166fec;
        }
    }
    ctx->pc = 0x167020u;
label_167020:
    // 0x167020: 0x8e2f001c  lw          $t7, 0x1C($s1)
    ctx->pc = 0x167020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_167024:
    // 0x167024: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x167024u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_167028:
    // 0x167028: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x167028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_16702c:
    // 0x16702c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x16702cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_167030:
    // 0x167030: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x167030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_167034:
    // 0x167034: 0xae2f001c  sw          $t7, 0x1C($s1)
    ctx->pc = 0x167034u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 15));
label_167038:
    // 0x167038: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x167038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
label_16703c:
    // 0x16703c: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x16703cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
label_167040:
    // 0x167040: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167040u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_167044:
    // 0x167044: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167044u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167048:
    // 0x167048: 0x3e00008  jr          $ra
label_16704c:
    if (ctx->pc == 0x16704Cu) {
        ctx->pc = 0x16704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167048u;
        // 0x16704c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167050u;
        goto label_167050;
    }
    ctx->pc = 0x167048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167048u;
        // 0x16704c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167050u;
label_167050:
    // 0x167050: 0x8e0c000c  lw          $t4, 0xC($s0)
    ctx->pc = 0x167050u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_167054:
    // 0x167054: 0x1180ffdf  beqz        $t4, . + 4 + (-0x21 << 2)
label_167058:
    if (ctx->pc == 0x167058u) {
        ctx->pc = 0x167058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167054u;
        // 0x167058: 0xad6f0014  sw          $t7, 0x14($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16705Cu;
        goto label_16705c;
    }
    ctx->pc = 0x167054u;
    {
        const bool branch_taken_0x167054 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x167058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167054u;
        // 0x167058: 0xad6f0014  sw          $t7, 0x14($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167054) {
            ctx->pc = 0x166FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166fd4;
        }
    }
    ctx->pc = 0x16705Cu;
label_16705c:
    // 0x16705c: 0x958f0008  lhu         $t7, 0x8($t4)
    ctx->pc = 0x16705cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 8)));
label_167060:
    // 0x167060: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x167060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_167064:
    // 0x167064: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_167068:
    if (ctx->pc == 0x167068u) {
        ctx->pc = 0x167068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167064u;
        // 0x167068: 0xa58f0008  sh          $t7, 0x8($t4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 12), 8), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16706Cu;
        goto label_16706c;
    }
    ctx->pc = 0x167064u;
    {
        const bool branch_taken_0x167064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167064u;
        // 0x167068: 0xa58f0008  sh          $t7, 0x8($t4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 12), 8), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167064) {
            ctx->pc = 0x166FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166fd4;
        }
    }
    ctx->pc = 0x16706Cu;
label_16706c:
    // 0x16706c: 0x0  nop
    ctx->pc = 0x16706cu;
    // NOP
    ctx->pc = 0x167070u;
}
