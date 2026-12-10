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

// Function: sub_001DB340
// Address: 0x1db340 - 0x1db410
void sub_001DB340_0x1db340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB340_0x1db340");
#endif

    switch (ctx->pc) {
        case 0x1db37cu: goto label_1db37c;
        default: break;
    }

    ctx->pc = 0x1db340u;

    // 0x1db340: 0x908300a4  lbu         $v1, 0xA4($a0)
    ctx->pc = 0x1db340u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 164)));
    // 0x1db344: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1db344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1db348: 0x5060000c  beql        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1DB348u;
    {
        const bool branch_taken_0x1db348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db348) {
            ctx->pc = 0x1DB34Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB348u;
            // 0x1db34c: 0x90a80000  lbu         $t0, 0x0($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB37Cu;
            goto label_1db37c;
        }
    }
    ctx->pc = 0x1DB350u;
    // 0x1db350: 0x938880b4  lbu         $t0, -0x7F4C($gp)
    ctx->pc = 0x1db350u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934708)));
    // 0x1db354: 0x938780b5  lbu         $a3, -0x7F4B($gp)
    ctx->pc = 0x1db354u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934709)));
    // 0x1db358: 0x938680b6  lbu         $a2, -0x7F4A($gp)
    ctx->pc = 0x1db358u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934710)));
    // 0x1db35c: 0x938380b7  lbu         $v1, -0x7F49($gp)
    ctx->pc = 0x1db35cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934711)));
    // 0x1db360: 0xa0880090  sb          $t0, 0x90($a0)
    ctx->pc = 0x1db360u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 144), (uint8_t)GPR_U32(ctx, 8));
    // 0x1db364: 0xa0870091  sb          $a3, 0x91($a0)
    ctx->pc = 0x1db364u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 145), (uint8_t)GPR_U32(ctx, 7));
    // 0x1db368: 0xa0860092  sb          $a2, 0x92($a0)
    ctx->pc = 0x1db368u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 146), (uint8_t)GPR_U32(ctx, 6));
    // 0x1db36c: 0xa0830093  sb          $v1, 0x93($a0)
    ctx->pc = 0x1db36cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 147), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db370: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1db370u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1db374: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB374u;
    {
        const bool branch_taken_0x1db374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB374u;
        // 0x1db378: 0xa0830093  sb          $v1, 0x93($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 147), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db374) {
            ctx->pc = 0x1DB398u;
            goto label_1db398;
        }
    }
    ctx->pc = 0x1DB37Cu;
label_1db37c:
    // 0x1db37c: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x1db37cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1db380: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x1db380u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1db384: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1db384u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1db388: 0xa0880090  sb          $t0, 0x90($a0)
    ctx->pc = 0x1db388u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 144), (uint8_t)GPR_U32(ctx, 8));
    // 0x1db38c: 0xa0870091  sb          $a3, 0x91($a0)
    ctx->pc = 0x1db38cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 145), (uint8_t)GPR_U32(ctx, 7));
    // 0x1db390: 0xa0860092  sb          $a2, 0x92($a0)
    ctx->pc = 0x1db390u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 146), (uint8_t)GPR_U32(ctx, 6));
    // 0x1db394: 0xa0830093  sb          $v1, 0x93($a0)
    ctx->pc = 0x1db394u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 147), (uint8_t)GPR_U32(ctx, 3));
label_1db398:
    // 0x1db398: 0x90850090  lbu         $a1, 0x90($a0)
    ctx->pc = 0x1db398u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x1db39c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1db39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db3a0: 0x54a30002  bnel        $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DB3A0u;
    {
        const bool branch_taken_0x1db3a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1db3a0) {
            ctx->pc = 0x1DB3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB3A0u;
            // 0x1db3a4: 0x51843  sra         $v1, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB3ACu;
            goto label_1db3ac;
        }
    }
    ctx->pc = 0x1DB3A8u;
    // 0x1db3a8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1db3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1db3ac:
    // 0x1db3ac: 0xa0830098  sb          $v1, 0x98($a0)
    ctx->pc = 0x1db3acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 152), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db3b0: 0x90850091  lbu         $a1, 0x91($a0)
    ctx->pc = 0x1db3b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 145)));
    // 0x1db3b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1db3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db3b8: 0x54a30002  bnel        $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DB3B8u;
    {
        const bool branch_taken_0x1db3b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1db3b8) {
            ctx->pc = 0x1DB3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB3B8u;
            // 0x1db3bc: 0x51843  sra         $v1, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB3C4u;
            goto label_1db3c4;
        }
    }
    ctx->pc = 0x1DB3C0u;
    // 0x1db3c0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1db3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1db3c4:
    // 0x1db3c4: 0xa0830099  sb          $v1, 0x99($a0)
    ctx->pc = 0x1db3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 153), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db3c8: 0x90850092  lbu         $a1, 0x92($a0)
    ctx->pc = 0x1db3c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 146)));
    // 0x1db3cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1db3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db3d0: 0x54a30002  bnel        $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DB3D0u;
    {
        const bool branch_taken_0x1db3d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1db3d0) {
            ctx->pc = 0x1DB3D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB3D0u;
            // 0x1db3d4: 0x51843  sra         $v1, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB3DCu;
            goto label_1db3dc;
        }
    }
    ctx->pc = 0x1DB3D8u;
    // 0x1db3d8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1db3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1db3dc:
    // 0x1db3dc: 0xa083009a  sb          $v1, 0x9A($a0)
    ctx->pc = 0x1db3dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 154), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db3e0: 0x90850093  lbu         $a1, 0x93($a0)
    ctx->pc = 0x1db3e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 147)));
    // 0x1db3e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1db3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db3e8: 0x54a30002  bnel        $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DB3E8u;
    {
        const bool branch_taken_0x1db3e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1db3e8) {
            ctx->pc = 0x1DB3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB3E8u;
            // 0x1db3ec: 0x51843  sra         $v1, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB3F4u;
            goto label_1db3f4;
        }
    }
    ctx->pc = 0x1DB3F0u;
    // 0x1db3f0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1db3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1db3f4:
    // 0x1db3f4: 0xa083009b  sb          $v1, 0x9B($a0)
    ctx->pc = 0x1db3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 155), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db3f8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1db3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1db3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB3FCu;
        // 0x1db400: 0xac83009c  sw          $v1, 0x9C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB404u;
    // 0x1db404: 0x0  nop
    ctx->pc = 0x1db404u;
    // NOP
    // 0x1db408: 0x0  nop
    ctx->pc = 0x1db408u;
    // NOP
    // 0x1db40c: 0x0  nop
    ctx->pc = 0x1db40cu;
    // NOP
    ctx->pc = 0x1db410u;
}
