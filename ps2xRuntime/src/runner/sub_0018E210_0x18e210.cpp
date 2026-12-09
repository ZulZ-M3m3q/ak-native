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

// Function: sub_0018E210
// Address: 0x18e210 - 0x18e2e8
void sub_0018E210_0x18e210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E210_0x18e210");
#endif

    switch (ctx->pc) {
        case 0x18e24cu: goto label_18e24c;
        case 0x18e25cu: goto label_18e25c;
        case 0x18e26cu: goto label_18e26c;
        case 0x18e288u: goto label_18e288;
        case 0x18e290u: goto label_18e290;
        case 0x18e2acu: goto label_18e2ac;
        default: break;
    }

    ctx->pc = 0x18e210u;

    // 0x18e210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18e210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18e214: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x18e214u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x18e218: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18e218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18e21c: 0x35ad0015  ori         $t5, $t5, 0x15
    ctx->pc = 0x18e21cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)21);
    // 0x18e220: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18e220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18e224: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18e224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18e228: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x18e228u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18e22c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18e22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18e230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18e230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e234: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x18e234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e238: 0x2e0f0040  sltiu       $t7, $s0, 0x40
    ctx->pc = 0x18e238u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x18e23c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x18E23Cu;
    {
        const bool branch_taken_0x18e23c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E23Cu;
        // 0x18e240: 0x30b1ffff  andi        $s1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e23c) {
            ctx->pc = 0x18E26Cu;
            goto label_18e26c;
        }
    }
    ctx->pc = 0x18E244u;
    // 0x18e244: 0xc061574  jal         func_1855D0
    ctx->pc = 0x18E244u;
    SET_GPR_U32(ctx, 31, 0x18E24Cu);
    ctx->pc = 0x1855D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855D0u, 0x18E244u, 0x18E24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E24Cu;
label_18e24c:
    // 0x18e24c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18E24Cu;
    {
        const bool branch_taken_0x18e24c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E24Cu;
        // 0x18e250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e24c) {
            ctx->pc = 0x18E264u;
            goto label_18e264;
        }
    }
    ctx->pc = 0x18E254u;
    // 0x18e254: 0xc0615f2  jal         func_1857C8
    ctx->pc = 0x18E254u;
    SET_GPR_U32(ctx, 31, 0x18E25Cu);
    ctx->pc = 0x1857C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1857C8u, 0x18E254u, 0x18E25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E25Cu;
label_18e25c:
    // 0x18e25c: 0x1c40000a  bgtz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18E25Cu;
    {
        const bool branch_taken_0x18e25c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x18E260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E25Cu;
        // 0x18e260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e25c) {
            ctx->pc = 0x18E288u;
            goto label_18e288;
        }
    }
    ctx->pc = 0x18E264u;
label_18e264:
    // 0x18e264: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x18e264u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x18e268: 0x35ad0016  ori         $t5, $t5, 0x16
    ctx->pc = 0x18e268u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)22);
label_18e26c:
    // 0x18e26c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18e26cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e270: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x18e270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e274: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18e274u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18e278: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18e278u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e27c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18e27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18e280: 0x3e00008  jr          $ra
    ctx->pc = 0x18E280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E280u;
        // 0x18e284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E288u;
label_18e288:
    // 0x18e288: 0xc061582  jal         func_185608
    ctx->pc = 0x18E288u;
    SET_GPR_U32(ctx, 31, 0x18E290u);
    ctx->pc = 0x185608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185608u, 0x18E288u, 0x18E290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E290u;
label_18e290:
    // 0x18e290: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x18e290u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x18e294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18e294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18e298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e29c: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x18E29Cu;
    {
        const bool branch_taken_0x18e29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E29Cu;
        // 0x18e2a0: 0x35ad0015  ori         $t5, $t5, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e29c) {
            ctx->pc = 0x18E26Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e26c;
        }
    }
    ctx->pc = 0x18E2A4u;
    // 0x18e2a4: 0xc0615ae  jal         func_1856B8
    ctx->pc = 0x18E2A4u;
    SET_GPR_U32(ctx, 31, 0x18E2ACu);
    ctx->pc = 0x1856B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856B8u, 0x18E2A4u, 0x18E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E2ACu;
label_18e2ac:
    // 0x18e2ac: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x18e2acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x18e2b0: 0x240e0018  addiu       $t6, $zero, 0x18
    ctx->pc = 0x18e2b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x18e2b4: 0x4f7818  mult        $t7, $v0, $t7
    ctx->pc = 0x18e2b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x18e2b8: 0x22e7018  mult        $t6, $s1, $t6
    ctx->pc = 0x18e2b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x18e2bc: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x18e2bcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x18e2c0: 0x35ad0011  ori         $t5, $t5, 0x11
    ctx->pc = 0x18e2c0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)17);
    // 0x18e2c4: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x18e2c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x18e2c8: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x18E2C8u;
    {
        const bool branch_taken_0x18e2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E2C8u;
        // 0x18e2cc: 0x20e2021  addu        $a0, $s0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e2c8) {
            ctx->pc = 0x18E26Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e26c;
        }
    }
    ctx->pc = 0x18E2D0u;
    // 0x18e2d0: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18e2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18e2d4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x18e2d4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e2d8: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x18e2d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x18e2dc: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x18E2DCu;
    {
        const bool branch_taken_0x18e2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E2DCu;
        // 0x18e2e0: 0xae4f0000  sw          $t7, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e2dc) {
            ctx->pc = 0x18E26Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e26c;
        }
    }
    ctx->pc = 0x18E2E4u;
    // 0x18e2e4: 0x0  nop
    ctx->pc = 0x18e2e4u;
    // NOP
    ctx->pc = 0x18e2e8u;
}
