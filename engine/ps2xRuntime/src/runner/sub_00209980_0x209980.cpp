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

// Function: sub_00209980
// Address: 0x209980 - 0x20a460
void sub_00209980_0x209980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209980_0x209980");
#endif

    switch (ctx->pc) {
        case 0x2099c0u: goto label_2099c0;
        case 0x2099f0u: goto label_2099f0;
        case 0x209a20u: goto label_209a20;
        case 0x209a50u: goto label_209a50;
        case 0x209a80u: goto label_209a80;
        case 0x209abcu: goto label_209abc;
        case 0x209afcu: goto label_209afc;
        case 0x209b54u: goto label_209b54;
        case 0x209c70u: goto label_209c70;
        case 0x209c7cu: goto label_209c7c;
        case 0x209dbcu: goto label_209dbc;
        case 0x209ed8u: goto label_209ed8;
        case 0x209ee4u: goto label_209ee4;
        case 0x20a018u: goto label_20a018;
        case 0x20a020u: goto label_20a020;
        case 0x20a028u: goto label_20a028;
        case 0x20a050u: goto label_20a050;
        case 0x20a07cu: goto label_20a07c;
        case 0x20a080u: goto label_20a080;
        case 0x20a088u: goto label_20a088;
        case 0x20a0f8u: goto label_20a0f8;
        case 0x20a104u: goto label_20a104;
        case 0x20a110u: goto label_20a110;
        case 0x20a138u: goto label_20a138;
        case 0x20a158u: goto label_20a158;
        case 0x20a17cu: goto label_20a17c;
        case 0x20a1a8u: goto label_20a1a8;
        case 0x20a1e4u: goto label_20a1e4;
        case 0x20a300u: goto label_20a300;
        case 0x20a30cu: goto label_20a30c;
        case 0x20a428u: goto label_20a428;
        case 0x20a430u: goto label_20a430;
        case 0x20a438u: goto label_20a438;
        default: break;
    }

    ctx->pc = 0x209980u;

    // 0x209980: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x209980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x209984: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x209984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x209988: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x209988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x20998c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x20998cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x209990: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x209990u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209994: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x209994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x209998: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x209998u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20999c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x20999cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2099a0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2099a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2099a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2099a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2099a8: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x2099a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x2099ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2099acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2099b0: 0x2508b7a0  addiu       $t0, $t0, -0x4860
    ctx->pc = 0x2099b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294948768));
    // 0x2099b4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2099b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2099b8: 0x27a70180  addiu       $a3, $sp, 0x180
    ctx->pc = 0x2099b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x2099bc: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2099bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2099c0:
    // 0x2099c0: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x2099c0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2099c4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2099c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2099c8: 0x81020001  lb          $v0, 0x1($t0)
    ctx->pc = 0x2099c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x2099cc: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x2099ccu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2099d0: 0xa0e20001  sb          $v0, 0x1($a3)
    ctx->pc = 0x2099d0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2099d4: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x2099d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x2099d8: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2099D8u;
    {
        const bool branch_taken_0x2099d8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2099DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2099D8u;
        // 0x2099dc: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2099d8) {
            ctx->pc = 0x2099C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2099c0;
        }
    }
    ctx->pc = 0x2099E0u;
    // 0x2099e0: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x2099e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x2099e4: 0x27a70140  addiu       $a3, $sp, 0x140
    ctx->pc = 0x2099e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x2099e8: 0x2508b7e0  addiu       $t0, $t0, -0x4820
    ctx->pc = 0x2099e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294948832));
    // 0x2099ec: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2099ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2099f0:
    // 0x2099f0: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x2099f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2099f4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2099f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2099f8: 0x81020001  lb          $v0, 0x1($t0)
    ctx->pc = 0x2099f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x2099fc: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x2099fcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x209a00: 0xa0e20001  sb          $v0, 0x1($a3)
    ctx->pc = 0x209a00u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x209a04: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x209a04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x209a08: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x209A08u;
    {
        const bool branch_taken_0x209a08 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x209A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A08u;
        // 0x209a0c: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a08) {
            ctx->pc = 0x2099F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2099f0;
        }
    }
    ctx->pc = 0x209A10u;
    // 0x209a10: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x209a10u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x209a14: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x209a14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x209a18: 0x2508b820  addiu       $t0, $t0, -0x47E0
    ctx->pc = 0x209a18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294948896));
    // 0x209a1c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x209a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_209a20:
    // 0x209a20: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x209a20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x209a24: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x209a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x209a28: 0x81020001  lb          $v0, 0x1($t0)
    ctx->pc = 0x209a28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x209a2c: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x209a2cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x209a30: 0xa0e20001  sb          $v0, 0x1($a3)
    ctx->pc = 0x209a30u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x209a34: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x209a34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x209a38: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x209A38u;
    {
        const bool branch_taken_0x209a38 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x209A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A38u;
        // 0x209a3c: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a38) {
            ctx->pc = 0x209A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209a20;
        }
    }
    ctx->pc = 0x209A40u;
    // 0x209a40: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x209a40u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x209a44: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x209a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x209a48: 0x2508b860  addiu       $t0, $t0, -0x47A0
    ctx->pc = 0x209a48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294948960));
    // 0x209a4c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x209a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_209a50:
    // 0x209a50: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x209a50u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x209a54: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x209a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x209a58: 0x81020001  lb          $v0, 0x1($t0)
    ctx->pc = 0x209a58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x209a5c: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x209a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x209a60: 0xa0e20001  sb          $v0, 0x1($a3)
    ctx->pc = 0x209a60u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x209a64: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x209a64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x209a68: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x209A68u;
    {
        const bool branch_taken_0x209a68 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x209A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A68u;
        // 0x209a6c: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a68) {
            ctx->pc = 0x209A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209a50;
        }
    }
    ctx->pc = 0x209A70u;
    // 0x209a70: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x209a70u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x209a74: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x209a74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x209a78: 0x2508b8a0  addiu       $t0, $t0, -0x4760
    ctx->pc = 0x209a78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294949024));
    // 0x209a7c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x209a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_209a80:
    // 0x209a80: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x209a80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x209a84: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x209a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x209a88: 0x81020001  lb          $v0, 0x1($t0)
    ctx->pc = 0x209a88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x209a8c: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x209a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x209a90: 0xa0e20001  sb          $v0, 0x1($a3)
    ctx->pc = 0x209a90u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x209a94: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x209a94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x209a98: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x209A98u;
    {
        const bool branch_taken_0x209a98 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x209A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A98u;
        // 0x209a9c: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a98) {
            ctx->pc = 0x209A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209a80;
        }
    }
    ctx->pc = 0x209AA0u;
    // 0x209aa0: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x209aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x209aa4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x209aa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x209aa8: 0x6620004  bltzl       $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x209AA8u;
    {
        const bool branch_taken_0x209aa8 = (GPR_S64(ctx, 19) < 0);
        if (branch_taken_0x209aa8) {
            ctx->pc = 0x209AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209AA8u;
            // 0x209aac: 0x131842  srl         $v1, $s3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209ABCu;
            goto label_209abc;
        }
    }
    ctx->pc = 0x209AB0u;
    // 0x209ab0: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x209ab0u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209ab4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x209AB4u;
    {
        const bool branch_taken_0x209ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AB4u;
        // 0x209ab8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ab4) {
            ctx->pc = 0x209AD4u;
            goto label_209ad4;
        }
    }
    ctx->pc = 0x209ABCu;
label_209abc:
    // 0x209abc: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x209abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x209ac0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x209ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x209ac4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x209ac4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209ac8: 0x0  nop
    ctx->pc = 0x209ac8u;
    // NOP
    // 0x209acc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x209accu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x209ad0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x209ad0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_209ad4:
    // 0x209ad4: 0x0  nop
    ctx->pc = 0x209ad4u;
    // NOP
    // 0x209ad8: 0x0  nop
    ctx->pc = 0x209ad8u;
    // NOP
    // 0x209adc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x209adcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x209ae0: 0x0  nop
    ctx->pc = 0x209ae0u;
    // NOP
    // 0x209ae4: 0x0  nop
    ctx->pc = 0x209ae4u;
    // NOP
    // 0x209ae8: 0x6800004  bltz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x209AE8u;
    {
        const bool branch_taken_0x209ae8 = (GPR_S64(ctx, 20) < 0);
        if (branch_taken_0x209ae8) {
            ctx->pc = 0x209AFCu;
            goto label_209afc;
        }
    }
    ctx->pc = 0x209AF0u;
    // 0x209af0: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x209af0u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209af4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x209AF4u;
    {
        const bool branch_taken_0x209af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AF4u;
        // 0x209af8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x209af4) {
            ctx->pc = 0x209B18u;
            goto label_209b18;
        }
    }
    ctx->pc = 0x209AFCu;
