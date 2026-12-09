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

// Function: sub_00180388
// Address: 0x180388 - 0x180540
void sub_00180388_0x180388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180388_0x180388");
#endif

    switch (ctx->pc) {
        case 0x1803c0u: goto label_1803c0;
        case 0x180424u: goto label_180424;
        case 0x180450u: goto label_180450;
        case 0x18047cu: goto label_18047c;
        case 0x1804e4u: goto label_1804e4;
        default: break;
    }

    ctx->pc = 0x180388u;

    // 0x180388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x180388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18038c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x18038cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180390: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x180390u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x180394: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x180394u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x180398: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x180398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18039c: 0x25ef0240  addiu       $t7, $t7, 0x240
    ctx->pc = 0x18039cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x1803a0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1803a0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1803a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1803a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1803a8: 0x47140  sll         $t6, $a0, 5
    ctx->pc = 0x1803a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1803ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1803acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1803b0: 0x58c00  sll         $s1, $a1, 16
    ctx->pc = 0x1803b0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1803b4: 0x1cf8021  addu        $s0, $t6, $t7
    ctx->pc = 0x1803b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1803b8: 0xc0601dc  jal         func_180770
    ctx->pc = 0x1803B8u;
    SET_GPR_U32(ctx, 31, 0x1803C0u);
    ctx->pc = 0x1803BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1803B8u;
    // 0x1803bc: 0x118c03  sra         $s1, $s1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180770u, 0x1803B8u, 0x1803C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1803C0u;
label_1803c0:
    // 0x1803c0: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1803c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1803c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1803C4u;
    {
        const bool branch_taken_0x1803c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1803C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1803C4u;
        // 0x1803c8: 0x35ef0007  ori         $t7, $t7, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1803c4) {
            ctx->pc = 0x1803D8u;
            goto label_1803d8;
        }
    }
    ctx->pc = 0x1803CCu;
    // 0x1803cc: 0xa6110008  sh          $s1, 0x8($s0)
    ctx->pc = 0x1803ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 17));
    // 0x1803d0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1803d0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1803d4: 0xe6140004  swc1        $f20, 0x4($s0)
    ctx->pc = 0x1803d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_1803d8:
    // 0x1803d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1803d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1803dc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1803dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1803e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1803e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1803e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1803e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1803e8: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x1803e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1803ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1803ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1803F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1803ECu;
        // 0x1803f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1803ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1803F4u;
    // 0x1803f4: 0x0  nop
    ctx->pc = 0x1803f4u;
    // NOP
    // 0x1803f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1803f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1803fc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1803fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180400: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x180400u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x180404: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x180404u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x180408: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x180408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18040c: 0x25ef0240  addiu       $t7, $t7, 0x240
    ctx->pc = 0x18040cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x180410: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x180410u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x180414: 0x47140  sll         $t6, $a0, 5
    ctx->pc = 0x180414u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x180418: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x180418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18041c: 0xc0601dc  jal         func_180770
    ctx->pc = 0x18041Cu;
    SET_GPR_U32(ctx, 31, 0x180424u);
    ctx->pc = 0x180420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18041Cu;
    // 0x180420: 0x1cf8021  addu        $s0, $t6, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180770u, 0x18041Cu, 0x180424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180424u;
label_180424:
    // 0x180424: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x180424u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x180428: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x180428u;
    {
        const bool branch_taken_0x180428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180428u;
        // 0x18042c: 0x35ef0007  ori         $t7, $t7, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180428) {
            ctx->pc = 0x180438u;
            goto label_180438;
        }
    }
    ctx->pc = 0x180430u;
    // 0x180430: 0xe6140004  swc1        $f20, 0x4($s0)
    ctx->pc = 0x180430u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x180434: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x180434u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_180438:
    // 0x180438: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x180438u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18043c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x18043cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180440: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x180440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x180444: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x180444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x180448: 0x3e00008  jr          $ra
    ctx->pc = 0x180448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180448u;
        // 0x18044c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180450u;
