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

// Function: sub_001C6248
// Address: 0x1c6248 - 0x1c633c
void sub_001C6248_0x1c6248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6248_0x1c6248");
#endif

    switch (ctx->pc) {
        case 0x1c6284u: goto label_1c6284;
        case 0x1c62a8u: goto label_1c62a8;
        case 0x1c62c4u: goto label_1c62c4;
        case 0x1c62dcu: goto label_1c62dc;
        case 0x1c6300u: goto label_1c6300;
        case 0x1c630cu: goto label_1c630c;
        case 0x1c6318u: goto label_1c6318;
        default: break;
    }

    ctx->pc = 0x1c6248u;

    // 0x1c6248: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c6248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c624c: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1c624cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x1c6250: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c6250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1c6254: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c6254u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6258: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c6258u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c625c: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x1c625cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
    // 0x1c6260: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c6260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6264: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c6264u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c6268: 0x27cf0008  addiu       $t7, $fp, 0x8
    ctx->pc = 0x1c6268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x1c626c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c626cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c6270: 0xafc00020  sw          $zero, 0x20($fp)
    ctx->pc = 0x1c6270u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 0));
    // 0x1c6274: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c6274u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c6278: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c6278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c627c: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C627Cu;
    SET_GPR_U32(ctx, 31, 0x1C6284u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C627Cu, 0x1C6284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6284u;
label_1c6284:
    // 0x1c6284: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6284u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6288: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c6288u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c628c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c628cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6290: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6290u;
    {
        const bool branch_taken_0x1c6290 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c6290) {
            ctx->pc = 0x1C62C4u;
            goto label_1c62c4;
        }
    }
    ctx->pc = 0x1C6298u;
    // 0x1c6298: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c6298u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c629c: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c629cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c62a0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C62A0u;
    SET_GPR_U32(ctx, 31, 0x1C62A8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C62A0u, 0x1C62A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C62A8u;
label_1c62a8:
    // 0x1c62a8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c62a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c62ac: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c62acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1c62b0: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1c62b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1c62b4: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c62b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c62b8: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c62b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1c62bc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C62BCu;
    {
        const bool branch_taken_0x1c62bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c62bc) {
            ctx->pc = 0x1C6320u;
            goto label_1c6320;
        }
    }
    ctx->pc = 0x1C62C4u;
label_1c62c4:
    // 0x1c62c4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c62c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c62c8: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1c62c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1c62cc: 0x24a58704  addiu       $a1, $a1, -0x78FC
    ctx->pc = 0x1c62ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936324));
    // 0x1c62d0: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c62d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c62d4: 0xc0718cf  jal         func_1C633C
    ctx->pc = 0x1C62D4u;
    SET_GPR_U32(ctx, 31, 0x1C62DCu);
    ctx->pc = 0x1C633Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C633Cu, 0x1C62D4u, 0x1C62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C62DCu;
label_1c62dc:
    // 0x1c62dc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c62dcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c62e0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c62e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c62e4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c62e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c62e8: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C62E8u;
    {
        const bool branch_taken_0x1c62e8 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c62e8) {
            ctx->pc = 0x1C6300u;
            goto label_1c6300;
        }
    }
    ctx->pc = 0x1C62F0u;
    // 0x1c62f0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c62f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c62f4: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c62f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1c62f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C62F8u;
    {
        const bool branch_taken_0x1c62f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c62f8) {
            ctx->pc = 0x1C6320u;
            goto label_1c6320;
        }
    }
    ctx->pc = 0x1C6300u;
label_1c6300:
    // 0x1c6300: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1c6300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6304: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C6304u;
    SET_GPR_U32(ctx, 31, 0x1C630Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C6304u, 0x1C630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C630Cu;
label_1c630c:
    // 0x1c630c: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1c630cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6310: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C6310u;
    SET_GPR_U32(ctx, 31, 0x1C6318u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C6310u, 0x1C6318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6318u;
label_1c6318:
    // 0x1c6318: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c6318u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c631c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c631cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c6320:
    // 0x1c6320: 0x8fc20030  lw          $v0, 0x30($fp)
    ctx->pc = 0x1c6320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1c6324: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c6324u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6328: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1c6328u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c632c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c632cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c6330: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c6330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c6334: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C633Cu;
}