label_209afc:
    // 0x209afc: 0x141842  srl         $v1, $s4, 1
    ctx->pc = 0x209afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
    // 0x209b00: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x209b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x209b04: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x209b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x209b08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x209b08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209b0c: 0x0  nop
    ctx->pc = 0x209b0cu;
    // NOP
    // 0x209b10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x209b10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x209b14: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x209b14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_209b18:
    // 0x209b18: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x209b18u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x209b1c: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x209b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x209b20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x209b20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209b24: 0x0  nop
    ctx->pc = 0x209b24u;
    // NOP
    // 0x209b28: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x209b28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x209b2c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x209B2Cu;
    {
        const bool branch_taken_0x209b2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x209b2c) {
            ctx->pc = 0x209B38u;
            goto label_209b38;
        }
    }
    ctx->pc = 0x209B34u;
    // 0x209b34: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x209b34u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_209b38:
    // 0x209b38: 0x92a20001  lbu         $v0, 0x1($s5)
    ctx->pc = 0x209b38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x209b3c: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x209B3Cu;
    {
        const bool branch_taken_0x209b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209b3c) {
            ctx->pc = 0x209B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209B3Cu;
            // 0x209b40: 0x27b101c0  addiu       $s1, $sp, 0x1C0 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209C70u;
            goto label_209c70;
        }
    }
    ctx->pc = 0x209B44u;
    // 0x209b44: 0x27b101c0  addiu       $s1, $sp, 0x1C0
    ctx->pc = 0x209b44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x209b48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x209b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209b4c: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x209b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x209b50: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x209b50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_209b54:
    // 0x209b54: 0x906d0000  lbu         $t5, 0x0($v1)
    ctx->pc = 0x209b54u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209b58: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x209b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x209b5c: 0x906c0001  lbu         $t4, 0x1($v1)
    ctx->pc = 0x209b5cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x209b60: 0x28870010  slti        $a3, $a0, 0x10
    ctx->pc = 0x209b60u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x209b64: 0x906b0002  lbu         $t3, 0x2($v1)
    ctx->pc = 0x209b64u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x209b68: 0x906a0003  lbu         $t2, 0x3($v1)
    ctx->pc = 0x209b68u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x209b6c: 0x90690004  lbu         $t1, 0x4($v1)
    ctx->pc = 0x209b6cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x209b70: 0x90680005  lbu         $t0, 0x5($v1)
    ctx->pc = 0x209b70u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209b74: 0xa04d0000  sb          $t5, 0x0($v0)
    ctx->pc = 0x209b74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x209b78: 0xa04c0001  sb          $t4, 0x1($v0)
    ctx->pc = 0x209b78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x209b7c: 0xa04b0002  sb          $t3, 0x2($v0)
    ctx->pc = 0x209b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x209b80: 0xa04a0003  sb          $t2, 0x3($v0)
    ctx->pc = 0x209b80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x209b84: 0xa0490004  sb          $t1, 0x4($v0)
    ctx->pc = 0x209b84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x209b88: 0xa0480005  sb          $t0, 0x5($v0)
    ctx->pc = 0x209b88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x209b8c: 0x906d0006  lbu         $t5, 0x6($v1)
    ctx->pc = 0x209b8cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x209b90: 0x906c0007  lbu         $t4, 0x7($v1)
    ctx->pc = 0x209b90u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x209b94: 0x906b0008  lbu         $t3, 0x8($v1)
    ctx->pc = 0x209b94u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x209b98: 0x906a0009  lbu         $t2, 0x9($v1)
    ctx->pc = 0x209b98u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x209b9c: 0x9069000a  lbu         $t1, 0xA($v1)
    ctx->pc = 0x209b9cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x209ba0: 0x9068000b  lbu         $t0, 0xB($v1)
    ctx->pc = 0x209ba0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x209ba4: 0xa04d0006  sb          $t5, 0x6($v0)
    ctx->pc = 0x209ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 13));
    // 0x209ba8: 0xa04c0007  sb          $t4, 0x7($v0)
    ctx->pc = 0x209ba8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 12));
    // 0x209bac: 0xa04b0008  sb          $t3, 0x8($v0)
    ctx->pc = 0x209bacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 11));
    // 0x209bb0: 0xa04a0009  sb          $t2, 0x9($v0)
    ctx->pc = 0x209bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 10));
    // 0x209bb4: 0xa049000a  sb          $t1, 0xA($v0)
    ctx->pc = 0x209bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 9));
    // 0x209bb8: 0xa048000b  sb          $t0, 0xB($v0)
    ctx->pc = 0x209bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 8));
    // 0x209bbc: 0x906d000c  lbu         $t5, 0xC($v1)
    ctx->pc = 0x209bbcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x209bc0: 0x906c000d  lbu         $t4, 0xD($v1)
    ctx->pc = 0x209bc0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x209bc4: 0x906b000e  lbu         $t3, 0xE($v1)
    ctx->pc = 0x209bc4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x209bc8: 0x906a000f  lbu         $t2, 0xF($v1)
    ctx->pc = 0x209bc8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 15)));
    // 0x209bcc: 0x90690010  lbu         $t1, 0x10($v1)
    ctx->pc = 0x209bccu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x209bd0: 0x90680011  lbu         $t0, 0x11($v1)
    ctx->pc = 0x209bd0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x209bd4: 0xa04d000c  sb          $t5, 0xC($v0)
    ctx->pc = 0x209bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 13));
    // 0x209bd8: 0xa04c000d  sb          $t4, 0xD($v0)
    ctx->pc = 0x209bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 12));
    // 0x209bdc: 0xa04b000e  sb          $t3, 0xE($v0)
    ctx->pc = 0x209bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 11));
    // 0x209be0: 0xa04a000f  sb          $t2, 0xF($v0)
    ctx->pc = 0x209be0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 10));
    // 0x209be4: 0xa0490010  sb          $t1, 0x10($v0)
    ctx->pc = 0x209be4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 9));
    // 0x209be8: 0xa0480011  sb          $t0, 0x11($v0)
    ctx->pc = 0x209be8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 8));
    // 0x209bec: 0x906d0012  lbu         $t5, 0x12($v1)
    ctx->pc = 0x209becu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x209bf0: 0x906c0013  lbu         $t4, 0x13($v1)
    ctx->pc = 0x209bf0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
    // 0x209bf4: 0x906b0014  lbu         $t3, 0x14($v1)
    ctx->pc = 0x209bf4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x209bf8: 0x906a0015  lbu         $t2, 0x15($v1)
    ctx->pc = 0x209bf8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 21)));
    // 0x209bfc: 0x90690016  lbu         $t1, 0x16($v1)
    ctx->pc = 0x209bfcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x209c00: 0x90680017  lbu         $t0, 0x17($v1)
    ctx->pc = 0x209c00u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 23)));
    // 0x209c04: 0xa04d0012  sb          $t5, 0x12($v0)
    ctx->pc = 0x209c04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 13));
    // 0x209c08: 0xa04c0013  sb          $t4, 0x13($v0)
    ctx->pc = 0x209c08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 12));
    // 0x209c0c: 0xa04b0014  sb          $t3, 0x14($v0)
    ctx->pc = 0x209c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 11));
    // 0x209c10: 0xa04a0015  sb          $t2, 0x15($v0)
    ctx->pc = 0x209c10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 10));
    // 0x209c14: 0xa0490016  sb          $t1, 0x16($v0)
    ctx->pc = 0x209c14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 9));
    // 0x209c18: 0xa0480017  sb          $t0, 0x17($v0)
    ctx->pc = 0x209c18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 23), (uint8_t)GPR_U32(ctx, 8));
    // 0x209c1c: 0x906d0018  lbu         $t5, 0x18($v1)
    ctx->pc = 0x209c1cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x209c20: 0x906c0019  lbu         $t4, 0x19($v1)
    ctx->pc = 0x209c20u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 25)));
    // 0x209c24: 0x906b001a  lbu         $t3, 0x1A($v1)
    ctx->pc = 0x209c24u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x209c28: 0x906a001b  lbu         $t2, 0x1B($v1)
    ctx->pc = 0x209c28u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 27)));
    // 0x209c2c: 0x9069001c  lbu         $t1, 0x1C($v1)
    ctx->pc = 0x209c2cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x209c30: 0x9068001d  lbu         $t0, 0x1D($v1)
    ctx->pc = 0x209c30u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
    // 0x209c34: 0xa04d0018  sb          $t5, 0x18($v0)
    ctx->pc = 0x209c34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 13));
    // 0x209c38: 0xa04c0019  sb          $t4, 0x19($v0)
    ctx->pc = 0x209c38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 12));
    // 0x209c3c: 0xa04b001a  sb          $t3, 0x1A($v0)
    ctx->pc = 0x209c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 11));
    // 0x209c40: 0xa04a001b  sb          $t2, 0x1B($v0)
    ctx->pc = 0x209c40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 10));
    // 0x209c44: 0xa049001c  sb          $t1, 0x1C($v0)
    ctx->pc = 0x209c44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28), (uint8_t)GPR_U32(ctx, 9));
    // 0x209c48: 0xa048001d  sb          $t0, 0x1D($v0)
    ctx->pc = 0x209c48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 29), (uint8_t)GPR_U32(ctx, 8));
    // 0x209c4c: 0x9069001e  lbu         $t1, 0x1E($v1)
    ctx->pc = 0x209c4cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x209c50: 0x9068001f  lbu         $t0, 0x1F($v1)
    ctx->pc = 0x209c50u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 31)));
    // 0x209c54: 0xa049001e  sb          $t1, 0x1E($v0)
    ctx->pc = 0x209c54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 30), (uint8_t)GPR_U32(ctx, 9));
    // 0x209c58: 0xa048001f  sb          $t0, 0x1F($v0)
    ctx->pc = 0x209c58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 31), (uint8_t)GPR_U32(ctx, 8));
    // 0x209c5c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x209c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x209c60: 0x14e0ffbc  bnez        $a3, . + 4 + (-0x44 << 2)
    ctx->pc = 0x209C60u;
    {
        const bool branch_taken_0x209c60 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x209C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C60u;
        // 0x209c64: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c60) {
            ctx->pc = 0x209B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209b54;
        }
    }
    ctx->pc = 0x209C68u;
    // 0x209c68: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x209C68u;
    {
        const bool branch_taken_0x209c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209c68) {
            ctx->pc = 0x209D90u;
            goto label_209d90;
        }
    }
    ctx->pc = 0x209C70u;
