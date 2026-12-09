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

// Function: sub_001992C8
// Address: 0x1992c8 - 0x199418
void sub_001992C8_0x1992c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001992C8_0x1992c8");
#endif

    switch (ctx->pc) {
        case 0x19932cu: goto label_19932c;
        case 0x199364u: goto label_199364;
        case 0x19938cu: goto label_19938c;
        case 0x199398u: goto label_199398;
        case 0x1993bcu: goto label_1993bc;
        case 0x1993f0u: goto label_1993f0;
        case 0x1993fcu: goto label_1993fc;
        default: break;
    }

    ctx->pc = 0x1992c8u;

    // 0x1992c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1992c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1992cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1992ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1992d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1992d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1992d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1992d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1992d8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1992d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1992dc: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x1992dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1992e0: 0x11a00013  beqz        $t5, . + 4 + (0x13 << 2)
    ctx->pc = 0x1992E0u;
    {
        const bool branch_taken_0x1992e0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1992E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1992E0u;
        // 0x1992e4: 0x3c11002e  lui         $s1, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1992e0) {
            ctx->pc = 0x199330u;
            goto label_199330;
        }
    }
    ctx->pc = 0x1992E8u;
    // 0x1992e8: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1992e8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1992ec: 0x26313c80  addiu       $s1, $s1, 0x3C80
    ctx->pc = 0x1992ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15488));
    // 0x1992f0: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1992f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1992f4: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x1992f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1992f8: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1992f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1992fc: 0x25ced728  addiu       $t6, $t6, -0x28D8
    ctx->pc = 0x1992fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956840));
    // 0x199300: 0xac900024  sw          $s0, 0x24($a0)
    ctx->pc = 0x199300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 16));
    // 0x199304: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x199304u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x199308: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x199308u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x19930c: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x19930cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x199310: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x199310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x199314: 0xae0d0004  sw          $t5, 0x4($s0)
    ctx->pc = 0x199314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 13));
    // 0x199318: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x199318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x19931c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x19931cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x199320: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x199320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x199324: 0xc0675c8  jal         func_19D720
    ctx->pc = 0x199324u;
    SET_GPR_U32(ctx, 31, 0x19932Cu);
    ctx->pc = 0x199328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199324u;
    // 0x199328: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D720u, 0x199324u, 0x19932Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19932Cu;
label_19932c:
    // 0x19932c: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x19932cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
label_199330:
    // 0x199330: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199330u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199334: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199334u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x199338: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19933c: 0x3e00008  jr          $ra
    ctx->pc = 0x19933Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19933Cu;
        // 0x199340: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19933Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199344u;
    // 0x199344: 0x0  nop
    ctx->pc = 0x199344u;
    // NOP
    // 0x199348: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19934c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19934cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x199350: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x199354: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x199358: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x199358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19935c: 0xc066322  jal         func_198C88
    ctx->pc = 0x19935Cu;
    SET_GPR_U32(ctx, 31, 0x199364u);
    ctx->pc = 0x199360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19935Cu;
    // 0x199360: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198C88u, 0x19935Cu, 0x199364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199364u;
label_199364:
    // 0x199364: 0x3c0e6c07  lui         $t6, 0x6C07
    ctx->pc = 0x199364u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)27655 << 16));
    // 0x199368: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x199368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x19936c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19936cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x199370: 0x35ce0019  ori         $t6, $t6, 0x19
    ctx->pc = 0x199370u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)25);
    // 0x199374: 0x35ef0015  ori         $t7, $t7, 0x15
    ctx->pc = 0x199374u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21);
    // 0x199378: 0xae0e000c  sw          $t6, 0xC($s0)
    ctx->pc = 0x199378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
    // 0x19937c: 0xfe0f0000  sd          $t7, 0x0($s0)
    ctx->pc = 0x19937cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 15));
    // 0x199380: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x199380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x199384: 0xc066346  jal         func_198D18
    ctx->pc = 0x199384u;
    SET_GPR_U32(ctx, 31, 0x19938Cu);
    ctx->pc = 0x199388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199384u;
    // 0x199388: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198D18u, 0x199384u, 0x19938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19938Cu;
