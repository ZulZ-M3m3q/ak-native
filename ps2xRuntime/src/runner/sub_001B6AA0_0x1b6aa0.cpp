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

// Function: sub_001B6AA0
// Address: 0x1b6aa0 - 0x1b6b20
void sub_001B6AA0_0x1b6aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6AA0_0x1b6aa0");
#endif

    switch (ctx->pc) {
        case 0x1b6ae8u: goto label_1b6ae8;
        case 0x1b6af4u: goto label_1b6af4;
        default: break;
    }

    ctx->pc = 0x1b6aa0u;

    // 0x1b6aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6aa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b6aa8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b6aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b6aac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b6aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b6ab0: 0x24900040  addiu       $s0, $a0, 0x40
    ctx->pc = 0x1b6ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1b6ab4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b6ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b6ab8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b6ab8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6abc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b6abcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6ac0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1b6ac0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b6ac4: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1b6ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b6ac8: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1b6ac8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1b6acc: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1B6ACCu;
    {
        const bool branch_taken_0x1b6acc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6ACCu;
        // 0x1b6ad0: 0x2406005b  addiu       $a2, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6acc) {
            ctx->pc = 0x1B6AFCu;
            goto label_1b6afc;
        }
    }
    ctx->pc = 0x1B6AD4u;
    // 0x1b6ad4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b6ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b6ad8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b6ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b6adc: 0x24a5d370  addiu       $a1, $a1, -0x2C90
    ctx->pc = 0x1b6adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955888));
    // 0x1b6ae0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B6AE0u;
    SET_GPR_U32(ctx, 31, 0x1B6AE8u);
    ctx->pc = 0x1B6AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6AE0u;
    // 0x1b6ae4: 0x2484d360  addiu       $a0, $a0, -0x2CA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B6AE0u, 0x1B6AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6AE8u;
label_1b6ae8:
    // 0x1b6ae8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b6ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b6aec: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B6AECu;
    SET_GPR_U32(ctx, 31, 0x1B6AF4u);
    ctx->pc = 0x1B6AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6AECu;
    // 0x1b6af0: 0x2484d3a0  addiu       $a0, $a0, -0x2C60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B6AECu, 0x1B6AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6AF4u;
label_1b6af4:
    // 0x1b6af4: 0x0  nop
    ctx->pc = 0x1b6af4u;
    // NOP
    // 0x1b6af8: 0xd  break       0
    ctx->pc = 0x1b6af8u;
    runtime->handleBreak(rdram, ctx);
label_1b6afc:
    // 0x1b6afc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6b00: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b6b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b6b04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b6b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6b08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b6b08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6b0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b6b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6b10: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b6b10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6b14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b6b14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b6b18: 0x8067f10  j           func_19FC40
    ctx->pc = 0x1B6B18u;
    ctx->pc = 0x1B6B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B18u;
    // 0x1b6b1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC40u;
    sub_0019FC40_0x19fc40(rdram, ctx, runtime); return;
    ctx->pc = 0x1B6B20u;
}
