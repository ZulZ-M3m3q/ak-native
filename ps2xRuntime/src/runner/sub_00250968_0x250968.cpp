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

// Function: sub_00250968
// Address: 0x250968 - 0x250a60
void sub_00250968_0x250968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250968_0x250968");
#endif

    switch (ctx->pc) {
        case 0x250990u: goto label_250990;
        case 0x2509a4u: goto label_2509a4;
        case 0x2509b4u: goto label_2509b4;
        case 0x2509c0u: goto label_2509c0;
        case 0x250a10u: goto label_250a10;
        case 0x250a3cu: goto label_250a3c;
        case 0x250a4cu: goto label_250a4c;
        default: break;
    }

    ctx->pc = 0x250968u;

    // 0x250968: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25096c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25096cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250970: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250974: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x250974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x250978: 0x58600  sll         $s0, $a1, 24
    ctx->pc = 0x250978u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x25097c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25097cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x250980: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250984: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x250984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250988: 0xc0935a2  jal         func_24D688
    ctx->pc = 0x250988u;
    SET_GPR_U32(ctx, 31, 0x250990u);
    ctx->pc = 0x25098Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250988u;
    // 0x25098c: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D688u, 0x250988u, 0x250990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250990u;
label_250990:
    // 0x250990: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x250990u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x250994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250998: 0x8de5fff4  lw          $a1, -0xC($t7)
    ctx->pc = 0x250998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x25099c: 0xc093938  jal         func_24E4E0
    ctx->pc = 0x25099Cu;
    SET_GPR_U32(ctx, 31, 0x2509A4u);
    ctx->pc = 0x2509A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25099Cu;
    // 0x2509a0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E4E0u, 0x25099Cu, 0x2509A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2509A4u;
label_2509a4:
    // 0x2509a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2509a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2509a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509ac: 0xc093a6c  jal         func_24E9B0
    ctx->pc = 0x2509ACu;
    SET_GPR_U32(ctx, 31, 0x2509B4u);
    ctx->pc = 0x2509B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2509ACu;
    // 0x2509b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x2509ACu, 0x2509B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2509B4u;
label_2509b4:
    // 0x2509b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2509b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509b8: 0xc0939e4  jal         func_24E790
    ctx->pc = 0x2509B8u;
    SET_GPR_U32(ctx, 31, 0x2509C0u);
    ctx->pc = 0x2509BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2509B8u;
    // 0x2509bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E790u, 0x2509B8u, 0x2509C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2509C0u;
label_2509c0:
    // 0x2509c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2509c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2509c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2509c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2509c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2509cc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2509ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2509d0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2509d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2509d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2509D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2509D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2509D4u;
        // 0x2509d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2509D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2509DCu;
    // 0x2509dc: 0x0  nop
    ctx->pc = 0x2509dcu;
    // NOP
    // 0x2509e0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2509e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2509e4: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2509e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2509e8: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x2509e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x2509ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2509ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2509F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2509ECu;
        // 0x2509f0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2509ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2509F4u;
    // 0x2509f4: 0x0  nop
    ctx->pc = 0x2509f4u;
    // NOP
    // 0x2509f8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2509f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2509fc: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2509fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x250a00: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x250a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x250a04: 0x3e00008  jr          $ra
    ctx->pc = 0x250A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250A04u;
        // 0x250a08: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250A0Cu;
    // 0x250a0c: 0x0  nop
    ctx->pc = 0x250a0cu;
    // NOP
label_250a10:
    // 0x250a10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x250a14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250a18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x250a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250a1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250a1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250a24: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x250a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a28: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x250a28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a2c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x250a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a30: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x250a30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a34: 0xc0944d4  jal         func_251350
    ctx->pc = 0x250A34u;
    SET_GPR_U32(ctx, 31, 0x250A3Cu);
    ctx->pc = 0x250A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250A34u;
    // 0x250a38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251350u, 0x250A34u, 0x250A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250A3Cu;
label_250a3c:
    // 0x250a3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x250a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a44: 0xc093590  jal         func_24D640
    ctx->pc = 0x250A44u;
    SET_GPR_U32(ctx, 31, 0x250A4Cu);
    ctx->pc = 0x250A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250A44u;
    // 0x250a48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x250A44u, 0x250A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250A4Cu;
label_250a4c:
    // 0x250a4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x250a4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250a50: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x250a50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250a54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250a58: 0x3e00008  jr          $ra
    ctx->pc = 0x250A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250A58u;
        // 0x250a5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250A60u;
}
