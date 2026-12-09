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

// Function: sub_00181048
// Address: 0x181048 - 0x181138
void sub_00181048_0x181048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181048_0x181048");
#endif

    ctx->pc = 0x181048u;

    // 0x181048: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18104c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x18104cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x181050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181054: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x181054u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x181058: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x181058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18105c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x18105cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x181060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181064: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x181064u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x181068: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x181068u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x18106c: 0x8061bf2  j           func_186FC8
    ctx->pc = 0x18106Cu;
    ctx->pc = 0x181070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18106Cu;
    // 0x181070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186FC8u, 0x18106Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181074u;
    // 0x181074: 0x0  nop
    ctx->pc = 0x181074u;
    // NOP
    // 0x181078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18107c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x18107cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x181080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181084: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x181084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x181088: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x181088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18108c: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x18108cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x181090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181094: 0x8061c00  j           func_187000
    ctx->pc = 0x181094u;
    ctx->pc = 0x181098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181094u;
    // 0x181098: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187000u, 0x181094u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18109Cu;
    // 0x18109c: 0x0  nop
    ctx->pc = 0x18109cu;
    // NOP
    // 0x1810a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1810a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1810a4: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1810a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1810a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1810a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1810ac: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1810acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1810b0: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x1810b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x1810b4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1810b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1810b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1810b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1810bc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1810bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1810c0: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x1810c0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x1810c4: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x1810c4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x1810c8: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x1810c8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x1810cc: 0x8061c36  j           func_1870D8
    ctx->pc = 0x1810CCu;
    ctx->pc = 0x1810D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1810CCu;
    // 0x1810d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1870D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870D8u, 0x1810CCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1810D4u;
    // 0x1810d4: 0x0  nop
    ctx->pc = 0x1810d4u;
    // NOP
    // 0x1810d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1810d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1810dc: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1810dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1810e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1810e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1810e4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1810e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1810e8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1810e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1810ec: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x1810ecu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x1810f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1810f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1810f4: 0x8061c26  j           func_187098
    ctx->pc = 0x1810F4u;
    ctx->pc = 0x1810F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1810F4u;
    // 0x1810f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187098u, 0x1810F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1810FCu;
    // 0x1810fc: 0x0  nop
    ctx->pc = 0x1810fcu;
    // NOP
    // 0x181100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181104: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x181104u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x181108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18110c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x18110cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x181110: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x181110u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x181114: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x181114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x181118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18111c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x18111cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x181120: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x181120u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x181124: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x181124u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x181128: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x181128u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x18112c: 0x8061c68  j           func_1871A0
    ctx->pc = 0x18112Cu;
    ctx->pc = 0x181130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18112Cu;
    // 0x181130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1871A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1871A0u, 0x18112Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181134u;
    // 0x181134: 0x0  nop
    ctx->pc = 0x181134u;
    // NOP
    ctx->pc = 0x181138u;
}
