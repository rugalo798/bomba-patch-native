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

// Function: sub_00281BE0
// Address: 0x281be0 - 0x282180
void sub_00281BE0_0x281be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00281BE0_0x281be0");
#endif

    switch (ctx->pc) {
        case 0x281c28u: goto label_281c28;
        case 0x281c3cu: goto label_281c3c;
        case 0x281c48u: goto label_281c48;
        case 0x281c78u: goto label_281c78;
        case 0x281c84u: goto label_281c84;
        case 0x281cacu: goto label_281cac;
        case 0x281cf4u: goto label_281cf4;
        case 0x281d2cu: goto label_281d2c;
        case 0x281d34u: goto label_281d34;
        case 0x281d40u: goto label_281d40;
        case 0x281d98u: goto label_281d98;
        case 0x281da4u: goto label_281da4;
        case 0x281e44u: goto label_281e44;
        case 0x281e64u: goto label_281e64;
        case 0x281f08u: goto label_281f08;
        case 0x281f10u: goto label_281f10;
        case 0x281f18u: goto label_281f18;
        case 0x281f20u: goto label_281f20;
        case 0x281f28u: goto label_281f28;
        case 0x281f30u: goto label_281f30;
        case 0x281f38u: goto label_281f38;
        case 0x281f40u: goto label_281f40;
        case 0x281f68u: goto label_281f68;
        case 0x281f88u: goto label_281f88;
        case 0x281fa8u: goto label_281fa8;
        case 0x281fb0u: goto label_281fb0;
        case 0x282010u: goto label_282010;
        case 0x282040u: goto label_282040;
        case 0x282068u: goto label_282068;
        case 0x282088u: goto label_282088;
        case 0x282090u: goto label_282090;
        case 0x282098u: goto label_282098;
        case 0x2820acu: goto label_2820ac;
        case 0x2820c4u: goto label_2820c4;
        case 0x2820f0u: goto label_2820f0;
        case 0x282118u: goto label_282118;
        case 0x282140u: goto label_282140;
        case 0x28214cu: goto label_28214c;
        case 0x282154u: goto label_282154;
        default: break;
    }

    ctx->pc = 0x281be0u;

    // 0x281be0: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x281be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x281be4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x281be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x281be8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x281be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x281bec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x281becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x281bf0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x281bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x281bf4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x281bf4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281bf8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x281bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x281bfc: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x281bfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c00: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x281c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x281c04: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x281c04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x281c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x281c0c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x281c0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x281c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x281c14: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x281c14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x281c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x281c1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x281c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x281c20: 0xc0a0584  jal         func_281610
    ctx->pc = 0x281C20u;
    SET_GPR_U32(ctx, 31, 0x281C28u);
    ctx->pc = 0x281C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281C20u;
    // 0x281c24: 0x27b001a0  addiu       $s0, $sp, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281610u, 0x281C20u, 0x281C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C28u;
label_281c28:
    // 0x281c28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x281c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x281c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c30: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x281c30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x281c34: 0xc0a0be0  jal         func_282F80
    ctx->pc = 0x281C34u;
    SET_GPR_U32(ctx, 31, 0x281C3Cu);
    ctx->pc = 0x281C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281C34u;
    // 0x281c38: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282F80u, 0x281C34u, 0x281C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C3Cu;
label_281c3c:
    // 0x281c3c: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x281c3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x281c40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c44: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x281c44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_281c48:
    // 0x281c48: 0xa06000af  sb          $zero, 0xAF($v1)
    ctx->pc = 0x281c48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 175), (uint8_t)GPR_U32(ctx, 0));
    // 0x281c4c: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x281c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x281c50: 0xa06000b0  sb          $zero, 0xB0($v1)
    ctx->pc = 0x281c50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 176), (uint8_t)GPR_U32(ctx, 0));
    // 0x281c54: 0x2882000e  slti        $v0, $a0, 0xE
    ctx->pc = 0x281c54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x281c58: 0xa06000b1  sb          $zero, 0xB1($v1)
    ctx->pc = 0x281c58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 177), (uint8_t)GPR_U32(ctx, 0));
    // 0x281c5c: 0xa06000b2  sb          $zero, 0xB2($v1)
    ctx->pc = 0x281c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 178), (uint8_t)GPR_U32(ctx, 0));
    // 0x281c60: 0xa06000b3  sb          $zero, 0xB3($v1)
    ctx->pc = 0x281c60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 179), (uint8_t)GPR_U32(ctx, 0));
    // 0x281c64: 0xa06000b4  sb          $zero, 0xB4($v1)
    ctx->pc = 0x281c64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 180), (uint8_t)GPR_U32(ctx, 0));
    // 0x281c68: 0xa06000b5  sb          $zero, 0xB5($v1)
    ctx->pc = 0x281c68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 181), (uint8_t)GPR_U32(ctx, 0));
    // 0x281c6c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x281C6Cu;
    {
        const bool branch_taken_0x281c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x281C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281C6Cu;
        // 0x281c70: 0x24630007  addiu       $v1, $v1, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281c6c) {
            ctx->pc = 0x281C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281c48;
        }
    }
    ctx->pc = 0x281C74u;
    // 0x281c74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x281c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_281c78:
    // 0x281c78: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x281c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x281c7c: 0xc0a208c  jal         func_288230
    ctx->pc = 0x281C7Cu;
    SET_GPR_U32(ctx, 31, 0x281C84u);
    ctx->pc = 0x281C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281C7Cu;
    // 0x281c80: 0x90440128  lbu         $a0, 0x128($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x281C7Cu, 0x281C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C84u;
