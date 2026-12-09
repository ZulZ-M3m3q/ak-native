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

// Function: sub_00103880
// Address: 0x103880 - 0x103a18
void sub_00103880_0x103880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103880_0x103880");
#endif

    switch (ctx->pc) {
        case 0x1038e0u: goto label_1038e0;
        case 0x1038e4u: goto label_1038e4;
        case 0x1038f4u: goto label_1038f4;
        case 0x103908u: goto label_103908;
        case 0x103984u: goto label_103984;
        case 0x103994u: goto label_103994;
        case 0x1039a4u: goto label_1039a4;
        case 0x1039b4u: goto label_1039b4;
        case 0x1039c4u: goto label_1039c4;
        case 0x1039e4u: goto label_1039e4;
        case 0x103a04u: goto label_103a04;
        case 0x103a10u: goto label_103a10;
        default: break;
    }

    ctx->pc = 0x103880u;

    // 0x103880: 0x27bdf5d0  addiu       $sp, $sp, -0xA30
    ctx->pc = 0x103880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964688));
    // 0x103884: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x103884u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103888: 0xffb10a08  sd          $s1, 0xA08($sp)
    ctx->pc = 0x103888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2568), GPR_U64(ctx, 17));
    // 0x10388c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10388cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103890: 0xffb20a10  sd          $s2, 0xA10($sp)
    ctx->pc = 0x103890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2576), GPR_U64(ctx, 18));
    // 0x103894: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x103894u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x103898: 0xffb30a18  sd          $s3, 0xA18($sp)
    ctx->pc = 0x103898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2584), GPR_U64(ctx, 19));
    // 0x10389c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10389cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1038a0: 0x249204f4  addiu       $s2, $a0, 0x4F4
    ctx->pc = 0x1038a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 1268));
    // 0x1038a4: 0xffb00a00  sd          $s0, 0xA00($sp)
    ctx->pc = 0x1038a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2560), GPR_U64(ctx, 16));
    // 0x1038a8: 0xffb40a20  sd          $s4, 0xA20($sp)
    ctx->pc = 0x1038a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2592), GPR_U64(ctx, 20));
    // 0x1038ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1038acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1038b0: 0xffbf0a28  sd          $ra, 0xA28($sp)
    ctx->pc = 0x1038b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2600), GPR_U64(ctx, 31));
    // 0x1038b4: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1038B4u;
    {
        const bool branch_taken_0x1038b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1038B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1038B4u;
        // 0x1038b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1038b4) {
            ctx->pc = 0x1038C0u;
            goto label_1038c0;
        }
    }
    ctx->pc = 0x1038BCu;
    // 0x1038bc: 0x8e330090  lw          $s3, 0x90($s1)
    ctx->pc = 0x1038bcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
label_1038c0:
    // 0x1038c0: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1038C0u;
    {
        const bool branch_taken_0x1038c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1038C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1038C0u;
        // 0x1038c4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1038c0) {
            ctx->pc = 0x1038CCu;
            goto label_1038cc;
        }
    }
    ctx->pc = 0x1038C8u;
    // 0x1038c8: 0x8e3404f0  lw          $s4, 0x4F0($s1)
    ctx->pc = 0x1038c8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1264)));
label_1038cc:
    // 0x1038cc: 0x51e0004d  beql        $t7, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x1038CCu;
    {
        const bool branch_taken_0x1038cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1038cc) {
            ctx->pc = 0x1038D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1038CCu;
            // 0x1038d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x103A04u;
            goto label_103a04;
        }
    }
    ctx->pc = 0x1038D4u;
    // 0x1038d4: 0x24060a00  addiu       $a2, $zero, 0xA00
    ctx->pc = 0x1038d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    // 0x1038d8: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1038D8u;
    SET_GPR_U32(ctx, 31, 0x1038E0u);
    ctx->pc = 0x1038DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1038D8u;
    // 0x1038dc: 0x263204f4  addiu       $s2, $s1, 0x4F4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1038D8u, 0x1038E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1038E0u;
label_1038e0:
    // 0x1038e0: 0x26300048  addiu       $s0, $s1, 0x48
    ctx->pc = 0x1038e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