label_209c70:
    // 0x209c70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x209c70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209c74: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x209c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x209c78: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x209c78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_209c7c:
    // 0x209c7c: 0x908d0000  lbu         $t5, 0x0($a0)
    ctx->pc = 0x209c7cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209c80: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x209c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x209c84: 0x908c0001  lbu         $t4, 0x1($a0)
    ctx->pc = 0x209c84u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x209c88: 0x28470010  slti        $a3, $v0, 0x10
    ctx->pc = 0x209c88u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x209c8c: 0x908b0002  lbu         $t3, 0x2($a0)
    ctx->pc = 0x209c8cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x209c90: 0x908a0003  lbu         $t2, 0x3($a0)
    ctx->pc = 0x209c90u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x209c94: 0x90890004  lbu         $t1, 0x4($a0)
    ctx->pc = 0x209c94u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x209c98: 0x90880005  lbu         $t0, 0x5($a0)
    ctx->pc = 0x209c98u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x209c9c: 0xa06d0000  sb          $t5, 0x0($v1)
    ctx->pc = 0x209c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x209ca0: 0xa06c0001  sb          $t4, 0x1($v1)
    ctx->pc = 0x209ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x209ca4: 0xa06b0002  sb          $t3, 0x2($v1)
    ctx->pc = 0x209ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x209ca8: 0xa06a0003  sb          $t2, 0x3($v1)
    ctx->pc = 0x209ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x209cac: 0xa0690004  sb          $t1, 0x4($v1)
    ctx->pc = 0x209cacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x209cb0: 0xa0680005  sb          $t0, 0x5($v1)
    ctx->pc = 0x209cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x209cb4: 0x908d0006  lbu         $t5, 0x6($a0)
    ctx->pc = 0x209cb4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x209cb8: 0x908c0007  lbu         $t4, 0x7($a0)
    ctx->pc = 0x209cb8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x209cbc: 0x908b0008  lbu         $t3, 0x8($a0)
    ctx->pc = 0x209cbcu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x209cc0: 0x908a0009  lbu         $t2, 0x9($a0)
    ctx->pc = 0x209cc0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x209cc4: 0x9089000a  lbu         $t1, 0xA($a0)
    ctx->pc = 0x209cc4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x209cc8: 0x9088000b  lbu         $t0, 0xB($a0)
    ctx->pc = 0x209cc8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x209ccc: 0xa06d0006  sb          $t5, 0x6($v1)
    ctx->pc = 0x209cccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 13));
    // 0x209cd0: 0xa06c0007  sb          $t4, 0x7($v1)
    ctx->pc = 0x209cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 12));
    // 0x209cd4: 0xa06b0008  sb          $t3, 0x8($v1)
    ctx->pc = 0x209cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 11));
    // 0x209cd8: 0xa06a0009  sb          $t2, 0x9($v1)
    ctx->pc = 0x209cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 10));
    // 0x209cdc: 0xa069000a  sb          $t1, 0xA($v1)
    ctx->pc = 0x209cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 9));
    // 0x209ce0: 0xa068000b  sb          $t0, 0xB($v1)
    ctx->pc = 0x209ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 8));
    // 0x209ce4: 0x908d000c  lbu         $t5, 0xC($a0)
    ctx->pc = 0x209ce4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x209ce8: 0x908c000d  lbu         $t4, 0xD($a0)
    ctx->pc = 0x209ce8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x209cec: 0x908b000e  lbu         $t3, 0xE($a0)
    ctx->pc = 0x209cecu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x209cf0: 0x908a000f  lbu         $t2, 0xF($a0)
    ctx->pc = 0x209cf0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x209cf4: 0x90890010  lbu         $t1, 0x10($a0)
    ctx->pc = 0x209cf4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x209cf8: 0x90880011  lbu         $t0, 0x11($a0)
    ctx->pc = 0x209cf8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x209cfc: 0xa06d000c  sb          $t5, 0xC($v1)
    ctx->pc = 0x209cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 13));
    // 0x209d00: 0xa06c000d  sb          $t4, 0xD($v1)
    ctx->pc = 0x209d00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 12));
    // 0x209d04: 0xa06b000e  sb          $t3, 0xE($v1)
    ctx->pc = 0x209d04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 11));
    // 0x209d08: 0xa06a000f  sb          $t2, 0xF($v1)
    ctx->pc = 0x209d08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 10));
    // 0x209d0c: 0xa0690010  sb          $t1, 0x10($v1)
    ctx->pc = 0x209d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 9));
    // 0x209d10: 0xa0680011  sb          $t0, 0x11($v1)
    ctx->pc = 0x209d10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 8));
    // 0x209d14: 0x908d0012  lbu         $t5, 0x12($a0)
    ctx->pc = 0x209d14u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x209d18: 0x908c0013  lbu         $t4, 0x13($a0)
    ctx->pc = 0x209d18u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x209d1c: 0x908b0014  lbu         $t3, 0x14($a0)
    ctx->pc = 0x209d1cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x209d20: 0x908a0015  lbu         $t2, 0x15($a0)
    ctx->pc = 0x209d20u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x209d24: 0x90890016  lbu         $t1, 0x16($a0)
    ctx->pc = 0x209d24u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x209d28: 0x90880017  lbu         $t0, 0x17($a0)
    ctx->pc = 0x209d28u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x209d2c: 0xa06d0012  sb          $t5, 0x12($v1)
    ctx->pc = 0x209d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 13));
    // 0x209d30: 0xa06c0013  sb          $t4, 0x13($v1)
    ctx->pc = 0x209d30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 12));
    // 0x209d34: 0xa06b0014  sb          $t3, 0x14($v1)
    ctx->pc = 0x209d34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 11));
    // 0x209d38: 0xa06a0015  sb          $t2, 0x15($v1)
    ctx->pc = 0x209d38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 10));
    // 0x209d3c: 0xa0690016  sb          $t1, 0x16($v1)
    ctx->pc = 0x209d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 9));
    // 0x209d40: 0xa0680017  sb          $t0, 0x17($v1)
    ctx->pc = 0x209d40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 23), (uint8_t)GPR_U32(ctx, 8));
    // 0x209d44: 0x908d0018  lbu         $t5, 0x18($a0)
    ctx->pc = 0x209d44u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x209d48: 0x908c0019  lbu         $t4, 0x19($a0)
    ctx->pc = 0x209d48u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x209d4c: 0x908b001a  lbu         $t3, 0x1A($a0)
    ctx->pc = 0x209d4cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x209d50: 0x908a001b  lbu         $t2, 0x1B($a0)
    ctx->pc = 0x209d50u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x209d54: 0x9089001c  lbu         $t1, 0x1C($a0)
    ctx->pc = 0x209d54u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x209d58: 0x9088001d  lbu         $t0, 0x1D($a0)
    ctx->pc = 0x209d58u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x209d5c: 0xa06d0018  sb          $t5, 0x18($v1)
    ctx->pc = 0x209d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 13));
    // 0x209d60: 0xa06c0019  sb          $t4, 0x19($v1)
    ctx->pc = 0x209d60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 12));
    // 0x209d64: 0xa06b001a  sb          $t3, 0x1A($v1)
    ctx->pc = 0x209d64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 11));
    // 0x209d68: 0xa06a001b  sb          $t2, 0x1B($v1)
    ctx->pc = 0x209d68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 27), (uint8_t)GPR_U32(ctx, 10));
    // 0x209d6c: 0xa069001c  sb          $t1, 0x1C($v1)
    ctx->pc = 0x209d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 9));
    // 0x209d70: 0xa068001d  sb          $t0, 0x1D($v1)
    ctx->pc = 0x209d70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 8));
    // 0x209d74: 0x9089001e  lbu         $t1, 0x1E($a0)
    ctx->pc = 0x209d74u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x209d78: 0x9088001f  lbu         $t0, 0x1F($a0)
    ctx->pc = 0x209d78u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x209d7c: 0xa069001e  sb          $t1, 0x1E($v1)
    ctx->pc = 0x209d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 30), (uint8_t)GPR_U32(ctx, 9));
    // 0x209d80: 0xa068001f  sb          $t0, 0x1F($v1)
    ctx->pc = 0x209d80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 8));
    // 0x209d84: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x209d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x209d88: 0x14e0ffbc  bnez        $a3, . + 4 + (-0x44 << 2)
    ctx->pc = 0x209D88u;
    {
        const bool branch_taken_0x209d88 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x209D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D88u;
        // 0x209d8c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d88) {
            ctx->pc = 0x209C7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209c7c;
        }
    }
    ctx->pc = 0x209D90u;
