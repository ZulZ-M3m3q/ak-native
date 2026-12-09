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

// Function: sub_001922A8
// Address: 0x1922a8 - 0x192388
void sub_001922A8_0x1922a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001922A8_0x1922a8");
#endif

    switch (ctx->pc) {
        case 0x1922dcu: goto label_1922dc;
        case 0x1922e0u: goto label_1922e0;
        case 0x1922ecu: goto label_1922ec;
        case 0x192300u: goto label_192300;
        case 0x19230cu: goto label_19230c;
        case 0x192340u: goto label_192340;
        default: break;
    }

    ctx->pc = 0x1922a8u;

    // 0x1922a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1922a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1922ac: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1922acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1922b0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1922b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1922b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1922b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1922b8: 0x8c8f00b0  lw          $t7, 0xB0($a0)
    ctx->pc = 0x1922b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x1922bc: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1922BCu;
    {
        const bool branch_taken_0x1922bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1922C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1922BCu;
        // 0x1922c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1922bc) {
            ctx->pc = 0x1922ECu;
            goto label_1922ec;
        }
    }
    ctx->pc = 0x1922C4u;
    // 0x1922c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1922c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1922c8: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x1922c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x1922cc: 0x25efb81c  addiu       $t7, $t7, -0x47E4
    ctx->pc = 0x1922ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948892));
    // 0x1922d0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1922d0u;
    { uint32_t bits = FAST_READ32(0x37B81Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1922d4: 0xc064d5e  jal         func_193578
    ctx->pc = 0x1922D4u;
    SET_GPR_U32(ctx, 31, 0x1922DCu);
    ctx->pc = 0x1922D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1922D4u;
    // 0x1922d8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x193578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193578u, 0x1922D4u, 0x1922DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1922DCu;
label_1922dc:
    // 0x1922dc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1922dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1922e0:
    // 0x1922e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1922e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1922e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1922E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1922E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1922E4u;
        // 0x1922e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1922E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1922ECu;
label_1922ec:
    // 0x1922ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1922ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1922f0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1922f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1922f4: 0x25efb81c  addiu       $t7, $t7, -0x47E4
    ctx->pc = 0x1922f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948892));
    // 0x1922f8: 0xc064cc0  jal         func_193300
    ctx->pc = 0x1922F8u;
    SET_GPR_U32(ctx, 31, 0x192300u);
    ctx->pc = 0x1922FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1922F8u;
    // 0x1922fc: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x193300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193300u, 0x1922F8u, 0x192300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192300u;
label_192300:
    // 0x192300: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x192300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192304: 0xc064cc4  jal         func_193310
    ctx->pc = 0x192304u;
    SET_GPR_U32(ctx, 31, 0x19230Cu);
    ctx->pc = 0x192308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192304u;
    // 0x192308: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193310u, 0x192304u, 0x19230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19230Cu;
label_19230c:
    // 0x19230c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x19230Cu;
    {
        const bool branch_taken_0x19230c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19230Cu;
        // 0x192310: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19230c) {
            ctx->pc = 0x1922E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1922e0;
        }
    }
    ctx->pc = 0x192314u;
    // 0x192314: 0x0  nop
    ctx->pc = 0x192314u;
    // NOP
    // 0x192318: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19231c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19231cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192320: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x192320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x192324: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x192324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x192328: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x192328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19232c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19232cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x192330: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x192330u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192334: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x192334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192338: 0xc064584  jal         func_191610
    ctx->pc = 0x192338u;
    SET_GPR_U32(ctx, 31, 0x192340u);
    ctx->pc = 0x19233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192338u;
    // 0x19233c: 0x3a1001c0  xori        $s0, $s0, 0x1C0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)448);
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x192338u, 0x192340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192340u;
label_192340:
    // 0x192340: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x192340u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x192344: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192344u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192348: 0xae3000b0  sw          $s0, 0xB0($s1)
    ctx->pc = 0x192348u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 16));
    // 0x19234c: 0x25ef8ff0  addiu       $t7, $t7, -0x7010
    ctx->pc = 0x19234cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938608));
    // 0x192350: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x192350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x192354: 0xae2f0050  sw          $t7, 0x50($s1)
    ctx->pc = 0x192354u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 15));
    // 0x192358: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19235c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19235cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192360: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192360u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192364: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192364u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192368: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x192368u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19236c: 0x25ef86a0  addiu       $t7, $t7, -0x7960
    ctx->pc = 0x19236cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936224));
    // 0x192370: 0x240601c0  addiu       $a2, $zero, 0x1C0
    ctx->pc = 0x192370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x192374: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x192374u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x192378: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x192378u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19237c: 0x8064704  j           func_191C10
    ctx->pc = 0x19237Cu;
    ctx->pc = 0x192380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19237Cu;
    // 0x192380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x192384u;
    // 0x192384: 0x0  nop
    ctx->pc = 0x192384u;
    // NOP
    ctx->pc = 0x192388u;
}
