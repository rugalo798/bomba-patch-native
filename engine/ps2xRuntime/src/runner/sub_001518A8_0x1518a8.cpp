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

// Function: sub_001518A8
// Address: 0x1518a8 - 0x151988
void sub_001518A8_0x1518a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001518A8_0x1518a8");
#endif

    switch (ctx->pc) {
        case 0x1518a8u: goto label_1518a8;
        case 0x1518acu: goto label_1518ac;
        case 0x1518b0u: goto label_1518b0;
        case 0x1518b4u: goto label_1518b4;
        case 0x1518b8u: goto label_1518b8;
        case 0x1518bcu: goto label_1518bc;
        case 0x1518c0u: goto label_1518c0;
        case 0x1518c4u: goto label_1518c4;
        case 0x1518c8u: goto label_1518c8;
        case 0x1518ccu: goto label_1518cc;
        case 0x1518d0u: goto label_1518d0;
        case 0x1518d4u: goto label_1518d4;
        case 0x1518d8u: goto label_1518d8;
        case 0x1518dcu: goto label_1518dc;
        case 0x1518e0u: goto label_1518e0;
        case 0x1518e4u: goto label_1518e4;
        case 0x1518e8u: goto label_1518e8;
        case 0x1518ecu: goto label_1518ec;
        case 0x1518f0u: goto label_1518f0;
        case 0x1518f4u: goto label_1518f4;
        case 0x1518f8u: goto label_1518f8;
        case 0x1518fcu: goto label_1518fc;
        case 0x151900u: goto label_151900;
        case 0x151904u: goto label_151904;
        case 0x151908u: goto label_151908;
        case 0x15190cu: goto label_15190c;
        case 0x151910u: goto label_151910;
        case 0x151914u: goto label_151914;
        case 0x151918u: goto label_151918;
        case 0x15191cu: goto label_15191c;
        case 0x151920u: goto label_151920;
        case 0x151924u: goto label_151924;
        case 0x151928u: goto label_151928;
        case 0x15192cu: goto label_15192c;
        case 0x151930u: goto label_151930;
        case 0x151934u: goto label_151934;
        case 0x151938u: goto label_151938;
        case 0x15193cu: goto label_15193c;
        case 0x151940u: goto label_151940;
        case 0x151944u: goto label_151944;
        case 0x151948u: goto label_151948;
        case 0x15194cu: goto label_15194c;
        case 0x151950u: goto label_151950;
        case 0x151954u: goto label_151954;
        case 0x151958u: goto label_151958;
        case 0x15195cu: goto label_15195c;
        case 0x151960u: goto label_151960;
        case 0x151964u: goto label_151964;
        case 0x151968u: goto label_151968;
        case 0x15196cu: goto label_15196c;
        case 0x151970u: goto label_151970;
        case 0x151974u: goto label_151974;
        case 0x151978u: goto label_151978;
        case 0x15197cu: goto label_15197c;
        case 0x151980u: goto label_151980;
        case 0x151984u: goto label_151984;
        default: break;
    }

    ctx->pc = 0x1518a8u;

label_1518a8:
    // 0x1518a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1518a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1518ac:
    // 0x1518ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1518acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1518b0:
    // 0x1518b0: 0x8c8200c0  lw          $v0, 0xC0($a0)
    ctx->pc = 0x1518b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
label_1518b4:
    // 0x1518b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1518b8:
    if (ctx->pc == 0x1518B8u) {
        ctx->pc = 0x1518B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518B4u;
        // 0x1518b8: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1518BCu;
        goto label_1518bc;
    }
    ctx->pc = 0x1518B4u;
    {
        const bool branch_taken_0x1518b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1518B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518B4u;
        // 0x1518b8: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1518b4) {
            ctx->pc = 0x1518C8u;
            goto label_1518c8;
        }
    }
    ctx->pc = 0x1518BCu;
label_1518bc:
    // 0x1518bc: 0x8c439520  lw          $v1, -0x6AE0($v0)
    ctx->pc = 0x1518bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939936)));
label_1518c0:
    // 0x1518c0: 0x60f809  jalr        $v1
label_1518c4:
    if (ctx->pc == 0x1518C4u) {
        ctx->pc = 0x1518C8u;
        goto label_1518c8;
    }
    ctx->pc = 0x1518C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1518C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1518C0u, 0x1518C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1518C8u;
label_1518c8:
    // 0x1518c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1518c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1518cc:
    // 0x1518cc: 0x3e00008  jr          $ra
label_1518d0:
    if (ctx->pc == 0x1518D0u) {
        ctx->pc = 0x1518D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518CCu;
        // 0x1518d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1518D4u;
        goto label_1518d4;
    }
    ctx->pc = 0x1518CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1518D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518CCu;
        // 0x1518d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1518CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1518D4u;
label_1518d4:
    // 0x1518d4: 0x0  nop
    ctx->pc = 0x1518d4u;
    // NOP
label_1518d8:
    // 0x1518d8: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x1518d8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1518dc:
    // 0x1518dc: 0x8dc300c0  lw          $v1, 0xC0($t6)
    ctx->pc = 0x1518dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
label_1518e0:
    // 0x1518e0: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
label_1518e4:
    if (ctx->pc == 0x1518E4u) {
        ctx->pc = 0x1518E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518E0u;
        // 0x1518e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1518E8u;
        goto label_1518e8;
    }
    ctx->pc = 0x1518E0u;
    {
        const bool branch_taken_0x1518e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1518E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518E0u;
        // 0x1518e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1518e0) {
            ctx->pc = 0x151980u;
            goto label_151980;
        }
    }
    ctx->pc = 0x1518E8u;
label_1518e8:
    // 0x1518e8: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x1518e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