label_209d90:
    // 0x209d90: 0x92a30002  lbu         $v1, 0x2($s5)
    ctx->pc = 0x209d90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x209d94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x209d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209d98: 0x506200f8  beql        $v1, $v0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x209D98u;
    {
        const bool branch_taken_0x209d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x209d98) {
            ctx->pc = 0x209D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209D98u;
            // 0x209d9c: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A17Cu;
            goto label_20a17c;
        }
    }
    ctx->pc = 0x209DA0u;
    // 0x209da0: 0x92a20001  lbu         $v0, 0x1($s5)
    ctx->pc = 0x209da0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x209da4: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x209DA4u;
    {
        const bool branch_taken_0x209da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209da4) {
            ctx->pc = 0x209DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209DA4u;
            // 0x209da8: 0x27b20200  addiu       $s2, $sp, 0x200 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209ED8u;
            goto label_209ed8;
        }
    }
    ctx->pc = 0x209DACu;
    // 0x209dac: 0x27b20200  addiu       $s2, $sp, 0x200
    ctx->pc = 0x209dacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x209db0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x209db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209db4: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x209db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x209db8: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x209db8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_209dbc:
    // 0x209dbc: 0x908d0000  lbu         $t5, 0x0($a0)
    ctx->pc = 0x209dbcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209dc0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x209dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x209dc4: 0x908c0001  lbu         $t4, 0x1($a0)
    ctx->pc = 0x209dc4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x209dc8: 0x28470010  slti        $a3, $v0, 0x10
    ctx->pc = 0x209dc8u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x209dcc: 0x908b0002  lbu         $t3, 0x2($a0)
    ctx->pc = 0x209dccu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x209dd0: 0x908a0003  lbu         $t2, 0x3($a0)
    ctx->pc = 0x209dd0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x209dd4: 0x90890004  lbu         $t1, 0x4($a0)
    ctx->pc = 0x209dd4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x209dd8: 0x90880005  lbu         $t0, 0x5($a0)
    ctx->pc = 0x209dd8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x209ddc: 0xa06d0000  sb          $t5, 0x0($v1)
    ctx->pc = 0x209ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x209de0: 0xa06c0001  sb          $t4, 0x1($v1)
    ctx->pc = 0x209de0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x209de4: 0xa06b0002  sb          $t3, 0x2($v1)
    ctx->pc = 0x209de4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x209de8: 0xa06a0003  sb          $t2, 0x3($v1)
    ctx->pc = 0x209de8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x209dec: 0xa0690004  sb          $t1, 0x4($v1)
    ctx->pc = 0x209decu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x209df0: 0xa0680005  sb          $t0, 0x5($v1)
    ctx->pc = 0x209df0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x209df4: 0x908d0006  lbu         $t5, 0x6($a0)
    ctx->pc = 0x209df4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x209df8: 0x908c0007  lbu         $t4, 0x7($a0)
    ctx->pc = 0x209df8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x209dfc: 0x908b0008  lbu         $t3, 0x8($a0)
    ctx->pc = 0x209dfcu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x209e00: 0x908a0009  lbu         $t2, 0x9($a0)
    ctx->pc = 0x209e00u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x209e04: 0x9089000a  lbu         $t1, 0xA($a0)
    ctx->pc = 0x209e04u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x209e08: 0x9088000b  lbu         $t0, 0xB($a0)
    ctx->pc = 0x209e08u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x209e0c: 0xa06d0006  sb          $t5, 0x6($v1)
    ctx->pc = 0x209e0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 13));
    // 0x209e10: 0xa06c0007  sb          $t4, 0x7($v1)
    ctx->pc = 0x209e10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 12));
    // 0x209e14: 0xa06b0008  sb          $t3, 0x8($v1)
    ctx->pc = 0x209e14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 11));
    // 0x209e18: 0xa06a0009  sb          $t2, 0x9($v1)
    ctx->pc = 0x209e18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 10));
    // 0x209e1c: 0xa069000a  sb          $t1, 0xA($v1)
    ctx->pc = 0x209e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 9));
    // 0x209e20: 0xa068000b  sb          $t0, 0xB($v1)
    ctx->pc = 0x209e20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 8));
    // 0x209e24: 0x908d000c  lbu         $t5, 0xC($a0)
    ctx->pc = 0x209e24u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x209e28: 0x908c000d  lbu         $t4, 0xD($a0)
    ctx->pc = 0x209e28u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x209e2c: 0x908b000e  lbu         $t3, 0xE($a0)
    ctx->pc = 0x209e2cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x209e30: 0x908a000f  lbu         $t2, 0xF($a0)
    ctx->pc = 0x209e30u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x209e34: 0x90890010  lbu         $t1, 0x10($a0)
    ctx->pc = 0x209e34u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x209e38: 0x90880011  lbu         $t0, 0x11($a0)
    ctx->pc = 0x209e38u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x209e3c: 0xa06d000c  sb          $t5, 0xC($v1)
    ctx->pc = 0x209e3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 13));
    // 0x209e40: 0xa06c000d  sb          $t4, 0xD($v1)
    ctx->pc = 0x209e40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 12));
    // 0x209e44: 0xa06b000e  sb          $t3, 0xE($v1)
    ctx->pc = 0x209e44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 11));
    // 0x209e48: 0xa06a000f  sb          $t2, 0xF($v1)
    ctx->pc = 0x209e48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 10));
    // 0x209e4c: 0xa0690010  sb          $t1, 0x10($v1)
    ctx->pc = 0x209e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 9));
    // 0x209e50: 0xa0680011  sb          $t0, 0x11($v1)
    ctx->pc = 0x209e50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 8));
    // 0x209e54: 0x908d0012  lbu         $t5, 0x12($a0)
    ctx->pc = 0x209e54u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x209e58: 0x908c0013  lbu         $t4, 0x13($a0)
    ctx->pc = 0x209e58u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x209e5c: 0x908b0014  lbu         $t3, 0x14($a0)
    ctx->pc = 0x209e5cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x209e60: 0x908a0015  lbu         $t2, 0x15($a0)
    ctx->pc = 0x209e60u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x209e64: 0x90890016  lbu         $t1, 0x16($a0)
    ctx->pc = 0x209e64u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x209e68: 0x90880017  lbu         $t0, 0x17($a0)
    ctx->pc = 0x209e68u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x209e6c: 0xa06d0012  sb          $t5, 0x12($v1)
    ctx->pc = 0x209e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 13));
    // 0x209e70: 0xa06c0013  sb          $t4, 0x13($v1)
    ctx->pc = 0x209e70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 12));
    // 0x209e74: 0xa06b0014  sb          $t3, 0x14($v1)
    ctx->pc = 0x209e74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 11));
    // 0x209e78: 0xa06a0015  sb          $t2, 0x15($v1)
    ctx->pc = 0x209e78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 10));
    // 0x209e7c: 0xa0690016  sb          $t1, 0x16($v1)
    ctx->pc = 0x209e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 9));
    // 0x209e80: 0xa0680017  sb          $t0, 0x17($v1)
    ctx->pc = 0x209e80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 23), (uint8_t)GPR_U32(ctx, 8));
    // 0x209e84: 0x908d0018  lbu         $t5, 0x18($a0)
    ctx->pc = 0x209e84u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x209e88: 0x908c0019  lbu         $t4, 0x19($a0)
    ctx->pc = 0x209e88u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x209e8c: 0x908b001a  lbu         $t3, 0x1A($a0)
    ctx->pc = 0x209e8cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x209e90: 0x908a001b  lbu         $t2, 0x1B($a0)
    ctx->pc = 0x209e90u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x209e94: 0x9089001c  lbu         $t1, 0x1C($a0)
    ctx->pc = 0x209e94u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x209e98: 0x9088001d  lbu         $t0, 0x1D($a0)
    ctx->pc = 0x209e98u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x209e9c: 0xa06d0018  sb          $t5, 0x18($v1)
    ctx->pc = 0x209e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 13));
    // 0x209ea0: 0xa06c0019  sb          $t4, 0x19($v1)
    ctx->pc = 0x209ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 12));
    // 0x209ea4: 0xa06b001a  sb          $t3, 0x1A($v1)
    ctx->pc = 0x209ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 11));
    // 0x209ea8: 0xa06a001b  sb          $t2, 0x1B($v1)
    ctx->pc = 0x209ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 27), (uint8_t)GPR_U32(ctx, 10));
    // 0x209eac: 0xa069001c  sb          $t1, 0x1C($v1)
    ctx->pc = 0x209eacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 9));
    // 0x209eb0: 0xa068001d  sb          $t0, 0x1D($v1)
    ctx->pc = 0x209eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 8));
    // 0x209eb4: 0x9089001e  lbu         $t1, 0x1E($a0)
    ctx->pc = 0x209eb4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x209eb8: 0x9088001f  lbu         $t0, 0x1F($a0)
    ctx->pc = 0x209eb8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x209ebc: 0xa069001e  sb          $t1, 0x1E($v1)
    ctx->pc = 0x209ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 30), (uint8_t)GPR_U32(ctx, 9));
    // 0x209ec0: 0xa068001f  sb          $t0, 0x1F($v1)
    ctx->pc = 0x209ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 8));
    // 0x209ec4: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x209ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x209ec8: 0x14e0ffbc  bnez        $a3, . + 4 + (-0x44 << 2)
    ctx->pc = 0x209EC8u;
    {
        const bool branch_taken_0x209ec8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x209ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209EC8u;
        // 0x209ecc: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ec8) {
            ctx->pc = 0x209DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209dbc;
        }
    }
    ctx->pc = 0x209ED0u;
    // 0x209ed0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x209ED0u;
    {
        const bool branch_taken_0x209ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209ed0) {
            ctx->pc = 0x209FF8u;
            goto label_209ff8;
        }
    }
    ctx->pc = 0x209ED8u;