label_281c84:
    // 0x281c84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x281c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x281c88: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x281c88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x281c8c: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x281c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x281c90: 0x9083014f  lbu         $v1, 0x14F($a0)
    ctx->pc = 0x281c90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 335)));
    // 0x281c94: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x281c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x281c98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x281c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x281c9c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x281C9Cu;
    {
        const bool branch_taken_0x281c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x281CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281C9Cu;
        // 0x281ca0: 0xa083014f  sb          $v1, 0x14F($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 335), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281c9c) {
            ctx->pc = 0x281C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281c78;
        }
    }
    ctx->pc = 0x281CA4u;
    // 0x281ca4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x281ca4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281ca8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x281ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_281cac:
    // 0x281cac: 0xa0800084  sb          $zero, 0x84($a0)
    ctx->pc = 0x281cacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 132), (uint8_t)GPR_U32(ctx, 0));
    // 0x281cb0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x281cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x281cb4: 0xa0800085  sb          $zero, 0x85($a0)
    ctx->pc = 0x281cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x281cb8: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x281cb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281cbc: 0xa0800086  sb          $zero, 0x86($a0)
    ctx->pc = 0x281cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 134), (uint8_t)GPR_U32(ctx, 0));
    // 0x281cc0: 0xa0800087  sb          $zero, 0x87($a0)
    ctx->pc = 0x281cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 135), (uint8_t)GPR_U32(ctx, 0));
    // 0x281cc4: 0xa0800088  sb          $zero, 0x88($a0)
    ctx->pc = 0x281cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x281cc8: 0xa0800089  sb          $zero, 0x89($a0)
    ctx->pc = 0x281cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 137), (uint8_t)GPR_U32(ctx, 0));
    // 0x281ccc: 0xa080008a  sb          $zero, 0x8A($a0)
    ctx->pc = 0x281cccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 138), (uint8_t)GPR_U32(ctx, 0));
    // 0x281cd0: 0xa080008b  sb          $zero, 0x8B($a0)
    ctx->pc = 0x281cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 139), (uint8_t)GPR_U32(ctx, 0));
    // 0x281cd4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x281CD4u;
    {
        const bool branch_taken_0x281cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x281CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281CD4u;
        // 0x281cd8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281cd4) {
            ctx->pc = 0x281CACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281cac;
        }
    }
    ctx->pc = 0x281CDCu;
    // 0x281cdc: 0x27b10180  addiu       $s1, $sp, 0x180
    ctx->pc = 0x281cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x281ce0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x281ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x281ce4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x281ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281ce8: 0x26a60128  addiu       $a2, $s5, 0x128
    ctx->pc = 0x281ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 296));
    // 0x281cec: 0xc0a1120  jal         func_284480
    ctx->pc = 0x281CECu;
    SET_GPR_U32(ctx, 31, 0x281CF4u);
    ctx->pc = 0x281CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281CECu;
    // 0x281cf0: 0x26a70133  addiu       $a3, $s5, 0x133 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 307));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284480u, 0x281CECu, 0x281CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281CF4u;
