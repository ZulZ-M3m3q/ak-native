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

// Function: sub_00132248
// Address: 0x132248 - 0x132310
void sub_00132248_0x132248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132248_0x132248");
#endif

    switch (ctx->pc) {
        case 0x132268u: goto label_132268;
        case 0x132280u: goto label_132280;
        case 0x1322a8u: goto label_1322a8;
        case 0x1322b0u: goto label_1322b0;
        case 0x1322f0u: goto label_1322f0;
        default: break;
    }

    ctx->pc = 0x132248u;

    // 0x132248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13224c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13224cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x132250: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x132250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x132254: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x132254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x132258: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x132258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13225c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13225cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x132260: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x132260u;
    SET_GPR_U32(ctx, 31, 0x132268u);
    ctx->pc = 0x132264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132260u;
    // 0x132264: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x132260u, 0x132268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132268u;
label_132268:
    // 0x132268: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x132268u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13226c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13226cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x132270: 0x160f0019  bne         $s0, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x132270u;
    {
        const bool branch_taken_0x132270 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x132274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132270u;
        // 0x132274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132270) {
            ctx->pc = 0x1322D8u;
            goto label_1322d8;
        }
    }
    ctx->pc = 0x132278u;
    // 0x132278: 0xc040b08  jal         func_102C20
    ctx->pc = 0x132278u;
    SET_GPR_U32(ctx, 31, 0x132280u);
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x132278u, 0x132280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132280u;
label_132280:
    // 0x132280: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x132280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x132284: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x132284u;
    {
        const bool branch_taken_0x132284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x132288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132284u;
        // 0x132288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132284) {
            ctx->pc = 0x1322A8u;
            goto label_1322a8;
        }
    }
    ctx->pc = 0x13228Cu;
    // 0x13228c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x13228cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x132290: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x132290u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132294: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x132294u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x132298: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x132298u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13229c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13229cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1322a0: 0x804de84  j           func_137A10
    ctx->pc = 0x1322A0u;
    ctx->pc = 0x1322A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1322A0u;
    // 0x1322a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A10u;
    sub_00137A10_0x137a10(rdram, ctx, runtime); return;
    ctx->pc = 0x1322A8u;
label_1322a8:
    // 0x1322a8: 0xc040da0  jal         func_103680
    ctx->pc = 0x1322A8u;
    SET_GPR_U32(ctx, 31, 0x1322B0u);
    ctx->pc = 0x103680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103680u, 0x1322A8u, 0x1322B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1322B0u;
label_1322b0:
    // 0x1322b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1322b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1322b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1322b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1322b8: 0x38450001  xori        $a1, $v0, 0x1
    ctx->pc = 0x1322b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1322bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1322bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1322c0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1322c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1322c4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1322c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1322c8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1322c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1322cc: 0x8040d9e  j           func_103678
    ctx->pc = 0x1322CCu;
    ctx->pc = 0x1322D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1322CCu;
    // 0x1322d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103678u;
    sub_00103678_0x103678(rdram, ctx, runtime); return;
    ctx->pc = 0x1322D4u;
    // 0x1322d4: 0x0  nop
    ctx->pc = 0x1322d4u;
    // NOP
label_1322d8:
    // 0x1322d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1322d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1322dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1322dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1322e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1322e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1322e4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1322e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1322e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1322E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1322ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322E8u;
        // 0x1322ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1322E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1322F0u;
label_1322f0:
    // 0x1322f0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1322f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1322f4: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1322f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1322f8: 0x25ef5d10  addiu       $t7, $t7, 0x5D10
    ctx->pc = 0x1322f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23824));
    // 0x1322fc: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x1322fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x132300: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x132300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x132304: 0x3e00008  jr          $ra
    ctx->pc = 0x132304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132304u;
        // 0x132308: 0xa0800009  sb          $zero, 0x9($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13230Cu;
    // 0x13230c: 0x0  nop
    ctx->pc = 0x13230cu;
    // NOP
    ctx->pc = 0x132310u;
}