label_209ed8:
    // 0x209ed8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x209ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209edc: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x209edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x209ee0: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x209ee0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_209ee4:
    // 0x209ee4: 0x908d0000  lbu         $t5, 0x0($a0)
    ctx->pc = 0x209ee4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209ee8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x209ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x209eec: 0x908c0001  lbu         $t4, 0x1($a0)
    ctx->pc = 0x209eecu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x209ef0: 0x28470010  slti        $a3, $v0, 0x10
    ctx->pc = 0x209ef0u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x209ef4: 0x908b0002  lbu         $t3, 0x2($a0)
    ctx->pc = 0x209ef4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x209ef8: 0x908a0003  lbu         $t2, 0x3($a0)
    ctx->pc = 0x209ef8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x209efc: 0x90890004  lbu         $t1, 0x4($a0)
    ctx->pc = 0x209efcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x209f00: 0x90880005  lbu         $t0, 0x5($a0)
    ctx->pc = 0x209f00u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x209f04: 0xa06d0000  sb          $t5, 0x0($v1)
    ctx->pc = 0x209f04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x209f08: 0xa06c0001  sb          $t4, 0x1($v1)
    ctx->pc = 0x209f08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x209f0c: 0xa06b0002  sb          $t3, 0x2($v1)
    ctx->pc = 0x209f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x209f10: 0xa06a0003  sb          $t2, 0x3($v1)
    ctx->pc = 0x209f10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x209f14: 0xa0690004  sb          $t1, 0x4($v1)
    ctx->pc = 0x209f14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x209f18: 0xa0680005  sb          $t0, 0x5($v1)
    ctx->pc = 0x209f18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x209f1c: 0x908d0006  lbu         $t5, 0x6($a0)
    ctx->pc = 0x209f1cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x209f20: 0x908c0007  lbu         $t4, 0x7($a0)
    ctx->pc = 0x209f20u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x209f24: 0x908b0008  lbu         $t3, 0x8($a0)
    ctx->pc = 0x209f24u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x209f28: 0x908a0009  lbu         $t2, 0x9($a0)
    ctx->pc = 0x209f28u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x209f2c: 0x9089000a  lbu         $t1, 0xA($a0)
    ctx->pc = 0x209f2cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x209f30: 0x9088000b  lbu         $t0, 0xB($a0)
    ctx->pc = 0x209f30u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x209f34: 0xa06d0006  sb          $t5, 0x6($v1)
    ctx->pc = 0x209f34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 13));
    // 0x209f38: 0xa06c0007  sb          $t4, 0x7($v1)
    ctx->pc = 0x209f38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 12));
    // 0x209f3c: 0xa06b0008  sb          $t3, 0x8($v1)
    ctx->pc = 0x209f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 11));
    // 0x209f40: 0xa06a0009  sb          $t2, 0x9($v1)
    ctx->pc = 0x209f40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 10));
    // 0x209f44: 0xa069000a  sb          $t1, 0xA($v1)
    ctx->pc = 0x209f44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 9));
    // 0x209f48: 0xa068000b  sb          $t0, 0xB($v1)
    ctx->pc = 0x209f48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 8));
    // 0x209f4c: 0x908d000c  lbu         $t5, 0xC($a0)
    ctx->pc = 0x209f4cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x209f50: 0x908c000d  lbu         $t4, 0xD($a0)
    ctx->pc = 0x209f50u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x209f54: 0x908b000e  lbu         $t3, 0xE($a0)
    ctx->pc = 0x209f54u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x209f58: 0x908a000f  lbu         $t2, 0xF($a0)
    ctx->pc = 0x209f58u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x209f5c: 0x90890010  lbu         $t1, 0x10($a0)
    ctx->pc = 0x209f5cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x209f60: 0x90880011  lbu         $t0, 0x11($a0)
    ctx->pc = 0x209f60u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x209f64: 0xa06d000c  sb          $t5, 0xC($v1)
    ctx->pc = 0x209f64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 13));
    // 0x209f68: 0xa06c000d  sb          $t4, 0xD($v1)
    ctx->pc = 0x209f68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 12));
    // 0x209f6c: 0xa06b000e  sb          $t3, 0xE($v1)
    ctx->pc = 0x209f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 11));
    // 0x209f70: 0xa06a000f  sb          $t2, 0xF($v1)
    ctx->pc = 0x209f70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 10));
    // 0x209f74: 0xa0690010  sb          $t1, 0x10($v1)
    ctx->pc = 0x209f74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 9));
    // 0x209f78: 0xa0680011  sb          $t0, 0x11($v1)
    ctx->pc = 0x209f78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 8));
    // 0x209f7c: 0x908d0012  lbu         $t5, 0x12($a0)
    ctx->pc = 0x209f7cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x209f80: 0x908c0013  lbu         $t4, 0x13($a0)
    ctx->pc = 0x209f80u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x209f84: 0x908b0014  lbu         $t3, 0x14($a0)
    ctx->pc = 0x209f84u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x209f88: 0x908a0015  lbu         $t2, 0x15($a0)
    ctx->pc = 0x209f88u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x209f8c: 0x90890016  lbu         $t1, 0x16($a0)
    ctx->pc = 0x209f8cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x209f90: 0x90880017  lbu         $t0, 0x17($a0)
    ctx->pc = 0x209f90u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x209f94: 0xa06d0012  sb          $t5, 0x12($v1)
    ctx->pc = 0x209f94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 13));
    // 0x209f98: 0xa06c0013  sb          $t4, 0x13($v1)
    ctx->pc = 0x209f98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 12));
    // 0x209f9c: 0xa06b0014  sb          $t3, 0x14($v1)
    ctx->pc = 0x209f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 11));
    // 0x209fa0: 0xa06a0015  sb          $t2, 0x15($v1)
    ctx->pc = 0x209fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 10));
    // 0x209fa4: 0xa0690016  sb          $t1, 0x16($v1)
    ctx->pc = 0x209fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 9));
    // 0x209fa8: 0xa0680017  sb          $t0, 0x17($v1)
    ctx->pc = 0x209fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 23), (uint8_t)GPR_U32(ctx, 8));
    // 0x209fac: 0x908d0018  lbu         $t5, 0x18($a0)
    ctx->pc = 0x209facu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x209fb0: 0x908c0019  lbu         $t4, 0x19($a0)
    ctx->pc = 0x209fb0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x209fb4: 0x908b001a  lbu         $t3, 0x1A($a0)
    ctx->pc = 0x209fb4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x209fb8: 0x908a001b  lbu         $t2, 0x1B($a0)
    ctx->pc = 0x209fb8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x209fbc: 0x9089001c  lbu         $t1, 0x1C($a0)
    ctx->pc = 0x209fbcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x209fc0: 0x9088001d  lbu         $t0, 0x1D($a0)
    ctx->pc = 0x209fc0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x209fc4: 0xa06d0018  sb          $t5, 0x18($v1)
    ctx->pc = 0x209fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 13));
    // 0x209fc8: 0xa06c0019  sb          $t4, 0x19($v1)
    ctx->pc = 0x209fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 12));
    // 0x209fcc: 0xa06b001a  sb          $t3, 0x1A($v1)
    ctx->pc = 0x209fccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 11));
    // 0x209fd0: 0xa06a001b  sb          $t2, 0x1B($v1)
    ctx->pc = 0x209fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 27), (uint8_t)GPR_U32(ctx, 10));
    // 0x209fd4: 0xa069001c  sb          $t1, 0x1C($v1)
    ctx->pc = 0x209fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 9));
    // 0x209fd8: 0xa068001d  sb          $t0, 0x1D($v1)
    ctx->pc = 0x209fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 8));
    // 0x209fdc: 0x9089001e  lbu         $t1, 0x1E($a0)
    ctx->pc = 0x209fdcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x209fe0: 0x9088001f  lbu         $t0, 0x1F($a0)
    ctx->pc = 0x209fe0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x209fe4: 0xa069001e  sb          $t1, 0x1E($v1)
    ctx->pc = 0x209fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 30), (uint8_t)GPR_U32(ctx, 9));
    // 0x209fe8: 0xa068001f  sb          $t0, 0x1F($v1)
    ctx->pc = 0x209fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 8));
    // 0x209fec: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x209fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x209ff0: 0x14e0ffbc  bnez        $a3, . + 4 + (-0x44 << 2)
    ctx->pc = 0x209FF0u;
    {
        const bool branch_taken_0x209ff0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x209FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209FF0u;
        // 0x209ff4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ff0) {
            ctx->pc = 0x209EE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209ee4;
        }
    }
    ctx->pc = 0x209FF8u;
label_209ff8:
    // 0x209ff8: 0x92a20001  lbu         $v0, 0x1($s5)
    ctx->pc = 0x209ff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x209ffc: 0x5040010a  beql        $v0, $zero, . + 4 + (0x10A << 2)
    ctx->pc = 0x209FFCu;
    {
        const bool branch_taken_0x209ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209ffc) {
            ctx->pc = 0x20A000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209FFCu;
            // 0x20a000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A428u;
            goto label_20a428;
        }
    }
    ctx->pc = 0x20A004u;
    // 0x20a004: 0x54a60006  bnel        $a1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x20A004u;
    {
        const bool branch_taken_0x20a004 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x20a004) {
            ctx->pc = 0x20A008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A004u;
            // 0x20a008: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A020u;
            goto label_20a020;
        }
    }
    ctx->pc = 0x20A00Cu;
    // 0x20a00c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x20a00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20a010: 0xc081858  jal         func_206160
    ctx->pc = 0x20A010u;
    SET_GPR_U32(ctx, 31, 0x20A018u);
    ctx->pc = 0x20A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A010u;
    // 0x20a014: 0x27a5024c  addiu       $a1, $sp, 0x24C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x20A010u, 0x20A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A018u;
label_20a018:
    // 0x20a018: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20A018u;
    {
        const bool branch_taken_0x20a018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A018u;
        // 0x20a01c: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a018) {
            ctx->pc = 0x20A02Cu;
            goto label_20a02c;
        }
    }
    ctx->pc = 0x20A020u;
label_20a020:
    // 0x20a020: 0xc081858  jal         func_206160
    ctx->pc = 0x20A020u;
    SET_GPR_U32(ctx, 31, 0x20A028u);
    ctx->pc = 0x20A024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A020u;
    // 0x20a024: 0x27a5024c  addiu       $a1, $sp, 0x24C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x20A020u, 0x20A028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A028u;
