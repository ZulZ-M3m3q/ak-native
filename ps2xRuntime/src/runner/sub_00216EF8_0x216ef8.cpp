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

// Function: sub_00216EF8
// Address: 0x216ef8 - 0x2170e0
void sub_00216EF8_0x216ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216EF8_0x216ef8");
#endif

    switch (ctx->pc) {
        case 0x216fa8u: goto label_216fa8;
        case 0x216facu: goto label_216fac;
        case 0x216fc8u: goto label_216fc8;
        case 0x216fe4u: goto label_216fe4;
        case 0x21700cu: goto label_21700c;
        case 0x21705cu: goto label_21705c;
        case 0x217064u: goto label_217064;
        case 0x21706cu: goto label_21706c;
        case 0x217088u: goto label_217088;
        case 0x217094u: goto label_217094;
        case 0x2170c4u: goto label_2170c4;
        default: break;
    }

    ctx->pc = 0x216ef8u;

    // 0x216ef8: 0x2c8d0010  sltiu       $t5, $a0, 0x10
    ctx->pc = 0x216ef8u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x216efc: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x216efcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x216f00: 0x1ed200b  movn        $a0, $t7, $t5
    ctx->pc = 0x216f00u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 15));
    // 0x216f04: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x216f04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x216f08: 0x8dcdbf5c  lw          $t5, -0x40A4($t6)
    ctx->pc = 0x216f08u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37BF5Cu));
    // 0x216f0c: 0x248fffff  addiu       $t7, $a0, -0x1
    ctx->pc = 0x216f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x216f10: 0x1af6006  srlv        $t4, $t7, $t5
    ctx->pc = 0x216f10u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 15), GPR_U32(ctx, 13) & 0x1F));
    // 0x216f14: 0x1180000d  beqz        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x216F14u;
    {
        const bool branch_taken_0x216f14 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x216F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216F14u;
        // 0x216f18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216f14) {
            ctx->pc = 0x216F4Cu;
            goto label_216f4c;
        }
    }
    ctx->pc = 0x216F1Cu;
    // 0x216f1c: 0x71806804  plzcw       $t5, $t4
    ctx->pc = 0x216f1cu;
    { uint64_t v = GPR_U64(ctx, 12); uint32_t lo = (uint32_t)(v & 0xFFFFFFFFu); uint32_t hi = (uint32_t)(v >> 32); uint64_t out = ((uint64_t)ps2_plzcw32(hi) << 32) | (uint64_t)ps2_plzcw32(lo); SET_GPR_U64(ctx, 13, out); }
    // 0x216f20: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x216f20u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x216f24: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x216f24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x216f28: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x216f28u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x216f2c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x216f2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x216f30: 0x1ed782f  dsubu       $t7, $t7, $t5
    ctx->pc = 0x216f30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) - GPR_U64(ctx, 13));
    // 0x216f34: 0x8dccbf6c  lw          $t4, -0x4094($t6)
    ctx->pc = 0x216f34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950764)));
    // 0x216f38: 0xf683c  dsll32      $t5, $t7, 0
    ctx->pc = 0x216f38u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) << (32 + 0));
    // 0x216f3c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x216f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216f40: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x216f40u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x216f44: 0x1ac602a  slt         $t4, $t5, $t4
    ctx->pc = 0x216f44u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x216f48: 0x1ac380b  movn        $a3, $t5, $t4
    ctx->pc = 0x216f48u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 13));
label_216f4c:
    // 0x216f4c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x216f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216f50: 0x10ef001d  beq         $a3, $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x216F50u;
    {
        const bool branch_taken_0x216f50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x216F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216F50u;
        // 0x216f54: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216f50) {
            ctx->pc = 0x216FC8u;
            goto label_216fc8;
        }
    }
    ctx->pc = 0x216F58u;
    // 0x216f58: 0x77880  sll         $t7, $a3, 2
    ctx->pc = 0x216f58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x216f5c: 0x8dcdbf74  lw          $t5, -0x408C($t6)
    ctx->pc = 0x216f5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950772)));
    // 0x216f60: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x216f60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x216f64: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x216f64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x216f68: 0x11c00017  beqz        $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x216F68u;
    {
        const bool branch_taken_0x216f68 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x216F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216F68u;
        // 0x216f6c: 0x1c0482d  daddu       $t1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216f68) {
            ctx->pc = 0x216FC8u;
            goto label_216fc8;
        }
    }
    ctx->pc = 0x216F70u;
    // 0x216f70: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x216f70u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x216f74: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x216f74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x216f78: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x216f78u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x216f7c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x216f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x216f80: 0x8d2e0008  lw          $t6, 0x8($t1)
    ctx->pc = 0x216f80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x216f84: 0x8decbf5c  lw          $t4, -0x40A4($t7)
    ctx->pc = 0x216f84u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x37BF5Cu));
    // 0x216f88: 0x8d6dbf70  lw          $t5, -0x4090($t3)
    ctx->pc = 0x216f88u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37BF70u));
    // 0x216f8c: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x216f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x216f90: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x216f90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216f94: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x216f94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x216f98: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x216f98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x216f9c: 0x1af6823  subu        $t5, $t5, $t7
    ctx->pc = 0x216f9cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x216fa0: 0x25adfff0  addiu       $t5, $t5, -0x10
    ctx->pc = 0x216fa0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967280));
    // 0x216fa4: 0xad6dbf70  sw          $t5, -0x4090($t3)
    ctx->pc = 0x216fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4294950768), GPR_U32(ctx, 13));