label_1038e4:
    // 0x1038e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1038e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1038e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1038e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1038ec: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1038ECu;
    SET_GPR_U32(ctx, 31, 0x1038F4u);
    ctx->pc = 0x1038F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1038ECu;
    // 0x1038f0: 0x24060eb0  addiu       $a2, $zero, 0xEB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1038ECu, 0x1038F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1038F4u;
label_1038f4:
    // 0x1038f4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1038f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1038f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1038f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1038fc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1038fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x103900: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x103900u;
    SET_GPR_U32(ctx, 31, 0x103908u);
    ctx->pc = 0x103904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103900u;
    // 0x103904: 0x24a59bc8  addiu       $a1, $a1, -0x6438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x103900u, 0x103908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103908u;
label_103908:
    // 0x103908: 0x240f02bc  addiu       $t7, $zero, 0x2BC
    ctx->pc = 0x103908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 700));
    // 0x10390c: 0xae330090  sw          $s3, 0x90($s1)
    ctx->pc = 0x10390cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 19));
    // 0x103910: 0xa62f004c  sh          $t7, 0x4C($s1)
    ctx->pc = 0x103910u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 76), (uint16_t)GPR_U32(ctx, 15));
    // 0x103914: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x103914u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x103918: 0x240e0175  addiu       $t6, $zero, 0x175
    ctx->pc = 0x103918u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 373));
    // 0x10391c: 0xae2d008c  sw          $t5, 0x8C($s1)
    ctx->pc = 0x10391cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 13));
    // 0x103920: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x103920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x103924: 0xa62e004e  sh          $t6, 0x4E($s1)
    ctx->pc = 0x103924u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 78), (uint16_t)GPR_U32(ctx, 14));
    // 0x103928: 0xae2f0060  sw          $t7, 0x60($s1)
    ctx->pc = 0x103928u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 15));
    // 0x10392c: 0x262400a0  addiu       $a0, $s1, 0xA0
    ctx->pc = 0x10392cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x103930: 0xae2d0050  sw          $t5, 0x50($s1)
    ctx->pc = 0x103930u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 13));
    // 0x103934: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x103934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103938: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x103938u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x10393c: 0xae2d0054  sw          $t5, 0x54($s1)
    ctx->pc = 0x10393cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 13));
    // 0x103940: 0xae2f0070  sw          $t7, 0x70($s1)
    ctx->pc = 0x103940u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 15));
    // 0x103944: 0x24060078  addiu       $a2, $zero, 0x78
    ctx->pc = 0x103944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x103948: 0xae2d005c  sw          $t5, 0x5C($s1)
    ctx->pc = 0x103948u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 13));
    // 0x10394c: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x10394cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x103950: 0xae2d0064  sw          $t5, 0x64($s1)
    ctx->pc = 0x103950u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 13));
    // 0x103954: 0xae2f0074  sw          $t7, 0x74($s1)
    ctx->pc = 0x103954u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 15));
    // 0x103958: 0xae2d006c  sw          $t5, 0x6C($s1)
    ctx->pc = 0x103958u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 13));
    // 0x10395c: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x10395cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x103960: 0xae2d0078  sw          $t5, 0x78($s1)
    ctx->pc = 0x103960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 13));
    // 0x103964: 0xae2f007c  sw          $t7, 0x7C($s1)
    ctx->pc = 0x103964u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 15));
    // 0x103968: 0xae2d0080  sw          $t5, 0x80($s1)
    ctx->pc = 0x103968u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 13));
    // 0x10396c: 0xae2d0088  sw          $t5, 0x88($s1)
    ctx->pc = 0x10396cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 13));
    // 0x103970: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x103970u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
    // 0x103974: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x103974u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
    // 0x103978: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x103978u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
    // 0x10397c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x10397Cu;
    SET_GPR_U32(ctx, 31, 0x103984u);
    ctx->pc = 0x103980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10397Cu;
    // 0x103980: 0xae200094  sw          $zero, 0x94($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x10397Cu, 0x103984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103984u;