label_20a028:
    // 0x20a028: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x20a028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
label_20a02c:
    // 0x20a02c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20a02cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20a030: 0x0  nop
    ctx->pc = 0x20a030u;
    // NOP
    // 0x20a034: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x20a034u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20a038: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x20A038u;
    {
        const bool branch_taken_0x20a038 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x20A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A038u;
        // 0x20a03c: 0x27b0024f  addiu       $s0, $sp, 0x24F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 591));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a038) {
            ctx->pc = 0x20A050u;
            goto label_20a050;
        }
    }
    ctx->pc = 0x20A040u;
    // 0x20a040: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20a040u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x20a044: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x20a044u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x20a048: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20A048u;
    {
        const bool branch_taken_0x20a048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A048u;
        // 0x20a04c: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a048) {
            ctx->pc = 0x20A06Cu;
            goto label_20a06c;
        }
    }
    ctx->pc = 0x20A050u;
label_20a050:
    // 0x20a050: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x20a050u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x20a054: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x20a054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x20a058: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20a058u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x20a05c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x20a05cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x20a060: 0x0  nop
    ctx->pc = 0x20a060u;
    // NOP
    // 0x20a064: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x20a064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x20a068: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20a068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20a06c:
    // 0x20a06c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x20a06cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20a070: 0x8ea40070  lw          $a0, 0x70($s5)
    ctx->pc = 0x20a070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x20a074: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x20A074u;
    SET_GPR_U32(ctx, 31, 0x20A07Cu);
    ctx->pc = 0x20A078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A074u;
    // 0x20a078: 0x27a5024c  addiu       $a1, $sp, 0x24C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x20A074u, 0x20A07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A07Cu;
label_20a07c:
    // 0x20a07c: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x20a07cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_20a080:
    // 0x20a080: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x20a080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x20a084: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20a084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20a088:
    // 0x20a088: 0x92430003  lbu         $v1, 0x3($s2)
    ctx->pc = 0x20a088u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x20a08c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20A08Cu;
    {
        const bool branch_taken_0x20a08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a08c) {
            ctx->pc = 0x20A0B0u;
            goto label_20a0b0;
        }
    }
    ctx->pc = 0x20A094u;
    // 0x20a094: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x20a094u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x20a098: 0x1012  mflo        $v0
    ctx->pc = 0x20a098u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x20a09c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x20a09cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20a0a0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x20a0a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20a0a4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x20A0A4u;
    {
        const bool branch_taken_0x20a0a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a0a4) {
            ctx->pc = 0x20A0B0u;
            goto label_20a0b0;
        }
    }
    ctx->pc = 0x20A0ACu;
    // 0x20a0ac: 0xa2420003  sb          $v0, 0x3($s2)
    ctx->pc = 0x20a0acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
label_20a0b0:
    // 0x20a0b0: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x20a0b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x20a0b4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20A0B4u;
    {
        const bool branch_taken_0x20a0b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a0b4) {
            ctx->pc = 0x20A0D8u;
            goto label_20a0d8;
        }
    }
    ctx->pc = 0x20A0BCu;
    // 0x20a0bc: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x20a0bcu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x20a0c0: 0x1012  mflo        $v0
    ctx->pc = 0x20a0c0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x20a0c4: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x20a0c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20a0c8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x20a0c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20a0cc: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x20A0CCu;
    {
        const bool branch_taken_0x20a0cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a0cc) {
            ctx->pc = 0x20A0D8u;
            goto label_20a0d8;
        }
    }
    ctx->pc = 0x20A0D4u;
    // 0x20a0d4: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x20a0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
label_20a0d8:
    // 0x20a0d8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x20a0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x20a0dc: 0x28c20010  slti        $v0, $a2, 0x10
    ctx->pc = 0x20a0dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x20a0e0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x20a0e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x20a0e4: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x20A0E4u;
    {
        const bool branch_taken_0x20a0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A0E4u;
        // 0x20a0e8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a0e4) {
            ctx->pc = 0x20A088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a088;
        }
    }
    ctx->pc = 0x20A0ECu;
    // 0x20a0ec: 0x26a40004  addiu       $a0, $s5, 0x4
    ctx->pc = 0x20a0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x20a0f0: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x20A0F0u;
    SET_GPR_U32(ctx, 31, 0x20A0F8u);
    ctx->pc = 0x20A0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A0F0u;
    // 0x20a0f4: 0x27a50200  addiu       $a1, $sp, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x20A0F0u, 0x20A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A0F8u;
label_20a0f8:
    // 0x20a0f8: 0x26a40028  addiu       $a0, $s5, 0x28
    ctx->pc = 0x20a0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    // 0x20a0fc: 0xc0b2e4c  jal         func_2CB930
    ctx->pc = 0x20A0FCu;
    SET_GPR_U32(ctx, 31, 0x20A104u);
    ctx->pc = 0x20A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A0FCu;
    // 0x20a100: 0x27a501c0  addiu       $a1, $sp, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB930u, 0x20A0FCu, 0x20A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A104u;
label_20a104:
    // 0x20a104: 0x8ea40070  lw          $a0, 0x70($s5)
    ctx->pc = 0x20a104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x20a108: 0xc079fd8  jal         func_1E7F60
    ctx->pc = 0x20A108u;
    SET_GPR_U32(ctx, 31, 0x20A110u);
    ctx->pc = 0x20A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A108u;
    // 0x20a10c: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F60u, 0x20A108u, 0x20A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A110u;
label_20a110:
    // 0x20a110: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x20a110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x20a114: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20a114u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20a118: 0x0  nop
    ctx->pc = 0x20a118u;
    // NOP
    // 0x20a11c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x20a11cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20a120: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x20A120u;
    {
        const bool branch_taken_0x20a120 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20a120) {
            ctx->pc = 0x20A124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A120u;
            // 0x20a124: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A138u;
            goto label_20a138;
        }
    }
    ctx->pc = 0x20A128u;
    // 0x20a128: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20a128u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x20a12c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x20a12cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x20a130: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20A130u;
    {
        const bool branch_taken_0x20a130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A130u;
        // 0x20a134: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a130) {
            ctx->pc = 0x20A150u;
            goto label_20a150;
        }
    }
    ctx->pc = 0x20A138u;
label_20a138:
    // 0x20a138: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x20a138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x20a13c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20a13cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x20a140: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x20a140u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x20a144: 0x0  nop
    ctx->pc = 0x20a144u;
    // NOP
    // 0x20a148: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x20a148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x20a14c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x20a14cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_20a150:
    // 0x20a150: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x20A150u;
    SET_GPR_U32(ctx, 31, 0x20A158u);
    ctx->pc = 0x20A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A150u;
    // 0x20a154: 0x8ea40078  lw          $a0, 0x78($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x20A150u, 0x20A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A158u;
label_20a158:
    // 0x20a158: 0x93a6024c  lbu         $a2, 0x24C($sp)
    ctx->pc = 0x20a158u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x20a15c: 0x93a5024d  lbu         $a1, 0x24D($sp)
    ctx->pc = 0x20a15cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 589)));
    // 0x20a160: 0x93a4024e  lbu         $a0, 0x24E($sp)
    ctx->pc = 0x20a160u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 590)));
    // 0x20a164: 0x93a3024f  lbu         $v1, 0x24F($sp)
    ctx->pc = 0x20a164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 591)));
    // 0x20a168: 0xa2a60074  sb          $a2, 0x74($s5)
    ctx->pc = 0x20a168u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 116), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a16c: 0xa2a50075  sb          $a1, 0x75($s5)
    ctx->pc = 0x20a16cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 117), (uint8_t)GPR_U32(ctx, 5));
    // 0x20a170: 0xa2a40076  sb          $a0, 0x76($s5)
    ctx->pc = 0x20a170u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 118), (uint8_t)GPR_U32(ctx, 4));
    // 0x20a174: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x20A174u;
    {
        const bool branch_taken_0x20a174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A174u;
        // 0x20a178: 0xa2a30077  sb          $v1, 0x77($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 119), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a174) {
            ctx->pc = 0x20A438u;
            goto label_20a438;
        }
    }
    ctx->pc = 0x20A17Cu;
label_20a17c:
    // 0x20a17c: 0xa3a0024c  sb          $zero, 0x24C($sp)
    ctx->pc = 0x20a17cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 588), (uint8_t)GPR_U32(ctx, 0));
    // 0x20a180: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20a180u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20a184: 0x27b0024f  addiu       $s0, $sp, 0x24F
    ctx->pc = 0x20a184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 591));
    // 0x20a188: 0xa3a0024d  sb          $zero, 0x24D($sp)
    ctx->pc = 0x20a188u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 589), (uint8_t)GPR_U32(ctx, 0));
    // 0x20a18c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x20a18cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20a190: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x20A190u;
    {
        const bool branch_taken_0x20a190 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x20A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A190u;
        // 0x20a194: 0xa3a0024e  sb          $zero, 0x24E($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 590), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a190) {
            ctx->pc = 0x20A1A8u;
            goto label_20a1a8;
        }
    }
    ctx->pc = 0x20A198u;
    // 0x20a198: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20a198u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x20a19c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x20a19cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x20a1a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20A1A0u;
    {
        const bool branch_taken_0x20a1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A1A0u;
        // 0x20a1a4: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a1a0) {
            ctx->pc = 0x20A1C4u;
            goto label_20a1c4;
        }
    }
    ctx->pc = 0x20A1A8u;
