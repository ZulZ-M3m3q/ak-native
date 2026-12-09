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

// Function: sub_00252900
// Address: 0x252900 - 0x252a38
void sub_00252900_0x252900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252900_0x252900");
#endif

    switch (ctx->pc) {
        case 0x252920u: goto label_252920;
        case 0x252938u: goto label_252938;
        case 0x252944u: goto label_252944;
        case 0x252958u: goto label_252958;
        case 0x252964u: goto label_252964;
        case 0x25296cu: goto label_25296c;
        case 0x252990u: goto label_252990;
        case 0x2529a8u: goto label_2529a8;
        case 0x2529b4u: goto label_2529b4;
        case 0x2529c8u: goto label_2529c8;
        case 0x2529d4u: goto label_2529d4;
        case 0x2529dcu: goto label_2529dc;
        case 0x252a08u: goto label_252a08;
        case 0x252a10u: goto label_252a10;
        case 0x252a24u: goto label_252a24;
        case 0x252a30u: goto label_252a30;
        default: break;
    }

    ctx->pc = 0x252900u;

    // 0x252900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252904: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x252908: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x252908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25290c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25290cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252910: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252914: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252918: 0xc0945b2  jal         func_2516C8
    ctx->pc = 0x252918u;
    SET_GPR_U32(ctx, 31, 0x252920u);
    ctx->pc = 0x25291Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252918u;
    // 0x25291c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2516C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2516C8u, 0x252918u, 0x252920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252920u;
label_252920:
    // 0x252920: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252920u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252924: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x252924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x252928: 0x25ef9e40  addiu       $t7, $t7, -0x61C0
    ctx->pc = 0x252928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942272));
    // 0x25292c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25292cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252930: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x252930u;
    SET_GPR_U32(ctx, 31, 0x252938u);
    ctx->pc = 0x252934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252930u;
    // 0x252934: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x252930u, 0x252938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252938u;
label_252938:
    // 0x252938: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x252938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x25293c: 0xc07c3fa  jal         func_1F0FE8
    ctx->pc = 0x25293Cu;
    SET_GPR_U32(ctx, 31, 0x252944u);
    ctx->pc = 0x252940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25293Cu;
    // 0x252940: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0FE8u, 0x25293Cu, 0x252944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252944u;
label_252944:
    // 0x252944: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x252944u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252948: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x252948u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25294c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25294cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252950: 0x3e00008  jr          $ra
    ctx->pc = 0x252950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252950u;
        // 0x252954: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252958u;
label_252958:
    // 0x252958: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25295c: 0xc0946f6  jal         func_251BD8
    ctx->pc = 0x25295Cu;
    SET_GPR_U32(ctx, 31, 0x252964u);
    ctx->pc = 0x252960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25295Cu;
    // 0x252960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251BD8u, 0x25295Cu, 0x252964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252964u;
label_252964:
    // 0x252964: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252964u;
    SET_GPR_U32(ctx, 31, 0x25296Cu);
    ctx->pc = 0x252968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252964u;
    // 0x252968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252964u, 0x25296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25296Cu;
label_25296c:
    // 0x25296c: 0x0  nop
    ctx->pc = 0x25296cu;
    // NOP
    // 0x252970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252974: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x252978: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x252978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25297c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25297cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252980: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252984: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252988: 0xc0945b2  jal         func_2516C8
    ctx->pc = 0x252988u;
    SET_GPR_U32(ctx, 31, 0x252990u);
    ctx->pc = 0x25298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252988u;
    // 0x25298c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2516C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2516C8u, 0x252988u, 0x252990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252990u;
label_252990:
    // 0x252990: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252990u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252994: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x252994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x252998: 0x25ef9e40  addiu       $t7, $t7, -0x61C0
    ctx->pc = 0x252998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942272));
    // 0x25299c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25299cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2529a0: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x2529A0u;
    SET_GPR_U32(ctx, 31, 0x2529A8u);
    ctx->pc = 0x2529A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2529A0u;
    // 0x2529a4: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x2529A0u, 0x2529A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2529A8u;
label_2529a8:
    // 0x2529a8: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x2529a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x2529ac: 0xc07c3fa  jal         func_1F0FE8
    ctx->pc = 0x2529ACu;
    SET_GPR_U32(ctx, 31, 0x2529B4u);
    ctx->pc = 0x2529B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2529ACu;
    // 0x2529b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0FE8u, 0x2529ACu, 0x2529B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2529B4u;
label_2529b4:
    // 0x2529b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2529b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2529b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2529b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2529bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2529bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2529c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2529C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2529C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2529C0u;
        // 0x2529c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2529C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2529C8u;
label_2529c8:
    // 0x2529c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2529c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2529cc: 0xc0946f6  jal         func_251BD8
    ctx->pc = 0x2529CCu;
    SET_GPR_U32(ctx, 31, 0x2529D4u);
    ctx->pc = 0x2529D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2529CCu;
    // 0x2529d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251BD8u, 0x2529CCu, 0x2529D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2529D4u;
label_2529d4:
    // 0x2529d4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2529D4u;
    SET_GPR_U32(ctx, 31, 0x2529DCu);
    ctx->pc = 0x2529D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2529D4u;
    // 0x2529d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2529D4u, 0x2529DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2529DCu;
label_2529dc:
    // 0x2529dc: 0x0  nop
    ctx->pc = 0x2529dcu;
    // NOP
    // 0x2529e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2529e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2529e4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2529e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2529e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2529e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2529ec: 0x25ef9e40  addiu       $t7, $t7, -0x61C0
    ctx->pc = 0x2529ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942272));
    // 0x2529f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2529f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2529f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2529f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2529f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2529f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2529fc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2529fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x252a00: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x252A00u;
    SET_GPR_U32(ctx, 31, 0x252A08u);
    ctx->pc = 0x252A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252A00u;
    // 0x252a04: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x252A00u, 0x252A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252A08u;
label_252a08:
    // 0x252a08: 0xc0946f6  jal         func_251BD8
    ctx->pc = 0x252A08u;
    SET_GPR_U32(ctx, 31, 0x252A10u);
    ctx->pc = 0x252A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252A08u;
    // 0x252a0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251BD8u, 0x252A08u, 0x252A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252A10u;
label_252a10:
    // 0x252a10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x252a10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252a14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x252a14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252a18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x252A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A1Cu;
        // 0x252a20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252A24u;
label_252a24:
    // 0x252a24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252a28: 0xc0946f6  jal         func_251BD8
    ctx->pc = 0x252A28u;
    SET_GPR_U32(ctx, 31, 0x252A30u);
    ctx->pc = 0x252A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252A28u;
    // 0x252a2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251BD8u, 0x252A28u, 0x252A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252A30u;
label_252a30:
    // 0x252a30: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252A30u;
    SET_GPR_U32(ctx, 31, 0x252A38u);
    ctx->pc = 0x252A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252A30u;
    // 0x252a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252A30u, 0x252A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252A38u;
}