label_103984:
    // 0x103984: 0x26240118  addiu       $a0, $s1, 0x118
    ctx->pc = 0x103984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 280));
    // 0x103988: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x103988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10398c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x10398Cu;
    SET_GPR_U32(ctx, 31, 0x103994u);
    ctx->pc = 0x103990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10398Cu;
    // 0x103990: 0x240602d0  addiu       $a2, $zero, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x10398Cu, 0x103994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103994u;
label_103994:
    // 0x103994: 0x26240488  addiu       $a0, $s1, 0x488
    ctx->pc = 0x103994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1160));
    // 0x103998: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x103998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10399c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x10399Cu;
    SET_GPR_U32(ctx, 31, 0x1039A4u);
    ctx->pc = 0x1039A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10399Cu;
    // 0x1039a0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x10399Cu, 0x1039A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1039A4u;
label_1039a4:
    // 0x1039a4: 0xae2004ec  sw          $zero, 0x4EC($s1)
    ctx->pc = 0x1039a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1260), GPR_U32(ctx, 0));
    // 0x1039a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1039a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1039ac: 0xc040eb0  jal         func_103AC0
    ctx->pc = 0x1039ACu;
    SET_GPR_U32(ctx, 31, 0x1039B4u);
    ctx->pc = 0x1039B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1039ACu;
    // 0x1039b0: 0xae200ef4  sw          $zero, 0xEF4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3828), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103AC0u, 0x1039ACu, 0x1039B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1039B4u;
label_1039b4:
    // 0x1039b4: 0x26240ef8  addiu       $a0, $s1, 0xEF8
    ctx->pc = 0x1039b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3832));
    // 0x1039b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1039b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1039bc: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1039BCu;
    SET_GPR_U32(ctx, 31, 0x1039C4u);
    ctx->pc = 0x1039C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1039BCu;
    // 0x1039c0: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1039BCu, 0x1039C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1039C4u;
label_1039c4:
    // 0x1039c4: 0xae3404f0  sw          $s4, 0x4F0($s1)
    ctx->pc = 0x1039c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1264), GPR_U32(ctx, 20));
    // 0x1039c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1039c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1039cc: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1039ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1039d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1039d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1039d4: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x1039d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x1039d8: 0x24060a00  addiu       $a2, $zero, 0xA00
    ctx->pc = 0x1039d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    // 0x1039dc: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1039DCu;
    SET_GPR_U32(ctx, 31, 0x1039E4u);
    ctx->pc = 0x1039E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1039DCu;
    // 0x1039e0: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1039DCu, 0x1039E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1039E4u;
label_1039e4:
    // 0x1039e4: 0xdfb00a00  ld          $s0, 0xA00($sp)
    ctx->pc = 0x1039e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 2560)));
    // 0x1039e8: 0xdfb10a08  ld          $s1, 0xA08($sp)
    ctx->pc = 0x1039e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 2568)));
    // 0x1039ec: 0xdfb20a10  ld          $s2, 0xA10($sp)
    ctx->pc = 0x1039ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 2576)));
    // 0x1039f0: 0xdfb30a18  ld          $s3, 0xA18($sp)
    ctx->pc = 0x1039f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 2584)));
    // 0x1039f4: 0xdfb40a20  ld          $s4, 0xA20($sp)
    ctx->pc = 0x1039f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 2592)));
    // 0x1039f8: 0xdfbf0a28  ld          $ra, 0xA28($sp)
    ctx->pc = 0x1039f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2600)));
    // 0x1039fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1039FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1039FCu;
        // 0x103a00: 0x27bd0a30  addiu       $sp, $sp, 0xA30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1039FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103A04u;
label_103a04:
    // 0x103a04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x103a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a08: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x103A08u;
    SET_GPR_U32(ctx, 31, 0x103A10u);
    ctx->pc = 0x103A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A08u;
    // 0x103a0c: 0x24060a00  addiu       $a2, $zero, 0xA00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x103A08u, 0x103A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A10u;
label_103a10:
    // 0x103a10: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x103A10u;
    {
        const bool branch_taken_0x103a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103A10u;
        // 0x103a14: 0x26300048  addiu       $s0, $s1, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103a10) {
            ctx->pc = 0x1038E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1038e4;
        }
    }
    ctx->pc = 0x103A18u;
}