label_281cf4:
    // 0x281cf4: 0x27be015e  addiu       $fp, $sp, 0x15E
    ctx->pc = 0x281cf4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 350));
    // 0x281cf8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x281cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x281cfc: 0x27a2015d  addiu       $v0, $sp, 0x15D
    ctx->pc = 0x281cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 349));
    // 0x281d00: 0xa3c30000  sb          $v1, 0x0($fp)
    ctx->pc = 0x281d00u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x281d04: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x281d04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x281d08: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x281d08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x281d0c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x281D0Cu;
    {
        const bool branch_taken_0x281d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x281d0c) {
            ctx->pc = 0x281D84u;
            goto label_281d84;
        }
    }
    ctx->pc = 0x281D14u;
    // 0x281d14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x281d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281d18: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x281d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281d1c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x281d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x281d20: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x281d20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281d24: 0xc0a08a4  jal         func_282290
    ctx->pc = 0x281D24u;
    SET_GPR_U32(ctx, 31, 0x281D2Cu);
    ctx->pc = 0x281D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281D24u;
    // 0x281d28: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282290u, 0x281D24u, 0x281D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281D2Cu;
label_281d2c:
    // 0x281d2c: 0xc0a9c40  jal         func_2A7100
    ctx->pc = 0x281D2Cu;
    SET_GPR_U32(ctx, 31, 0x281D34u);
    ctx->pc = 0x281D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281D2Cu;
    // 0x281d30: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7100u, 0x281D2Cu, 0x281D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281D34u;
label_281d34:
    // 0x281d34: 0x504000d8  beql        $v0, $zero, . + 4 + (0xD8 << 2)
    ctx->pc = 0x281D34u;
    {
        const bool branch_taken_0x281d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x281d34) {
            ctx->pc = 0x281D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x281D34u;
            // 0x281d38: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x282098u;
            goto label_282098;
        }
    }
    ctx->pc = 0x281D3Cu;
    // 0x281d3c: 0x27a2015d  addiu       $v0, $sp, 0x15D
    ctx->pc = 0x281d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 349));
label_281d40:
    // 0x281d40: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x281d40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x281d44: 0x28810020  slti        $at, $a0, 0x20
    ctx->pc = 0x281d44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281d48: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x281D48u;
    {
        const bool branch_taken_0x281d48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x281d48) {
            ctx->pc = 0x281D84u;
            goto label_281d84;
        }
    }
    ctx->pc = 0x281D50u;
    // 0x281d50: 0x93c50000  lbu         $a1, 0x0($fp)
    ctx->pc = 0x281d50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x281d54: 0x28a1000b  slti        $at, $a1, 0xB
    ctx->pc = 0x281d54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x281d58: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x281D58u;
    {
        const bool branch_taken_0x281d58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x281d58) {
            ctx->pc = 0x281D84u;
            goto label_281d84;
        }
    }
    ctx->pc = 0x281D60u;
    // 0x281d60: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x281d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x281d64: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x281d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x281d68: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x281d68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x281d6c: 0xbd1021  addu        $v0, $a1, $sp
    ctx->pc = 0x281d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x281d70: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x281d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x281d74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x281d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x281d78: 0xa0850160  sb          $a1, 0x160($a0)
    ctx->pc = 0x281d78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 352), (uint8_t)GPR_U32(ctx, 5));
    // 0x281d7c: 0xa0450144  sb          $a1, 0x144($v0)
    ctx->pc = 0x281d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 324), (uint8_t)GPR_U32(ctx, 5));
    // 0x281d80: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x281d80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_281d84:
    // 0x281d84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x281d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281d88: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x281d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281d8c: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x281d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x281d90: 0xc0a0aa0  jal         func_282A80
    ctx->pc = 0x281D90u;
    SET_GPR_U32(ctx, 31, 0x281D98u);
    ctx->pc = 0x281D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281D90u;
    // 0x281d94: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282A80u, 0x281D90u, 0x281D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281D98u;