label_1518ec:
    // 0x1518ec: 0x8dcc003c  lw          $t4, 0x3C($t6)
    ctx->pc = 0x1518ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 60)));
label_1518f0:
    // 0x1518f0: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x1518f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
label_1518f4:
    // 0x1518f4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1518f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1518f8:
    // 0x1518f8: 0x8dcb0044  lw          $t3, 0x44($t6)
    ctx->pc = 0x1518f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_1518fc:
    // 0x1518fc: 0x24090600  addiu       $t1, $zero, 0x600
    ctx->pc = 0x1518fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
label_151900:
    // 0x151900: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x151900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_151904:
    // 0x151904: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x151904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_151908:
    // 0x151908: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x151908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_15190c:
    // 0x15190c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x15190cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_151910:
    // 0x151910: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x151910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_151914:
    // 0x151914: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x151914u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_151918:
    // 0x151918: 0x3402bb80  ori         $v0, $zero, 0xBB80
    ctx->pc = 0x151918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
label_15191c:
    // 0x15191c: 0xa1ca000e  sb          $t2, 0xE($t6)
    ctx->pc = 0x15191cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 14), (uint8_t)GPR_U32(ctx, 10));
label_151920:
    // 0x151920: 0xa1c4000d  sb          $a0, 0xD($t6)
    ctx->pc = 0x151920u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 13), (uint8_t)GPR_U32(ctx, 4));
label_151924:
    // 0x151924: 0xadc30018  sw          $v1, 0x18($t6)
    ctx->pc = 0x151924u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 3));
label_151928:
    // 0x151928: 0xa1c5000f  sb          $a1, 0xF($t6)
    ctx->pc = 0x151928u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 15), (uint8_t)GPR_U32(ctx, 5));
label_15192c:
    // 0x15192c: 0xa5c60098  sh          $a2, 0x98($t6)
    ctx->pc = 0x15192cu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 152), (uint16_t)GPR_U32(ctx, 6));
label_151930:
    // 0x151930: 0xadc70050  sw          $a3, 0x50($t6)
    ctx->pc = 0x151930u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 80), GPR_U32(ctx, 7));
label_151934:
    // 0x151934: 0xadc80054  sw          $t0, 0x54($t6)
    ctx->pc = 0x151934u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 84), GPR_U32(ctx, 8));
label_151938:
    // 0x151938: 0xadc90058  sw          $t1, 0x58($t6)
    ctx->pc = 0x151938u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 88), GPR_U32(ctx, 9));
label_15193c:
    // 0x15193c: 0xadcc005c  sw          $t4, 0x5C($t6)
    ctx->pc = 0x15193cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 92), GPR_U32(ctx, 12));
label_151940:
    // 0x151940: 0xadcd0060  sw          $t5, 0x60($t6)
    ctx->pc = 0x151940u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 96), GPR_U32(ctx, 13));
label_151944:
    // 0x151944: 0xadcb0064  sw          $t3, 0x64($t6)
    ctx->pc = 0x151944u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 100), GPR_U32(ctx, 11));
label_151948:
    // 0x151948: 0xadc00088  sw          $zero, 0x88($t6)
    ctx->pc = 0x151948u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 136), GPR_U32(ctx, 0));
label_15194c:
    // 0x15194c: 0xa5ca0002  sh          $t2, 0x2($t6)
    ctx->pc = 0x15194cu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 2), (uint16_t)GPR_U32(ctx, 10));
label_151950:
    // 0x151950: 0xadc90010  sw          $t1, 0x10($t6)
    ctx->pc = 0x151950u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 9));
label_151954:
    // 0x151954: 0xadc0008c  sw          $zero, 0x8C($t6)
    ctx->pc = 0x151954u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 140), GPR_U32(ctx, 0));
label_151958:
    // 0x151958: 0xa5c0001c  sh          $zero, 0x1C($t6)
    ctx->pc = 0x151958u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 28), (uint16_t)GPR_U32(ctx, 0));
label_15195c:
    // 0x15195c: 0xa5c00024  sh          $zero, 0x24($t6)
    ctx->pc = 0x15195cu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 36), (uint16_t)GPR_U32(ctx, 0));
label_151960:
    // 0x151960: 0xa5c00026  sh          $zero, 0x26($t6)
    ctx->pc = 0x151960u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 38), (uint16_t)GPR_U32(ctx, 0));
label_151964:
    // 0x151964: 0xadc00020  sw          $zero, 0x20($t6)
    ctx->pc = 0x151964u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 0));
label_151968:
    // 0x151968: 0xadc00028  sw          $zero, 0x28($t6)
    ctx->pc = 0x151968u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 40), GPR_U32(ctx, 0));
label_15196c:
    // 0x15196c: 0xadc0002c  sw          $zero, 0x2C($t6)
    ctx->pc = 0x15196cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 44), GPR_U32(ctx, 0));
label_151970:
    // 0x151970: 0xadc00030  sw          $zero, 0x30($t6)
    ctx->pc = 0x151970u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 48), GPR_U32(ctx, 0));
label_151974:
    // 0x151974: 0xadc00034  sw          $zero, 0x34($t6)
    ctx->pc = 0x151974u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 0));
label_151978:
    // 0x151978: 0xadc20014  sw          $v0, 0x14($t6)
    ctx->pc = 0x151978u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 2));
label_15197c:
    // 0x15197c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15197cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_151980:
    // 0x151980: 0x3e00008  jr          $ra
label_151984:
    if (ctx->pc == 0x151984u) {
        ctx->pc = 0x151988u;
        goto label_fallthrough_0x151980;
    }
    ctx->pc = 0x151980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x151980:
    ctx->pc = 0x151988u;
}
