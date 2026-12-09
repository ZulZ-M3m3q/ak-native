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

// Function: sub_0015DD84
// Address: 0x15dd84 - 0x15de9c
void sub_0015DD84_0x15dd84(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DD84_0x15dd84");
#endif

    switch (ctx->pc) {
        case 0x15dda4u: goto label_15dda4;
        case 0x15ddc0u: goto label_15ddc0;
        case 0x15ddecu: goto label_15ddec;
        case 0x15de04u: goto label_15de04;
        case 0x15de88u: goto label_15de88;
        default: break;
    }

    ctx->pc = 0x15dd84u;

    // 0x15dd84: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15dd84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15dd88: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15dd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15dd8c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15dd8cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dd90: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15dd90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15dd94: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15dd94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15dd98: 0xa3c00008  sb          $zero, 0x8($fp)
    ctx->pc = 0x15dd98u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x15dd9c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15dd9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15dda0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x15dda0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_15dda4:
    // 0x15dda4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15dda4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15dda8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15dda8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15ddac: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x15ddacu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x15ddb0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15DDB0u;
    {
        const bool branch_taken_0x15ddb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ddb0) {
            ctx->pc = 0x15DDC0u;
            goto label_15ddc0;
        }
    }
    ctx->pc = 0x15DDB8u;
    // 0x15ddb8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15DDB8u;
    {
        const bool branch_taken_0x15ddb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ddb8) {
            ctx->pc = 0x15DDECu;
            goto label_15ddec;
        }
    }
    ctx->pc = 0x15DDC0u;
label_15ddc0:
    // 0x15ddc0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15ddc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ddc4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15ddc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15ddc8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15ddc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ddcc: 0x93ce0008  lbu         $t6, 0x8($fp)
    ctx->pc = 0x15ddccu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ddd0: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15ddd0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ddd4: 0x1cf7826  xor         $t7, $t6, $t7
    ctx->pc = 0x15ddd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15ddd8: 0xa3cf0008  sb          $t7, 0x8($fp)
    ctx->pc = 0x15ddd8u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 8), (uint8_t)GPR_U32(ctx, 15));
    // 0x15dddc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15dddcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15dde0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15dde0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15dde4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x15DDE4u;
    {
        const bool branch_taken_0x15dde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DDE4u;
        // 0x15dde8: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15dde4) {
            ctx->pc = 0x15DDA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15dda4;
        }
    }
    ctx->pc = 0x15DDECu;
label_15ddec:
    // 0x15ddec: 0x93cf0008  lbu         $t7, 0x8($fp)
    ctx->pc = 0x15ddecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ddf0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15ddf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ddf4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15ddf4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ddf8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15ddf8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ddfc: 0x3e00008  jr          $ra
    ctx->pc = 0x15DDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DDFCu;
        // 0x15de00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DDFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DE04u;
label_15de04:
    // 0x15de04: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15de04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15de08: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15de08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15de0c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15de0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15de10: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15de10u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15de14: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15de14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15de18: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15de18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15de1c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15de1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15de20: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x15de20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x15de24: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x15DE24u;
    {
        const bool branch_taken_0x15de24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15de24) {
            ctx->pc = 0x15DE78u;
            goto label_15de78;
        }
    }
    ctx->pc = 0x15DE2Cu;
    // 0x15de2c: 0x8fcd0004  lw          $t5, 0x4($fp)
    ctx->pc = 0x15de2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15de30: 0xafcd0008  sw          $t5, 0x8($fp)
    ctx->pc = 0x15de30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 13));
    // 0x15de34: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15de34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15de38: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x15de38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
    // 0x15de3c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15de3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15de40: 0x5e10004  bgez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15DE40u;
    {
        const bool branch_taken_0x15de40 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x15de40) {
            ctx->pc = 0x15DE54u;
            goto label_15de54;
        }
    }
    ctx->pc = 0x15DE48u;
    // 0x15de48: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x15de48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15de4c: 0x25ad0007  addiu       $t5, $t5, 0x7
    ctx->pc = 0x15de4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7));
    // 0x15de50: 0xafcd000c  sw          $t5, 0xC($fp)
    ctx->pc = 0x15de50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 13));
label_15de54:
    // 0x15de54: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15de54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15de58: 0xe78c3  sra         $t7, $t6, 3
    ctx->pc = 0x15de58u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 3));
    // 0x15de5c: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x15de5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15de60: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x15de60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15de64: 0x1af7023  subu        $t6, $t5, $t7
    ctx->pc = 0x15de64u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x15de68: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15de68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15de6c: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15de6cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15de70: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15de70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15de74: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15de74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_15de78:
    // 0x15de78: 0x278492c8  addiu       $a0, $gp, -0x6D38
    ctx->pc = 0x15de78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939336));
    // 0x15de7c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15de7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15de80: 0xc058e2a  jal         func_1638A8
    ctx->pc = 0x15DE80u;
    SET_GPR_U32(ctx, 31, 0x15DE88u);
    ctx->pc = 0x15DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DE80u;
    // 0x15de84: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1638A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1638A8u, 0x15DE80u, 0x15DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DE88u;
label_15de88:
    // 0x15de88: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15de88u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15de8c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15de8cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15de90: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15de90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15de94: 0x3e00008  jr          $ra
    ctx->pc = 0x15DE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DE94u;
        // 0x15de98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DE9Cu;
}