label_281d98:
    // 0x281d98: 0xafa001cc  sw          $zero, 0x1CC($sp)
    ctx->pc = 0x281d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 0));
    // 0x281d9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x281d9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281da0: 0x26b60001  addiu       $s6, $s5, 0x1
    ctx->pc = 0x281da0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_281da4:
    // 0x281da4: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x281da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x281da8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x281da8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x281dac: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x281dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x281db0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x281db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x281db4: 0x8c4500a8  lw          $a1, 0xA8($v0)
    ctx->pc = 0x281db4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x281db8: 0x10a00025  beqz        $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x281DB8u;
    {
        const bool branch_taken_0x281db8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x281db8) {
            ctx->pc = 0x281E50u;
            goto label_281e50;
        }
    }
    ctx->pc = 0x281DC0u;
    // 0x281dc0: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x281dc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x281dc4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x281DC4u;
    {
        const bool branch_taken_0x281dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x281dc4) {
            ctx->pc = 0x281E28u;
            goto label_281e28;
        }
    }
    ctx->pc = 0x281DCCu;
    // 0x281dcc: 0x2a33821  addu        $a3, $s5, $v1
    ctx->pc = 0x281dccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x281dd0: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x281dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x281dd4: 0x90e30167  lbu         $v1, 0x167($a3)
    ctx->pc = 0x281dd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 359)));
    // 0x281dd8: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x281dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x281ddc: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x281ddcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x281de0: 0x337c2  srl         $a2, $v1, 31
    ctx->pc = 0x281de0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x281de4: 0x0  nop
    ctx->pc = 0x281de4u;
    // NOP
    // 0x281de8: 0x2010  mfhi        $a0
    ctx->pc = 0x281de8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x281dec: 0x90e20147  lbu         $v0, 0x147($a3)
    ctx->pc = 0x281decu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 327)));
    // 0x281df0: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x281df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x281df4: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x281df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x281df8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x281df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x281dfc: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x281dfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x281e00: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x281e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x281e04: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x281e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x281e08: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x281e08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x281e0c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x281e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x281e10: 0x0  nop
    ctx->pc = 0x281e10u;
    // NOP
    // 0x281e14: 0x1010  mfhi        $v0
    ctx->pc = 0x281e14u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x281e18: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x281e18u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x281e1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x281E1Cu;
    {
        const bool branch_taken_0x281e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281E1Cu;
        // 0x281e20: 0x434021  addu        $t0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281e1c) {
            ctx->pc = 0x281E30u;
            goto label_281e30;
        }
    }
    ctx->pc = 0x281E24u;
    // 0x281e24: 0x0  nop
    ctx->pc = 0x281e24u;
    // NOP
label_281e28:
    // 0x281e28: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x281e28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x281e2c: 0x0  nop
    ctx->pc = 0x281e2cu;
    // NOP
label_281e30:
    // 0x281e30: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x281e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x281e34: 0x90460128  lbu         $a2, 0x128($v0)
    ctx->pc = 0x281e34u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 296)));
    // 0x281e38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x281e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281e3c: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x281E3Cu;
    SET_GPR_U32(ctx, 31, 0x281E44u);
    ctx->pc = 0x281E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281E3Cu;
    // 0x281e40: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x281E3Cu, 0x281E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281E44u;
label_281e44:
    // 0x281e44: 0x8fa301cc  lw          $v1, 0x1CC($sp)
    ctx->pc = 0x281e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x281e48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x281e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x281e4c: 0xafa201cc  sw          $v0, 0x1CC($sp)
    ctx->pc = 0x281e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
