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

// Function: sub_00247288
// Address: 0x247288 - 0x247318
void sub_00247288_0x247288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247288_0x247288");
#endif

    switch (ctx->pc) {
        case 0x247288u: goto label_247288;
        case 0x24728cu: goto label_24728c;
        case 0x247290u: goto label_247290;
        case 0x247294u: goto label_247294;
        case 0x247298u: goto label_247298;
        case 0x24729cu: goto label_24729c;
        case 0x2472a0u: goto label_2472a0;
        case 0x2472a4u: goto label_2472a4;
        case 0x2472a8u: goto label_2472a8;
        case 0x2472acu: goto label_2472ac;
        case 0x2472b0u: goto label_2472b0;
        case 0x2472b4u: goto label_2472b4;
        case 0x2472b8u: goto label_2472b8;
        case 0x2472bcu: goto label_2472bc;
        case 0x2472c0u: goto label_2472c0;
        case 0x2472c4u: goto label_2472c4;
        case 0x2472c8u: goto label_2472c8;
        case 0x2472ccu: goto label_2472cc;
        case 0x2472d0u: goto label_2472d0;
        case 0x2472d4u: goto label_2472d4;
        case 0x2472d8u: goto label_2472d8;
        case 0x2472dcu: goto label_2472dc;
        case 0x2472e0u: goto label_2472e0;
        case 0x2472e4u: goto label_2472e4;
        case 0x2472e8u: goto label_2472e8;
        case 0x2472ecu: goto label_2472ec;
        case 0x2472f0u: goto label_2472f0;
        case 0x2472f4u: goto label_2472f4;
        case 0x2472f8u: goto label_2472f8;
        case 0x2472fcu: goto label_2472fc;
        case 0x247300u: goto label_247300;
        case 0x247304u: goto label_247304;
        case 0x247308u: goto label_247308;
        case 0x24730cu: goto label_24730c;
        case 0x247310u: goto label_247310;
        case 0x247314u: goto label_247314;
        default: break;
    }

    ctx->pc = 0x247288u;

label_247288:
    // 0x247288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_24728c:
    // 0x24728c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24728cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_247290:
    // 0x247290: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247294:
    // 0x247294: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x247294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247298:
    // 0x247298: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247298u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24729c:
    // 0x24729c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24729cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2472a0:
    // 0x2472a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2472a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2472a4:
    // 0x2472a4: 0xc08f07c  jal         func_23C1F0
label_2472a8:
    if (ctx->pc == 0x2472A8u) {
        ctx->pc = 0x2472A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472A4u;
        // 0x2472a8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2472ACu;
        goto label_2472ac;
    }
    ctx->pc = 0x2472A4u;
    SET_GPR_U32(ctx, 31, 0x2472ACu);
    ctx->pc = 0x2472A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2472A4u;
    // 0x2472a8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2472A4u, 0x2472ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2472ACu;
label_2472ac:
    // 0x2472ac: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x2472acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_2472b0:
    // 0x2472b0: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x2472b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2472b4:
    // 0x2472b4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2472b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2472b8:
    // 0x2472b8: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2472b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2472bc:
    // 0x2472bc: 0x1e0f809  jalr        $t7
label_2472c0:
    if (ctx->pc == 0x2472C0u) {
        ctx->pc = 0x2472C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472BCu;
        // 0x2472c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2472C4u;
        goto label_2472c4;
    }
    ctx->pc = 0x2472BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2472C4u);
        ctx->pc = 0x2472C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472BCu;
        // 0x2472c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2472BCu, 0x2472C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2472C4u;
label_2472c4:
    // 0x2472c4: 0xc07ca96  jal         func_1F2A58
label_2472c8:
    if (ctx->pc == 0x2472C8u) {
        ctx->pc = 0x2472C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472C4u;
        // 0x2472c8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2472CCu;
        goto label_2472cc;
    }
    ctx->pc = 0x2472C4u;
    SET_GPR_U32(ctx, 31, 0x2472CCu);
    ctx->pc = 0x2472C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2472C4u;
    // 0x2472c8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2A58u, 0x2472C4u, 0x2472CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2472CCu;
label_2472cc:
    // 0x2472cc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2472ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2472d0:
    // 0x2472d0: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x2472d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_2472d4:
    // 0x2472d4: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x2472d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_2472d8:
    // 0x2472d8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2472d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2472dc:
    // 0x2472dc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2472dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_2472e0:
    // 0x2472e0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2472e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2472e4:
    // 0x2472e4: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x2472e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_2472e8:
    // 0x2472e8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2472e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2472ec:
    // 0x2472ec: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2472ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2472f0:
    // 0x2472f0: 0x1c0f809  jalr        $t6
label_2472f4:
    if (ctx->pc == 0x2472F4u) {
        ctx->pc = 0x2472F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472F0u;
        // 0x2472f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2472F8u;
        goto label_2472f8;
    }
    ctx->pc = 0x2472F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2472F8u);
        ctx->pc = 0x2472F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472F0u;
        // 0x2472f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2472F0u, 0x2472F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2472F8u;
label_2472f8:
    // 0x2472f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2472f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2472fc:
    // 0x2472fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2472fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247300:
    // 0x247300: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247300u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247304:
    // 0x247304: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x247304u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_247308:
    // 0x247308: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x247308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_24730c:
    // 0x24730c: 0x3e00008  jr          $ra
label_247310:
    if (ctx->pc == 0x247310u) {
        ctx->pc = 0x247310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24730Cu;
        // 0x247310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247314u;
        goto label_247314;
    }
    ctx->pc = 0x24730Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24730Cu;
        // 0x247310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24730Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247314u;
label_247314:
    // 0x247314: 0x0  nop
    ctx->pc = 0x247314u;
    // NOP
    ctx->pc = 0x247318u;
}
