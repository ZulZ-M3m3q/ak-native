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

// Function: sub_00197788
// Address: 0x197788 - 0x197810
void sub_00197788_0x197788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197788_0x197788");
#endif

    switch (ctx->pc) {
        case 0x1977acu: goto label_1977ac;
        case 0x1977c4u: goto label_1977c4;
        case 0x1977d0u: goto label_1977d0;
        case 0x1977e0u: goto label_1977e0;
        case 0x1977f0u: goto label_1977f0;
        default: break;
    }

    ctx->pc = 0x197788u;

    // 0x197788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19778c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19778cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x197790: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x197790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x197794: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x197794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x197798: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x197798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19779c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19779cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1977a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1977a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1977a4: 0xc065ac8  jal         func_196B20
    ctx->pc = 0x1977A4u;
    SET_GPR_U32(ctx, 31, 0x1977ACu);
    ctx->pc = 0x1977A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1977A4u;
    // 0x1977a8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196B20u, 0x1977A4u, 0x1977ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1977ACu;
label_1977ac:
    // 0x1977ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1977acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1977b0: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x1977b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
    // 0x1977b4: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1977B4u;
    {
        const bool branch_taken_0x1977b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1977B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977B4u;
        // 0x1977b8: 0x34420057  ori         $v0, $v0, 0x57 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)87);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1977b4) {
            ctx->pc = 0x1977F4u;
            goto label_1977f4;
        }
    }
    ctx->pc = 0x1977BCu;
    // 0x1977bc: 0xc0665ae  jal         func_1996B8
    ctx->pc = 0x1977BCu;
    SET_GPR_U32(ctx, 31, 0x1977C4u);
    ctx->pc = 0x1996B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1996B8u, 0x1977BCu, 0x1977C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1977C4u;
label_1977c4:
    // 0x1977c4: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1977C4u;
    {
        const bool branch_taken_0x1977c4 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1977C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977C4u;
        // 0x1977c8: 0x263101c0  addiu       $s1, $s1, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1977c4) {
            ctx->pc = 0x1977E8u;
            goto label_1977e8;
        }
    }
    ctx->pc = 0x1977CCu;
    // 0x1977cc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1977ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1977d0:
    // 0x1977d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1977d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1977d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1977d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1977d8: 0xc06d148  jal         func_1B4520
    ctx->pc = 0x1977D8u;
    SET_GPR_U32(ctx, 31, 0x1977E0u);
    ctx->pc = 0x1977DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1977D8u;
    // 0x1977dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4520u, 0x1977D8u, 0x1977E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1977E0u;
label_1977e0:
    // 0x1977e0: 0x1600fffb  bnez        $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1977E0u;
    {
        const bool branch_taken_0x1977e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1977E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977E0u;
        // 0x1977e4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1977e0) {
            ctx->pc = 0x1977D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1977d0;
        }
    }
    ctx->pc = 0x1977E8u;
label_1977e8:
    // 0x1977e8: 0xc0665a6  jal         func_199698
    ctx->pc = 0x1977E8u;
    SET_GPR_U32(ctx, 31, 0x1977F0u);
    ctx->pc = 0x199698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199698u, 0x1977E8u, 0x1977F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1977F0u;
label_1977f0:
    // 0x1977f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1977f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1977f4:
    // 0x1977f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1977f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1977f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1977f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1977fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1977fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197800: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x197800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x197804: 0x3e00008  jr          $ra
    ctx->pc = 0x197804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197804u;
        // 0x197808: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19780Cu;
    // 0x19780c: 0x0  nop
    ctx->pc = 0x19780cu;
    // NOP
    ctx->pc = 0x197810u;
}