label_281e50:
    // 0x281e50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x281e50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x281e54: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x281e54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x281e58: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x281E58u;
    {
        const bool branch_taken_0x281e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x281E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281E58u;
        // 0x281e5c: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281e58) {
            ctx->pc = 0x281DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281da4;
        }
    }
    ctx->pc = 0x281E60u;
    // 0x281e60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x281e60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_281e64:
    // 0x281e64: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x281e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x281e68: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x281e68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x281e6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x281e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x281e70: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x281e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x281e74: 0x8c4200a8  lw          $v0, 0xA8($v0)
    ctx->pc = 0x281e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x281e78: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x281E78u;
    {
        const bool branch_taken_0x281e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x281e78) {
            ctx->pc = 0x281F68u;
            goto label_281f68;
        }
    }
    ctx->pc = 0x281E80u;
    // 0x281e80: 0x9043001d  lbu         $v1, 0x1D($v0)
    ctx->pc = 0x281e80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 29)));
    // 0x281e84: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x281e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x281e88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x281e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x281e8c: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x281e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x281e90: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x281E90u;
    {
        const bool branch_taken_0x281e90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x281e90) {
            ctx->pc = 0x281F68u;
            goto label_281f68;
        }
    }
    ctx->pc = 0x281E98u;
    // 0x281e98: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x281e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x281e9c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x281e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x281ea0: 0x90470128  lbu         $a3, 0x128($v0)
    ctx->pc = 0x281ea0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 296)));
    // 0x281ea4: 0x10e60026  beq         $a3, $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x281EA4u;
    {
        const bool branch_taken_0x281ea4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x281ea4) {
            ctx->pc = 0x281F40u;
            goto label_281f40;
        }
    }
    ctx->pc = 0x281EACu;
    // 0x281eac: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x281eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x281eb0: 0x10e50021  beq         $a3, $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x281EB0u;
    {
        const bool branch_taken_0x281eb0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x281eb0) {
            ctx->pc = 0x281F38u;
            goto label_281f38;
        }
    }
    ctx->pc = 0x281EB8u;
    // 0x281eb8: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x281eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x281ebc: 0x10e4001c  beq         $a3, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x281EBCu;
    {
        const bool branch_taken_0x281ebc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x281ebc) {
            ctx->pc = 0x281F30u;
            goto label_281f30;
        }
    }
    ctx->pc = 0x281EC4u;
    // 0x281ec4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x281ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x281ec8: 0x10e30017  beq         $a3, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x281EC8u;
    {
        const bool branch_taken_0x281ec8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x281ec8) {
            ctx->pc = 0x281F28u;
            goto label_281f28;
        }
    }
    ctx->pc = 0x281ED0u;
    // 0x281ed0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x281ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x281ed4: 0x10e20012  beq         $a3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x281ED4u;
    {
        const bool branch_taken_0x281ed4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x281ed4) {
            ctx->pc = 0x281F20u;
            goto label_281f20;
        }
    }
    ctx->pc = 0x281EDCu;
    // 0x281edc: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x281edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x281ee0: 0x10e2000d  beq         $a3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x281EE0u;
    {
        const bool branch_taken_0x281ee0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x281ee0) {
            ctx->pc = 0x281F18u;
            goto label_281f18;
        }
    }
    ctx->pc = 0x281EE8u;
    // 0x281ee8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x281ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x281eec: 0x10e20008  beq         $a3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x281EECu;
    {
        const bool branch_taken_0x281eec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x281eec) {
            ctx->pc = 0x281F10u;
            goto label_281f10;
        }
    }
    ctx->pc = 0x281EF4u;
    // 0x281ef4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x281ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x281ef8: 0x10e20003  beq         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x281EF8u;
    {
        const bool branch_taken_0x281ef8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x281ef8) {
            ctx->pc = 0x281F08u;
            goto label_281f08;
        }
    }
    ctx->pc = 0x281F00u;
    // 0x281f00: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x281F00u;
    {
        const bool branch_taken_0x281f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x281f00) {
            ctx->pc = 0x281F68u;
            goto label_281f68;
        }
    }
    ctx->pc = 0x281F08u;
label_281f08:
    // 0x281f08: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x281F08u;
    {
        const bool branch_taken_0x281f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281F08u;
        // 0x281f0c: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x281f08) {
            ctx->pc = 0x281F48u;
            goto label_281f48;
        }
    }
    ctx->pc = 0x281F10u;
label_281f10:
    // 0x281f10: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x281F10u;
    {
        const bool branch_taken_0x281f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281F10u;
        // 0x281f14: 0x308700ff  andi        $a3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x281f10) {
            ctx->pc = 0x281F48u;
            goto label_281f48;
        }
    }
    ctx->pc = 0x281F18u;
label_281f18:
    // 0x281f18: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x281F18u;
    {
        const bool branch_taken_0x281f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281F18u;
        // 0x281f1c: 0x30a700ff  andi        $a3, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x281f18) {
            ctx->pc = 0x281F48u;
            goto label_281f48;
        }
    }
    ctx->pc = 0x281F20u;
label_281f20:
    // 0x281f20: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x281F20u;
    {
        const bool branch_taken_0x281f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281F20u;
        // 0x281f24: 0x30c700ff  andi        $a3, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x281f20) {
            ctx->pc = 0x281F48u;
            goto label_281f48;
        }
    }
    ctx->pc = 0x281F28u;
label_281f28:
    // 0x281f28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x281F28u;
    {
        const bool branch_taken_0x281f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281F28u;
        // 0x281f2c: 0x64070010  daddiu      $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x281f28) {
            ctx->pc = 0x281F48u;
            goto label_281f48;
        }
    }
    ctx->pc = 0x281F30u;
label_281f30:
    // 0x281f30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x281F30u;
    {
        const bool branch_taken_0x281f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281F30u;
        // 0x281f34: 0x64070017  daddiu      $a3, $zero, 0x17 (Delay Slot)
        SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x281f30) {
            ctx->pc = 0x281F48u;
            goto label_281f48;
        }
    }
    ctx->pc = 0x281F38u;
label_281f38:
    // 0x281f38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x281F38u;
    {
        const bool branch_taken_0x281f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281F38u;
        // 0x281f3c: 0x6407001e  daddiu      $a3, $zero, 0x1E (Delay Slot)
        SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x281f38) {
            ctx->pc = 0x281F48u;
            goto label_281f48;
        }
    }
    ctx->pc = 0x281F40u;
