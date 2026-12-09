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

// Function: sub_00139458
// Address: 0x139458 - 0x1394d0
void sub_00139458_0x139458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139458_0x139458");
#endif

    switch (ctx->pc) {
        case 0x139458u: goto label_139458;
        case 0x13945cu: goto label_13945c;
        case 0x139460u: goto label_139460;
        case 0x139464u: goto label_139464;
        case 0x139468u: goto label_139468;
        case 0x13946cu: goto label_13946c;
        case 0x139470u: goto label_139470;
        case 0x139474u: goto label_139474;
        case 0x139478u: goto label_139478;
        case 0x13947cu: goto label_13947c;
        case 0x139480u: goto label_139480;
        case 0x139484u: goto label_139484;
        case 0x139488u: goto label_139488;
        case 0x13948cu: goto label_13948c;
        case 0x139490u: goto label_139490;
        case 0x139494u: goto label_139494;
        case 0x139498u: goto label_139498;
        case 0x13949cu: goto label_13949c;
        case 0x1394a0u: goto label_1394a0;
        case 0x1394a4u: goto label_1394a4;
        case 0x1394a8u: goto label_1394a8;
        case 0x1394acu: goto label_1394ac;
        case 0x1394b0u: goto label_1394b0;
        case 0x1394b4u: goto label_1394b4;
        case 0x1394b8u: goto label_1394b8;
        case 0x1394bcu: goto label_1394bc;
        case 0x1394c0u: goto label_1394c0;
        case 0x1394c4u: goto label_1394c4;
        case 0x1394c8u: goto label_1394c8;
        case 0x1394ccu: goto label_1394cc;
        default: break;
    }

    ctx->pc = 0x139458u;

label_139458:
    // 0x139458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_13945c:
    // 0x13945c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13945cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139460:
    // 0x139460: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x139460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_139464:
    // 0x139464: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x139464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_139468:
    // 0x139468: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x139468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13946c:
    // 0x13946c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13946cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_139470:
    // 0x139470: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x139470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_139474:
    // 0x139474: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x139474u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_139478:
    // 0x139478: 0xc04dd6c  jal         func_1375B0
label_13947c:
    if (ctx->pc == 0x13947Cu) {
        ctx->pc = 0x13947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139478u;
        // 0x13947c: 0x24a5a6f0  addiu       $a1, $a1, -0x5910 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139480u;
        goto label_139480;
    }
    ctx->pc = 0x139478u;
    SET_GPR_U32(ctx, 31, 0x139480u);
    ctx->pc = 0x13947Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139478u;
    // 0x13947c: 0x24a5a6f0  addiu       $a1, $a1, -0x5910 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B0u, 0x139478u, 0x139480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139480u;
label_139480:
    // 0x139480: 0xc04e500  jal         func_139400
label_139484:
    if (ctx->pc == 0x139484u) {
        ctx->pc = 0x139484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139480u;
        // 0x139484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139488u;
        goto label_139488;
    }
    ctx->pc = 0x139480u;
    SET_GPR_U32(ctx, 31, 0x139488u);
    ctx->pc = 0x139484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139480u;
    // 0x139484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139400u, 0x139480u, 0x139488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139488u;
label_139488:
    // 0x139488: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x139488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13948c:
    // 0x13948c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_139490:
    if (ctx->pc == 0x139490u) {
        ctx->pc = 0x139490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13948Cu;
        // 0x139490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139494u;
        goto label_139494;
    }
    ctx->pc = 0x13948Cu;
    {
        const bool branch_taken_0x13948c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13948Cu;
        // 0x139490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13948c) {
            ctx->pc = 0x1394B4u;
            goto label_1394b4;
        }
    }
    ctx->pc = 0x139494u;
label_139494:
    // 0x139494: 0xc04e254  jal         func_138950
label_139498:
    if (ctx->pc == 0x139498u) {
        ctx->pc = 0x13949Cu;
        goto label_13949c;
    }
    ctx->pc = 0x139494u;
    SET_GPR_U32(ctx, 31, 0x13949Cu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139494u, 0x13949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13949Cu;
label_13949c:
    // 0x13949c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13949cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1394a0:
    // 0x1394a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1394a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1394a4:
    // 0x1394a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1394a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1394a8:
    // 0x1394a8: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x1394a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1394ac:
    // 0x1394ac: 0x1c0f809  jalr        $t6
label_1394b0:
    if (ctx->pc == 0x1394B0u) {
        ctx->pc = 0x1394B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1394ACu;
        // 0x1394b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1394B4u;
        goto label_1394b4;
    }
    ctx->pc = 0x1394ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1394B4u);
        ctx->pc = 0x1394B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1394ACu;
        // 0x1394b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1394ACu, 0x1394B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1394B4u;
label_1394b4:
    // 0x1394b4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1394b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1394b8:
    // 0x1394b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1394b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1394bc:
    // 0x1394bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1394bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1394c0:
    // 0x1394c0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1394c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1394c4:
    // 0x1394c4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1394c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1394c8:
    // 0x1394c8: 0x3e00008  jr          $ra
label_1394cc:
    if (ctx->pc == 0x1394CCu) {
        ctx->pc = 0x1394CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1394C8u;
        // 0x1394cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1394D0u;
        goto label_fallthrough_0x1394c8;
    }
    ctx->pc = 0x1394C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1394CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1394C8u;
        // 0x1394cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1394C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1394c8:
    ctx->pc = 0x1394D0u;
}