label_180450:
    // 0x180450: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x180450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x180454: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x180454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180458: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x180458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18045c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x18045cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x180460: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x180460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x180464: 0x25ef0240  addiu       $t7, $t7, 0x240
    ctx->pc = 0x180464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x180468: 0x47140  sll         $t6, $a0, 5
    ctx->pc = 0x180468u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x18046c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18046cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x180470: 0x1cf8821  addu        $s1, $t6, $t7
    ctx->pc = 0x180470u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x180474: 0xc0601dc  jal         func_180770
    ctx->pc = 0x180474u;
    SET_GPR_U32(ctx, 31, 0x18047Cu);
    ctx->pc = 0x180478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180474u;
    // 0x180478: 0x58400  sll         $s0, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180770u, 0x180474u, 0x18047Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18047Cu;
label_18047c:
    // 0x18047c: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x18047cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x180480: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x180480u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x180484: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x180484u;
    {
        const bool branch_taken_0x180484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180484u;
        // 0x180488: 0x35ef0007  ori         $t7, $t7, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180484) {
            ctx->pc = 0x180494u;
            goto label_180494;
        }
    }
    ctx->pc = 0x18048Cu;
    // 0x18048c: 0xa6300008  sh          $s0, 0x8($s1)
    ctx->pc = 0x18048cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 16));
    // 0x180490: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x180490u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_180494:
    // 0x180494: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x180494u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180498: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x180498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18049c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18049cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1804a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1804a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1804a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1804A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1804A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1804A4u;
        // 0x1804a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1804A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1804ACu;
    // 0x1804ac: 0x0  nop
    ctx->pc = 0x1804acu;
    // NOP
    // 0x1804b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1804b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1804b4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1804b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1804b8: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x1804b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1804bc: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1804bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1804c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1804c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1804c4: 0x25ef0240  addiu       $t7, $t7, 0x240
    ctx->pc = 0x1804c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x1804c8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1804c8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1804cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1804ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1804d0: 0x47140  sll         $t6, $a0, 5
    ctx->pc = 0x1804d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1804d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1804d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1804d8: 0x1cf8021  addu        $s0, $t6, $t7
    ctx->pc = 0x1804d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1804dc: 0xc0601dc  jal         func_180770
    ctx->pc = 0x1804DCu;
    SET_GPR_U32(ctx, 31, 0x1804E4u);
    ctx->pc = 0x1804E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1804DCu;
    // 0x1804e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180770u, 0x1804DCu, 0x1804E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1804E4u;
label_1804e4:
    // 0x1804e4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1804e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1804e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1804E8u;
    {
        const bool branch_taken_0x1804e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1804ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1804E8u;
        // 0x1804ec: 0x35ef0007  ori         $t7, $t7, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1804e8) {
            ctx->pc = 0x180524u;
            goto label_180524;
        }
    }
    ctx->pc = 0x1804F0u;
    // 0x1804f0: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1804f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1804f4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1804f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1804f8: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1804f8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1804fc: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1804fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x180500: 0xa20f000c  sb          $t7, 0xC($s0)
    ctx->pc = 0x180500u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 15));
    // 0x180504: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x180504u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x180508: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x180508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x18050c: 0xe6140014  swc1        $f20, 0x14($s0)
    ctx->pc = 0x18050cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x180510: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x180510u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180514: 0x0  nop
    ctx->pc = 0x180514u;
    // NOP
    // 0x180518: 0x0  nop
    ctx->pc = 0x180518u;
    // NOP
    // 0x18051c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x18051cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x180520: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x180520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_180524:
    // 0x180524: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x180524u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180528: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x180528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18052c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18052cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x180530: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x180530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180534: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x180534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x180538: 0x3e00008  jr          $ra
    ctx->pc = 0x180538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180538u;
        // 0x18053c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180540u;
}