label_216fa8:
    // 0x216fa8: 0x77827  nor         $t7, $zero, $a3
    ctx->pc = 0x216fa8u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
label_216fac:
    // 0x216fac: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x216facu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
    // 0x216fb0: 0xef200b  movn        $a0, $a3, $t7
    ctx->pc = 0x216fb0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 7));
    // 0x216fb4: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x216fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x216fb8: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x216fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x216fbc: 0x25220010  addiu       $v0, $t1, 0x10
    ctx->pc = 0x216fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x216fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x216FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216FC0u;
        // 0x216fc4: 0xad20000c  sw          $zero, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216FC8u;
label_216fc8:
    // 0x216fc8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x216fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x216fcc: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x216fccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216fd0: 0x14ee003c  bne         $a3, $t6, . + 4 + (0x3C << 2)
    ctx->pc = 0x216FD0u;
    {
        const bool branch_taken_0x216fd0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 14));
        ctx->pc = 0x216FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216FD0u;
        // 0x216fd4: 0x8de9bf64  lw          $t1, -0x409C($t7) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950756)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216fd0) {
            ctx->pc = 0x2170C4u;
            goto label_2170c4;
        }
    }
    ctx->pc = 0x216FD8u;
    // 0x216fd8: 0x248e000f  addiu       $t6, $a0, 0xF
    ctx->pc = 0x216fd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x216fdc: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x216fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x216fe0: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x216fe0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_216fe4:
    // 0x216fe4: 0x25c80010  addiu       $t0, $t6, 0x10
    ctx->pc = 0x216fe4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x216fe8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x216fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x216fec: 0x8ccebf60  lw          $t6, -0x40A0($a2)
    ctx->pc = 0x216fecu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BF60u));
    // 0x216ff0: 0x1c8782b  sltu        $t7, $t6, $t0
    ctx->pc = 0x216ff0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x216ff4: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x216FF4u;
    {
        const bool branch_taken_0x216ff4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x216FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216FF4u;
        // 0x216ff8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ff4) {
            ctx->pc = 0x217094u;
            goto label_217094;
        }
    }
    ctx->pc = 0x216FFCu;
    // 0x216ffc: 0x8decbf58  lw          $t4, -0x40A8($t7)
    ctx->pc = 0x216ffcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950744)));
    // 0x217000: 0x11800018  beqz        $t4, . + 4 + (0x18 << 2)
    ctx->pc = 0x217000u;
    {
        const bool branch_taken_0x217000 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x217004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217000u;
        // 0x217004: 0x240bfff0  addiu       $t3, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217000) {
            ctx->pc = 0x217064u;
            goto label_217064;
        }
    }
    ctx->pc = 0x217008u;
    // 0x217008: 0x8d8d0008  lw          $t5, 0x8($t4)
    ctx->pc = 0x217008u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_21700c:
    // 0x21700c: 0x25af000f  addiu       $t7, $t5, 0xF
    ctx->pc = 0x21700cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 15));
    // 0x217010: 0x1eb7824  and         $t7, $t7, $t3
    ctx->pc = 0x217010u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 11));
    // 0x217014: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x217014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x217018: 0x1e87023  subu        $t6, $t7, $t0
    ctx->pc = 0x217018u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x21701c: 0x15c00013  bnez        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x21701Cu;
    {
        const bool branch_taken_0x21701c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x217020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21701Cu;
        // 0x217020: 0x2dcf0011  sltiu       $t7, $t6, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21701c) {
            ctx->pc = 0x21706Cu;
            goto label_21706c;
        }
    }
    ctx->pc = 0x217024u;
    // 0x217024: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x217024u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x217028: 0x51c00004  beql        $t6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x217028u;
    {
        const bool branch_taken_0x217028 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x217028) {
            ctx->pc = 0x21702Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217028u;
            // 0x21702c: 0x8d8b0000  lw          $t3, 0x0($t4) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21703Cu;
            goto label_21703c;
        }
    }
    ctx->pc = 0x217030u;
    // 0x217030: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x217030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x217034: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x217034u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x217038: 0x8d8b0000  lw          $t3, 0x0($t4)
    ctx->pc = 0x217038u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_21703c:
    // 0x21703c: 0x55600001  bnel        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21703Cu;
    {
        const bool branch_taken_0x21703c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x21703c) {
            ctx->pc = 0x217040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21703Cu;
            // 0x217040: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217044u;
            goto label_217044;
        }
    }
    ctx->pc = 0x217044u;