label_281f40:
    // 0x281f40: 0x64070009  daddiu      $a3, $zero, 0x9
    ctx->pc = 0x281f40u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)9);
    // 0x281f44: 0x0  nop
    ctx->pc = 0x281f44u;
    // NOP
label_281f48:
    // 0x281f48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x281f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f4c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x281f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x281f50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f54: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x281f54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f58: 0x27a901cc  addiu       $t1, $sp, 0x1CC
    ctx->pc = 0x281f58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 460));
    // 0x281f5c: 0x27aa0160  addiu       $t2, $sp, 0x160
    ctx->pc = 0x281f5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x281f60: 0xc0a0a04  jal         func_282810
    ctx->pc = 0x281F60u;
    SET_GPR_U32(ctx, 31, 0x281F68u);
    ctx->pc = 0x281F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281F60u;
    // 0x281f64: 0x27ab00a0  addiu       $t3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282810u, 0x281F60u, 0x281F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281F68u;
label_281f68:
    // 0x281f68: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x281f68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x281f6c: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x281f6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x281f70: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x281F70u;
    {
        const bool branch_taken_0x281f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281f70) {
            ctx->pc = 0x281E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281e64;
        }
    }
    ctx->pc = 0x281F78u;
    // 0x281f78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x281f78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x281f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f80: 0x27a70160  addiu       $a3, $sp, 0x160
    ctx->pc = 0x281f80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x281f84: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x281f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_281f88:
    // 0x281f88: 0x2061821  addu        $v1, $s0, $a2
    ctx->pc = 0x281f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x281f8c: 0x90e40020  lbu         $a0, 0x20($a3)
    ctx->pc = 0x281f8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x281f90: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x281f90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x281f94: 0x28420020  slti        $v0, $v0, 0x20
    ctx->pc = 0x281f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281f98: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x281F98u;
    {
        const bool branch_taken_0x281f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x281F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281F98u;
        // 0x281f9c: 0x1044021  addu        $t0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281f98) {
            ctx->pc = 0x281FE8u;
            goto label_281fe8;
        }
    }
    ctx->pc = 0x281FA0u;
    // 0x281fa0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x281fa0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281fa4: 0x0  nop
    ctx->pc = 0x281fa4u;
    // NOP
label_281fa8:
    // 0x281fa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281fac: 0x0  nop
    ctx->pc = 0x281facu;
    // NOP
label_281fb0:
    // 0x281fb0: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x281fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x281fb4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x281fb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x281fb8: 0x11220005  beq         $t1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x281FB8u;
    {
        const bool branch_taken_0x281fb8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x281fb8) {
            ctx->pc = 0x281FD0u;
            goto label_281fd0;
        }
    }
    ctx->pc = 0x281FC0u;
    // 0x281fc0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x281fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x281fc4: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x281fc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281fc8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x281FC8u;
    {
        const bool branch_taken_0x281fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281fc8) {
            ctx->pc = 0x281FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281fb0;
        }
    }
    ctx->pc = 0x281FD0u;
label_281fd0:
    // 0x281fd0: 0x50850001  beql        $a0, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x281FD0u;
    {
        const bool branch_taken_0x281fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x281fd0) {
            ctx->pc = 0x281FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x281FD0u;
            // 0x281fd4: 0xa0690000  sb          $t1, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x281FD8u;
            goto label_281fd8;
        }
    }
    ctx->pc = 0x281FD8u;
label_281fd8:
    // 0x281fd8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x281fd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x281fdc: 0x29220020  slti        $v0, $t1, 0x20
    ctx->pc = 0x281fdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281fe0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x281FE0u;
    {
        const bool branch_taken_0x281fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281fe0) {
            ctx->pc = 0x281FA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281fa8;
        }
    }
    ctx->pc = 0x281FE8u;