label_19938c:
    // 0x19938c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x19938cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x199390: 0xc0675ec  jal         func_19D7B0
    ctx->pc = 0x199390u;
    SET_GPR_U32(ctx, 31, 0x199398u);
    ctx->pc = 0x199394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199390u;
    // 0x199394: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D7B0u, 0x199390u, 0x199398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199398u;
label_199398:
    // 0x199398: 0x8e2d0004  lw          $t5, 0x4($s1)
    ctx->pc = 0x199398u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x19939c: 0x3c0f6009  lui         $t7, 0x6009
    ctx->pc = 0x19939cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)24585 << 16));
    // 0x1993a0: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x1993a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
    // 0x1993a4: 0x26050084  addiu       $a1, $s0, 0x84
    ctx->pc = 0x1993a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x1993a8: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1993a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1993ac: 0xae0f0080  sw          $t7, 0x80($s0)
    ctx->pc = 0x1993acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 15));
    // 0x1993b0: 0xae0e007c  sw          $t6, 0x7C($s0)
    ctx->pc = 0x1993b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 14));
    // 0x1993b4: 0xc0675c8  jal         func_19D720
    ctx->pc = 0x1993B4u;
    SET_GPR_U32(ctx, 31, 0x1993BCu);
    ctx->pc = 0x1993B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1993B4u;
    // 0x1993b8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D720u, 0x1993B4u, 0x1993BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1993BCu;
label_1993bc:
    // 0x1993bc: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1993bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1993c0: 0x3c0ec0c0  lui         $t6, 0xC0C0
    ctx->pc = 0x1993c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)49344 << 16));
    // 0x1993c4: 0xae0f00a4  sw          $t7, 0xA4($s0)
    ctx->pc = 0x1993c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 15));
    // 0x1993c8: 0x3c0d780e  lui         $t5, 0x780E
    ctx->pc = 0x1993c8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)30734 << 16));
    // 0x1993cc: 0x35cec0c0  ori         $t6, $t6, 0xC0C0
    ctx->pc = 0x1993ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)49344);
    // 0x1993d0: 0x35ad0020  ori         $t5, $t5, 0x20
    ctx->pc = 0x1993d0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32);
    // 0x1993d4: 0x3c0f2000  lui         $t7, 0x2000
    ctx->pc = 0x1993d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
    // 0x1993d8: 0xae0e00ac  sw          $t6, 0xAC($s0)
    ctx->pc = 0x1993d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 14));
    // 0x1993dc: 0xae0f00a8  sw          $t7, 0xA8($s0)
    ctx->pc = 0x1993dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 15));
    // 0x1993e0: 0x260500b4  addiu       $a1, $s0, 0xB4
    ctx->pc = 0x1993e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    // 0x1993e4: 0xae0d00b0  sw          $t5, 0xB0($s0)
    ctx->pc = 0x1993e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 13));
    // 0x1993e8: 0xc066426  jal         func_199098
    ctx->pc = 0x1993E8u;
    SET_GPR_U32(ctx, 31, 0x1993F0u);
    ctx->pc = 0x1993ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1993E8u;
    // 0x1993ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199098u, 0x1993E8u, 0x1993F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1993F0u;
label_1993f0:
    // 0x1993f0: 0x26050108  addiu       $a1, $s0, 0x108
    ctx->pc = 0x1993f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
    // 0x1993f4: 0xc066482  jal         func_199208
    ctx->pc = 0x1993F4u;
    SET_GPR_U32(ctx, 31, 0x1993FCu);
    ctx->pc = 0x1993F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1993F4u;
    // 0x1993f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199208u, 0x1993F4u, 0x1993FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1993FCu;
label_1993fc:
    // 0x1993fc: 0xae00015c  sw          $zero, 0x15C($s0)
    ctx->pc = 0x1993fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 348), GPR_U32(ctx, 0));
    // 0x199400: 0x26020160  addiu       $v0, $s0, 0x160
    ctx->pc = 0x199400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 352));
    // 0x199404: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199404u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x199408: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199408u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19940c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19940cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199410: 0x3e00008  jr          $ra
    ctx->pc = 0x199410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199410u;
        // 0x199414: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199418u;
}