label_217044:
    // 0x217044: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x217044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x217048: 0x180482d  daddu       $t1, $t4, $zero
    ctx->pc = 0x217048u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21704c: 0x8deebf58  lw          $t6, -0x40A8($t7)
    ctx->pc = 0x21704cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BF58u));
    // 0x217050: 0x1cc6826  xor         $t5, $t6, $t4
    ctx->pc = 0x217050u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 12));
    // 0x217054: 0x16d700a  movz        $t6, $t3, $t5
    ctx->pc = 0x217054u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 11));
    // 0x217058: 0xadeebf58  sw          $t6, -0x40A8($t7)
    ctx->pc = 0x217058u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294950744), GPR_U32(ctx, 14));
label_21705c:
    // 0x21705c: 0x1580ffd3  bnez        $t4, . + 4 + (-0x2D << 2)
    ctx->pc = 0x21705Cu;
    {
        const bool branch_taken_0x21705c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x217060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21705Cu;
        // 0x217060: 0x77827  nor         $t7, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21705c) {
            ctx->pc = 0x216FACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216fac;
        }
    }
    ctx->pc = 0x217064u;
label_217064:
    // 0x217064: 0x3e00008  jr          $ra
    ctx->pc = 0x217064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217064u;
        // 0x217068: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21706Cu;
label_21706c:
    // 0x21706c: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x21706Cu;
    {
        const bool branch_taken_0x21706c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x21706c) {
            ctx->pc = 0x217070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21706Cu;
            // 0x217070: 0x1a87823  subu        $t7, $t5, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217088u;
            goto label_217088;
        }
    }
    ctx->pc = 0x217074u;
    // 0x217074: 0x8d8c0000  lw          $t4, 0x0($t4)
    ctx->pc = 0x217074u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x217078: 0x5580ffe4  bnel        $t4, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x217078u;
    {
        const bool branch_taken_0x217078 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x217078) {
            ctx->pc = 0x21707Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217078u;
            // 0x21707c: 0x8d8d0008  lw          $t5, 0x8($t4) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21700Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21700c;
        }
    }
    ctx->pc = 0x217080u;
    // 0x217080: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x217080u;
    {
        const bool branch_taken_0x217080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217080) {
            ctx->pc = 0x217064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217064;
        }
    }
    ctx->pc = 0x217088u;
label_217088:
    // 0x217088: 0x18e4821  addu        $t1, $t4, $t6
    ctx->pc = 0x217088u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x21708c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x21708Cu;
    {
        const bool branch_taken_0x21708c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21708Cu;
        // 0x217090: 0xad8f0008  sw          $t7, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21708c) {
            ctx->pc = 0x21705Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21705c;
        }
    }
    ctx->pc = 0x217094u;
label_217094:
    // 0x217094: 0x3c0a0038  lui         $t2, 0x38
    ctx->pc = 0x217094u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)56 << 16));
    // 0x217098: 0x1c87823  subu        $t7, $t6, $t0
    ctx->pc = 0x217098u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x21709c: 0x8d4dbf68  lw          $t5, -0x4098($t2)
    ctx->pc = 0x21709cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294950760)));
    // 0x2170a0: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x2170a0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x2170a4: 0x8d6ebf64  lw          $t6, -0x409C($t3)
    ctx->pc = 0x2170a4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BF64u));
    // 0x2170a8: 0x1ed602b  sltu        $t4, $t7, $t5
    ctx->pc = 0x2170a8u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x2170ac: 0xaccfbf60  sw          $t7, -0x40A0($a2)
    ctx->pc = 0x2170acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294950752), GPR_U32(ctx, 15));
    // 0x2170b0: 0x1ec680b  movn        $t5, $t7, $t4
    ctx->pc = 0x2170b0u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x2170b4: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x2170b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x2170b8: 0xad6ebf64  sw          $t6, -0x409C($t3)
    ctx->pc = 0x2170b8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4294950756), GPR_U32(ctx, 14));
    // 0x2170bc: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x2170BCu;
    {
        const bool branch_taken_0x2170bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2170C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2170BCu;
        // 0x2170c0: 0xad4dbf68  sw          $t5, -0x4098($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 4294950760), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2170bc) {
            ctx->pc = 0x216FA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216fa8;
        }
    }
    ctx->pc = 0x2170C4u;
label_2170c4:
    // 0x2170c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2170c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2170c8: 0x8deebf5c  lw          $t6, -0x40A4($t7)
    ctx->pc = 0x2170c8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BF5Cu));
    // 0x2170cc: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x2170ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x2170d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2170d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2170d4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x2170d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x2170d8: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x2170D8u;
    {
        const bool branch_taken_0x2170d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2170DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2170D8u;
        // 0x2170dc: 0x1cf7004  sllv        $t6, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2170d8) {
            ctx->pc = 0x216FE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216fe4;
        }
    }
    ctx->pc = 0x2170E0u;
}