label_281fe8:
    // 0x281fe8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x281fe8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x281fec: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x281fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x281ff0: 0x2a61821  addu        $v1, $s5, $a2
    ctx->pc = 0x281ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x281ff4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x281ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x281ff8: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x281ff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281ffc: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x281FFCu;
    {
        const bool branch_taken_0x281ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x282000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281FFCu;
        // 0x282000: 0xa0640005  sb          $a0, 0x5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281ffc) {
            ctx->pc = 0x281F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281f88;
        }
    }
    ctx->pc = 0x282004u;
    // 0x282004: 0x12e0002c  beqz        $s7, . + 4 + (0x2C << 2)
    ctx->pc = 0x282004u;
    {
        const bool branch_taken_0x282004 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x282004) {
            ctx->pc = 0x2820B8u;
            goto label_2820b8;
        }
    }
    ctx->pc = 0x28200Cu;
    // 0x28200c: 0x24080016  addiu       $t0, $zero, 0x16
    ctx->pc = 0x28200cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_282010:
    // 0x282010: 0x2a81021  addu        $v0, $s5, $t0
    ctx->pc = 0x282010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 8)));
    // 0x282014: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x282014u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x282018: 0x24460005  addiu       $a2, $v0, 0x5
    ctx->pc = 0x282018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x28201c: 0x2a51021  addu        $v0, $s5, $a1
    ctx->pc = 0x28201cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x282020: 0x90420065  lbu         $v0, 0x65($v0)
    ctx->pc = 0x282020u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x282024: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x282024u;
    {
        const bool branch_taken_0x282024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x282024) {
            ctx->pc = 0x282078u;
            goto label_282078;
        }
    }
    ctx->pc = 0x28202Cu;
    // 0x28202c: 0x25070001  addiu       $a3, $t0, 0x1
    ctx->pc = 0x28202cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x282030: 0x28e10020  slti        $at, $a3, 0x20
    ctx->pc = 0x282030u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x282034: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x282034u;
    {
        const bool branch_taken_0x282034 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x282034) {
            ctx->pc = 0x282078u;
            goto label_282078;
        }
    }
    ctx->pc = 0x28203Cu;
    // 0x28203c: 0x0  nop
    ctx->pc = 0x28203cu;
    // NOP
label_282040:
    // 0x282040: 0x2a71021  addu        $v0, $s5, $a3
    ctx->pc = 0x282040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
    // 0x282044: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x282044u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x282048: 0x24440005  addiu       $a0, $v0, 0x5
    ctx->pc = 0x282048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x28204c: 0x2a31021  addu        $v0, $s5, $v1
    ctx->pc = 0x28204cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x282050: 0x90420065  lbu         $v0, 0x65($v0)
    ctx->pc = 0x282050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x282054: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x282054u;
    {
        const bool branch_taken_0x282054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x282054) {
            ctx->pc = 0x282068u;
            goto label_282068;
        }
    }
    ctx->pc = 0x28205Cu;
    // 0x28205c: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x28205cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x282060: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x282060u;
    {
        const bool branch_taken_0x282060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282060u;
        // 0x282064: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282060) {
            ctx->pc = 0x282078u;
            goto label_282078;
        }
    }
    ctx->pc = 0x282068u;
label_282068:
    // 0x282068: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x282068u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x28206c: 0x28e20020  slti        $v0, $a3, 0x20
    ctx->pc = 0x28206cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x282070: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x282070u;
    {
        const bool branch_taken_0x282070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x282070) {
            ctx->pc = 0x282040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282040;
        }
    }
    ctx->pc = 0x282078u;
label_282078:
    // 0x282078: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x282078u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x28207c: 0x2902001f  slti        $v0, $t0, 0x1F
    ctx->pc = 0x28207cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x282080: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x282080u;
    {
        const bool branch_taken_0x282080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x282080) {
            ctx->pc = 0x282010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282010;
        }
    }
    ctx->pc = 0x282088u;
label_282088:
    // 0x282088: 0xc0a0584  jal         func_281610
    ctx->pc = 0x282088u;
    SET_GPR_U32(ctx, 31, 0x282090u);
    ctx->pc = 0x28208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282088u;
    // 0x28208c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281610u, 0x282088u, 0x282090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282090u;
label_282090:
    // 0x282090: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x282090u;
    {
        const bool branch_taken_0x282090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282090u;
        // 0x282094: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282090) {
            ctx->pc = 0x282154u;
            goto label_282154;
        }
    }
    ctx->pc = 0x282098u;
label_282098:
    // 0x282098: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x282098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28209c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x28209cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2820a0: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x2820a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2820a4: 0xc0a0914  jal         func_282450
    ctx->pc = 0x2820A4u;
    SET_GPR_U32(ctx, 31, 0x2820ACu);
    ctx->pc = 0x2820A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2820A4u;
    // 0x2820a8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282450u, 0x2820A4u, 0x2820ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2820ACu;
label_2820ac:
    // 0x2820ac: 0x1000ff24  b           . + 4 + (-0xDC << 2)
    ctx->pc = 0x2820ACu;
    {
        const bool branch_taken_0x2820ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2820B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2820ACu;
        // 0x2820b0: 0x27a2015d  addiu       $v0, $sp, 0x15D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 349));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2820ac) {
            ctx->pc = 0x281D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281d40;
        }
    }
    ctx->pc = 0x2820B4u;
    // 0x2820b4: 0x0  nop
    ctx->pc = 0x2820b4u;
    // NOP