label_20a1a8:
    // 0x20a1a8: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x20a1a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x20a1ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x20a1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x20a1b0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20a1b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x20a1b4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x20a1b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x20a1b8: 0x0  nop
    ctx->pc = 0x20a1b8u;
    // NOP
    // 0x20a1bc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x20a1bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x20a1c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20a1c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20a1c4:
    // 0x20a1c4: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x20a1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x20a1c8: 0x92a20001  lbu         $v0, 0x1($s5)
    ctx->pc = 0x20a1c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x20a1cc: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x20A1CCu;
    {
        const bool branch_taken_0x20a1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a1cc) {
            ctx->pc = 0x20A1D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A1CCu;
            // 0x20a1d0: 0x27b20200  addiu       $s2, $sp, 0x200 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A300u;
            goto label_20a300;
        }
    }
    ctx->pc = 0x20A1D4u;
    // 0x20a1d4: 0x27b20200  addiu       $s2, $sp, 0x200
    ctx->pc = 0x20a1d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x20a1d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20a1d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a1dc: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x20a1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x20a1e0: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x20a1e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_20a1e4:
    // 0x20a1e4: 0x908b0000  lbu         $t3, 0x0($a0)
    ctx->pc = 0x20a1e4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20a1e8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x20a1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x20a1ec: 0x908a0001  lbu         $t2, 0x1($a0)
    ctx->pc = 0x20a1ecu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x20a1f0: 0x28450010  slti        $a1, $v0, 0x10
    ctx->pc = 0x20a1f0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x20a1f4: 0x90890002  lbu         $t1, 0x2($a0)
    ctx->pc = 0x20a1f4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x20a1f8: 0x90880003  lbu         $t0, 0x3($a0)
    ctx->pc = 0x20a1f8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x20a1fc: 0x90870004  lbu         $a3, 0x4($a0)
    ctx->pc = 0x20a1fcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x20a200: 0x90860005  lbu         $a2, 0x5($a0)
    ctx->pc = 0x20a200u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x20a204: 0xa06b0000  sb          $t3, 0x0($v1)
    ctx->pc = 0x20a204u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x20a208: 0xa06a0001  sb          $t2, 0x1($v1)
    ctx->pc = 0x20a208u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x20a20c: 0xa0690002  sb          $t1, 0x2($v1)
    ctx->pc = 0x20a20cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x20a210: 0xa0680003  sb          $t0, 0x3($v1)
    ctx->pc = 0x20a210u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x20a214: 0xa0670004  sb          $a3, 0x4($v1)
    ctx->pc = 0x20a214u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a218: 0xa0660005  sb          $a2, 0x5($v1)
    ctx->pc = 0x20a218u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a21c: 0x908b0006  lbu         $t3, 0x6($a0)
    ctx->pc = 0x20a21cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x20a220: 0x908a0007  lbu         $t2, 0x7($a0)
    ctx->pc = 0x20a220u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x20a224: 0x90890008  lbu         $t1, 0x8($a0)
    ctx->pc = 0x20a224u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x20a228: 0x90880009  lbu         $t0, 0x9($a0)
    ctx->pc = 0x20a228u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x20a22c: 0x9087000a  lbu         $a3, 0xA($a0)
    ctx->pc = 0x20a22cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x20a230: 0x9086000b  lbu         $a2, 0xB($a0)
    ctx->pc = 0x20a230u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x20a234: 0xa06b0006  sb          $t3, 0x6($v1)
    ctx->pc = 0x20a234u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 11));
    // 0x20a238: 0xa06a0007  sb          $t2, 0x7($v1)
    ctx->pc = 0x20a238u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 10));
    // 0x20a23c: 0xa0690008  sb          $t1, 0x8($v1)
    ctx->pc = 0x20a23cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 9));
    // 0x20a240: 0xa0680009  sb          $t0, 0x9($v1)
    ctx->pc = 0x20a240u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x20a244: 0xa067000a  sb          $a3, 0xA($v1)
    ctx->pc = 0x20a244u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a248: 0xa066000b  sb          $a2, 0xB($v1)
    ctx->pc = 0x20a248u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a24c: 0x908b000c  lbu         $t3, 0xC($a0)
    ctx->pc = 0x20a24cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20a250: 0x908a000d  lbu         $t2, 0xD($a0)
    ctx->pc = 0x20a250u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x20a254: 0x9089000e  lbu         $t1, 0xE($a0)
    ctx->pc = 0x20a254u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20a258: 0x9088000f  lbu         $t0, 0xF($a0)
    ctx->pc = 0x20a258u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x20a25c: 0x90870010  lbu         $a3, 0x10($a0)
    ctx->pc = 0x20a25cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20a260: 0x90860011  lbu         $a2, 0x11($a0)
    ctx->pc = 0x20a260u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x20a264: 0xa06b000c  sb          $t3, 0xC($v1)
    ctx->pc = 0x20a264u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 11));
    // 0x20a268: 0xa06a000d  sb          $t2, 0xD($v1)
    ctx->pc = 0x20a268u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 10));
    // 0x20a26c: 0xa069000e  sb          $t1, 0xE($v1)
    ctx->pc = 0x20a26cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 9));
    // 0x20a270: 0xa068000f  sb          $t0, 0xF($v1)
    ctx->pc = 0x20a270u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 8));
    // 0x20a274: 0xa0670010  sb          $a3, 0x10($v1)
    ctx->pc = 0x20a274u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a278: 0xa0660011  sb          $a2, 0x11($v1)
    ctx->pc = 0x20a278u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a27c: 0x908b0012  lbu         $t3, 0x12($a0)
    ctx->pc = 0x20a27cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x20a280: 0x908a0013  lbu         $t2, 0x13($a0)
    ctx->pc = 0x20a280u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x20a284: 0x90890014  lbu         $t1, 0x14($a0)
    ctx->pc = 0x20a284u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x20a288: 0x90880015  lbu         $t0, 0x15($a0)
    ctx->pc = 0x20a288u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x20a28c: 0x90870016  lbu         $a3, 0x16($a0)
    ctx->pc = 0x20a28cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x20a290: 0x90860017  lbu         $a2, 0x17($a0)
    ctx->pc = 0x20a290u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x20a294: 0xa06b0012  sb          $t3, 0x12($v1)
    ctx->pc = 0x20a294u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 11));
    // 0x20a298: 0xa06a0013  sb          $t2, 0x13($v1)
    ctx->pc = 0x20a298u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 10));
    // 0x20a29c: 0xa0690014  sb          $t1, 0x14($v1)
    ctx->pc = 0x20a29cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 9));
    // 0x20a2a0: 0xa0680015  sb          $t0, 0x15($v1)
    ctx->pc = 0x20a2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 8));
    // 0x20a2a4: 0xa0670016  sb          $a3, 0x16($v1)
    ctx->pc = 0x20a2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a2a8: 0xa0660017  sb          $a2, 0x17($v1)
    ctx->pc = 0x20a2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 23), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a2ac: 0x908b0018  lbu         $t3, 0x18($a0)
    ctx->pc = 0x20a2acu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x20a2b0: 0x908a0019  lbu         $t2, 0x19($a0)
    ctx->pc = 0x20a2b0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x20a2b4: 0x9089001a  lbu         $t1, 0x1A($a0)
    ctx->pc = 0x20a2b4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x20a2b8: 0x9088001b  lbu         $t0, 0x1B($a0)
    ctx->pc = 0x20a2b8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x20a2bc: 0x9087001c  lbu         $a3, 0x1C($a0)
    ctx->pc = 0x20a2bcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x20a2c0: 0x9086001d  lbu         $a2, 0x1D($a0)
    ctx->pc = 0x20a2c0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x20a2c4: 0xa06b0018  sb          $t3, 0x18($v1)
    ctx->pc = 0x20a2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 11));
    // 0x20a2c8: 0xa06a0019  sb          $t2, 0x19($v1)
    ctx->pc = 0x20a2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 10));
    // 0x20a2cc: 0xa069001a  sb          $t1, 0x1A($v1)
    ctx->pc = 0x20a2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 9));
    // 0x20a2d0: 0xa068001b  sb          $t0, 0x1B($v1)
    ctx->pc = 0x20a2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 27), (uint8_t)GPR_U32(ctx, 8));
    // 0x20a2d4: 0xa067001c  sb          $a3, 0x1C($v1)
    ctx->pc = 0x20a2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a2d8: 0xa066001d  sb          $a2, 0x1D($v1)
    ctx->pc = 0x20a2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a2dc: 0x9087001e  lbu         $a3, 0x1E($a0)
    ctx->pc = 0x20a2dcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x20a2e0: 0x9086001f  lbu         $a2, 0x1F($a0)
    ctx->pc = 0x20a2e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x20a2e4: 0xa067001e  sb          $a3, 0x1E($v1)
    ctx->pc = 0x20a2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 30), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a2e8: 0xa066001f  sb          $a2, 0x1F($v1)
    ctx->pc = 0x20a2e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a2ec: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20a2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20a2f0: 0x14a0ffbc  bnez        $a1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x20A2F0u;
    {
        const bool branch_taken_0x20a2f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x20A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A2F0u;
        // 0x20a2f4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a2f0) {
            ctx->pc = 0x20A1E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a1e4;
        }
    }
    ctx->pc = 0x20A2F8u;
    // 0x20a2f8: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x20A2F8u;
    {
        const bool branch_taken_0x20a2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A2F8u;
        // 0x20a2fc: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a2f8) {
            ctx->pc = 0x20A080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a080;
        }
    }
    ctx->pc = 0x20A300u;
label_20a300:
    // 0x20a300: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20a300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a304: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x20a304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x20a308: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x20a308u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_20a30c:
    // 0x20a30c: 0x908b0000  lbu         $t3, 0x0($a0)
    ctx->pc = 0x20a30cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20a310: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x20a310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x20a314: 0x908a0001  lbu         $t2, 0x1($a0)
    ctx->pc = 0x20a314u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x20a318: 0x28450010  slti        $a1, $v0, 0x10
    ctx->pc = 0x20a318u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x20a31c: 0x90890002  lbu         $t1, 0x2($a0)
    ctx->pc = 0x20a31cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x20a320: 0x90880003  lbu         $t0, 0x3($a0)
    ctx->pc = 0x20a320u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x20a324: 0x90870004  lbu         $a3, 0x4($a0)
    ctx->pc = 0x20a324u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x20a328: 0x90860005  lbu         $a2, 0x5($a0)
    ctx->pc = 0x20a328u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x20a32c: 0xa06b0000  sb          $t3, 0x0($v1)
    ctx->pc = 0x20a32cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x20a330: 0xa06a0001  sb          $t2, 0x1($v1)
    ctx->pc = 0x20a330u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x20a334: 0xa0690002  sb          $t1, 0x2($v1)
    ctx->pc = 0x20a334u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x20a338: 0xa0680003  sb          $t0, 0x3($v1)
    ctx->pc = 0x20a338u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x20a33c: 0xa0670004  sb          $a3, 0x4($v1)
    ctx->pc = 0x20a33cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a340: 0xa0660005  sb          $a2, 0x5($v1)
    ctx->pc = 0x20a340u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a344: 0x908b0006  lbu         $t3, 0x6($a0)
    ctx->pc = 0x20a344u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x20a348: 0x908a0007  lbu         $t2, 0x7($a0)
    ctx->pc = 0x20a348u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x20a34c: 0x90890008  lbu         $t1, 0x8($a0)
    ctx->pc = 0x20a34cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x20a350: 0x90880009  lbu         $t0, 0x9($a0)
    ctx->pc = 0x20a350u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x20a354: 0x9087000a  lbu         $a3, 0xA($a0)
    ctx->pc = 0x20a354u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x20a358: 0x9086000b  lbu         $a2, 0xB($a0)
    ctx->pc = 0x20a358u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x20a35c: 0xa06b0006  sb          $t3, 0x6($v1)
    ctx->pc = 0x20a35cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 11));
    // 0x20a360: 0xa06a0007  sb          $t2, 0x7($v1)
    ctx->pc = 0x20a360u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 10));
    // 0x20a364: 0xa0690008  sb          $t1, 0x8($v1)
    ctx->pc = 0x20a364u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 9));
    // 0x20a368: 0xa0680009  sb          $t0, 0x9($v1)
    ctx->pc = 0x20a368u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x20a36c: 0xa067000a  sb          $a3, 0xA($v1)
    ctx->pc = 0x20a36cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a370: 0xa066000b  sb          $a2, 0xB($v1)
    ctx->pc = 0x20a370u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a374: 0x908b000c  lbu         $t3, 0xC($a0)
    ctx->pc = 0x20a374u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x20a378: 0x908a000d  lbu         $t2, 0xD($a0)
    ctx->pc = 0x20a378u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x20a37c: 0x9089000e  lbu         $t1, 0xE($a0)
    ctx->pc = 0x20a37cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x20a380: 0x9088000f  lbu         $t0, 0xF($a0)
    ctx->pc = 0x20a380u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x20a384: 0x90870010  lbu         $a3, 0x10($a0)
    ctx->pc = 0x20a384u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20a388: 0x90860011  lbu         $a2, 0x11($a0)
    ctx->pc = 0x20a388u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x20a38c: 0xa06b000c  sb          $t3, 0xC($v1)
    ctx->pc = 0x20a38cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 11));
    // 0x20a390: 0xa06a000d  sb          $t2, 0xD($v1)
    ctx->pc = 0x20a390u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 10));
    // 0x20a394: 0xa069000e  sb          $t1, 0xE($v1)
    ctx->pc = 0x20a394u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 9));
    // 0x20a398: 0xa068000f  sb          $t0, 0xF($v1)
    ctx->pc = 0x20a398u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 8));
    // 0x20a39c: 0xa0670010  sb          $a3, 0x10($v1)
    ctx->pc = 0x20a39cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a3a0: 0xa0660011  sb          $a2, 0x11($v1)
    ctx->pc = 0x20a3a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a3a4: 0x908b0012  lbu         $t3, 0x12($a0)
    ctx->pc = 0x20a3a4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x20a3a8: 0x908a0013  lbu         $t2, 0x13($a0)
    ctx->pc = 0x20a3a8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x20a3ac: 0x90890014  lbu         $t1, 0x14($a0)
    ctx->pc = 0x20a3acu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x20a3b0: 0x90880015  lbu         $t0, 0x15($a0)
    ctx->pc = 0x20a3b0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x20a3b4: 0x90870016  lbu         $a3, 0x16($a0)
    ctx->pc = 0x20a3b4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x20a3b8: 0x90860017  lbu         $a2, 0x17($a0)
    ctx->pc = 0x20a3b8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 23)));
    // 0x20a3bc: 0xa06b0012  sb          $t3, 0x12($v1)
    ctx->pc = 0x20a3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 11));
    // 0x20a3c0: 0xa06a0013  sb          $t2, 0x13($v1)
    ctx->pc = 0x20a3c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 10));
    // 0x20a3c4: 0xa0690014  sb          $t1, 0x14($v1)
    ctx->pc = 0x20a3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 9));
    // 0x20a3c8: 0xa0680015  sb          $t0, 0x15($v1)
    ctx->pc = 0x20a3c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 8));
    // 0x20a3cc: 0xa0670016  sb          $a3, 0x16($v1)
    ctx->pc = 0x20a3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a3d0: 0xa0660017  sb          $a2, 0x17($v1)
    ctx->pc = 0x20a3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 23), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a3d4: 0x908b0018  lbu         $t3, 0x18($a0)
    ctx->pc = 0x20a3d4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x20a3d8: 0x908a0019  lbu         $t2, 0x19($a0)
    ctx->pc = 0x20a3d8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x20a3dc: 0x9089001a  lbu         $t1, 0x1A($a0)
    ctx->pc = 0x20a3dcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x20a3e0: 0x9088001b  lbu         $t0, 0x1B($a0)
    ctx->pc = 0x20a3e0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x20a3e4: 0x9087001c  lbu         $a3, 0x1C($a0)
    ctx->pc = 0x20a3e4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x20a3e8: 0x9086001d  lbu         $a2, 0x1D($a0)
    ctx->pc = 0x20a3e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x20a3ec: 0xa06b0018  sb          $t3, 0x18($v1)
    ctx->pc = 0x20a3ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 11));
    // 0x20a3f0: 0xa06a0019  sb          $t2, 0x19($v1)
    ctx->pc = 0x20a3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 10));
    // 0x20a3f4: 0xa069001a  sb          $t1, 0x1A($v1)
    ctx->pc = 0x20a3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 9));
    // 0x20a3f8: 0xa068001b  sb          $t0, 0x1B($v1)
    ctx->pc = 0x20a3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 27), (uint8_t)GPR_U32(ctx, 8));
    // 0x20a3fc: 0xa067001c  sb          $a3, 0x1C($v1)
    ctx->pc = 0x20a3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a400: 0xa066001d  sb          $a2, 0x1D($v1)
    ctx->pc = 0x20a400u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a404: 0x9087001e  lbu         $a3, 0x1E($a0)
    ctx->pc = 0x20a404u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x20a408: 0x9086001f  lbu         $a2, 0x1F($a0)
    ctx->pc = 0x20a408u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x20a40c: 0xa067001e  sb          $a3, 0x1E($v1)
    ctx->pc = 0x20a40cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 30), (uint8_t)GPR_U32(ctx, 7));
    // 0x20a410: 0xa066001f  sb          $a2, 0x1F($v1)
    ctx->pc = 0x20a410u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 6));
    // 0x20a414: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20a414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20a418: 0x14a0ffbc  bnez        $a1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x20A418u;
    {
        const bool branch_taken_0x20a418 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x20A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A418u;
        // 0x20a41c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a418) {
            ctx->pc = 0x20A30Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a30c;
        }
    }
    ctx->pc = 0x20A420u;
    // 0x20a420: 0x1000ff16  b           . + 4 + (-0xEA << 2)
    ctx->pc = 0x20A420u;
    {
        const bool branch_taken_0x20a420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a420) {
            ctx->pc = 0x20A07Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a07c;
        }
    }
    ctx->pc = 0x20A428u;
label_20a428:
    // 0x20a428: 0xc081858  jal         func_206160
    ctx->pc = 0x20A428u;
    SET_GPR_U32(ctx, 31, 0x20A430u);
    ctx->pc = 0x20A42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A428u;
    // 0x20a42c: 0x27a5024c  addiu       $a1, $sp, 0x24C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x20A428u, 0x20A430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A430u;
label_20a430:
    // 0x20a430: 0x1000fefd  b           . + 4 + (-0x103 << 2)
    ctx->pc = 0x20A430u;
    {
        const bool branch_taken_0x20a430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a430) {
            ctx->pc = 0x20A028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a028;
        }
    }
    ctx->pc = 0x20A438u;
label_20a438:
    // 0x20a438: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x20a438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20a43c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x20a43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x20a440: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x20a440u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20a444: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x20a444u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20a448: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x20a448u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20a44c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x20a44cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20a450: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20a450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20a454: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20a454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a458: 0x3e00008  jr          $ra
    ctx->pc = 0x20A458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A458u;
        // 0x20a45c: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A460u;
}