label_2820b8:
    // 0x2820b8: 0x55000021  bnel        $t0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x2820B8u;
    {
        const bool branch_taken_0x2820b8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x2820b8) {
            ctx->pc = 0x2820BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2820B8u;
            // 0x2820bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x282140u;
            goto label_282140;
        }
    }
    ctx->pc = 0x2820C0u;
    // 0x2820c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2820c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2820c4:
    // 0x2820c4: 0x2a81021  addu        $v0, $s5, $t0
    ctx->pc = 0x2820c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 8)));
    // 0x2820c8: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x2820c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2820cc: 0x24460005  addiu       $a2, $v0, 0x5
    ctx->pc = 0x2820ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x2820d0: 0x2a51021  addu        $v0, $s5, $a1
    ctx->pc = 0x2820d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x2820d4: 0x90420065  lbu         $v0, 0x65($v0)
    ctx->pc = 0x2820d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x2820d8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2820D8u;
    {
        const bool branch_taken_0x2820d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2820d8) {
            ctx->pc = 0x282128u;
            goto label_282128;
        }
    }
    ctx->pc = 0x2820E0u;
    // 0x2820e0: 0x25070001  addiu       $a3, $t0, 0x1
    ctx->pc = 0x2820e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2820e4: 0x28e10020  slti        $at, $a3, 0x20
    ctx->pc = 0x2820e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2820e8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2820E8u;
    {
        const bool branch_taken_0x2820e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2820e8) {
            ctx->pc = 0x282128u;
            goto label_282128;
        }
    }
    ctx->pc = 0x2820F0u;
label_2820f0:
    // 0x2820f0: 0x2a71021  addu        $v0, $s5, $a3
    ctx->pc = 0x2820f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
    // 0x2820f4: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2820f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2820f8: 0x24440005  addiu       $a0, $v0, 0x5
    ctx->pc = 0x2820f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x2820fc: 0x2a31021  addu        $v0, $s5, $v1
    ctx->pc = 0x2820fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x282100: 0x90420065  lbu         $v0, 0x65($v0)
    ctx->pc = 0x282100u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x282104: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x282104u;
    {
        const bool branch_taken_0x282104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x282104) {
            ctx->pc = 0x282118u;
            goto label_282118;
        }
    }
    ctx->pc = 0x28210Cu;
    // 0x28210c: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x28210cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x282110: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x282110u;
    {
        const bool branch_taken_0x282110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282110u;
        // 0x282114: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282110) {
            ctx->pc = 0x282128u;
            goto label_282128;
        }
    }
    ctx->pc = 0x282118u;
label_282118:
    // 0x282118: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x282118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x28211c: 0x28e20020  slti        $v0, $a3, 0x20
    ctx->pc = 0x28211cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x282120: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x282120u;
    {
        const bool branch_taken_0x282120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x282120) {
            ctx->pc = 0x2820F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2820f0;
        }
    }
    ctx->pc = 0x282128u;
label_282128:
    // 0x282128: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x282128u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x28212c: 0x2902001f  slti        $v0, $t0, 0x1F
    ctx->pc = 0x28212cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x282130: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x282130u;
    {
        const bool branch_taken_0x282130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x282130) {
            ctx->pc = 0x2820C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2820c4;
        }
    }
    ctx->pc = 0x282138u;
    // 0x282138: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x282138u;
    {
        const bool branch_taken_0x282138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x282138) {
            ctx->pc = 0x282088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282088;
        }
    }
    ctx->pc = 0x282140u;
label_282140:
    // 0x282140: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x282140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282144: 0xc0a1244  jal         func_284910
    ctx->pc = 0x282144u;
    SET_GPR_U32(ctx, 31, 0x28214Cu);
    ctx->pc = 0x282148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282144u;
    // 0x282148: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284910u, 0x282144u, 0x28214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28214Cu;
label_28214c:
    // 0x28214c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x28214Cu;
    {
        const bool branch_taken_0x28214c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28214c) {
            ctx->pc = 0x282088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282088;
        }
    }
    ctx->pc = 0x282154u;
label_282154:
    // 0x282154: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x282154u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x282158: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x282158u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28215c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x28215cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x282160: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x282160u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x282164: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x282164u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x282168: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x282168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28216c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28216cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282170: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x282170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282174: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x282174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282178: 0x3e00008  jr          $ra
    ctx->pc = 0x282178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282178u;
        // 0x28217c: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282180u;
}
