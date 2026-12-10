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

// Function: sub_00284910
// Address: 0x284910 - 0x2852e0
void sub_00284910_0x284910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00284910_0x284910");
#endif

    switch (ctx->pc) {
        case 0x28494cu: goto label_28494c;
        case 0x28495cu: goto label_28495c;
        case 0x284964u: goto label_284964;
        case 0x28499cu: goto label_28499c;
        case 0x2849dcu: goto label_2849dc;
        case 0x284a20u: goto label_284a20;
        case 0x284a30u: goto label_284a30;
        case 0x284a60u: goto label_284a60;
        case 0x284a90u: goto label_284a90;
        case 0x284b58u: goto label_284b58;
        case 0x284b70u: goto label_284b70;
        case 0x284bb0u: goto label_284bb0;
        case 0x284bc8u: goto label_284bc8;
        case 0x284bd0u: goto label_284bd0;
        case 0x284bd8u: goto label_284bd8;
        case 0x284c0cu: goto label_284c0c;
        case 0x284c88u: goto label_284c88;
        case 0x284cb0u: goto label_284cb0;
        case 0x284d18u: goto label_284d18;
        case 0x284d28u: goto label_284d28;
        case 0x284d78u: goto label_284d78;
        case 0x284d7cu: goto label_284d7c;
        case 0x284da0u: goto label_284da0;
        case 0x284df8u: goto label_284df8;
        case 0x284ea8u: goto label_284ea8;
        case 0x284ec4u: goto label_284ec4;
        case 0x284f64u: goto label_284f64;
        case 0x284f90u: goto label_284f90;
        case 0x284fb8u: goto label_284fb8;
        case 0x284fe0u: goto label_284fe0;
        case 0x284fe8u: goto label_284fe8;
        case 0x285008u: goto label_285008;
        case 0x285018u: goto label_285018;
        case 0x285080u: goto label_285080;
        case 0x285090u: goto label_285090;
        case 0x2850a0u: goto label_2850a0;
        case 0x2850bcu: goto label_2850bc;
        case 0x2850d0u: goto label_2850d0;
        case 0x2850f0u: goto label_2850f0;
        case 0x285108u: goto label_285108;
        case 0x285194u: goto label_285194;
        case 0x2851d8u: goto label_2851d8;
        case 0x2851f8u: goto label_2851f8;
        case 0x285230u: goto label_285230;
        case 0x285250u: goto label_285250;
        case 0x2852a8u: goto label_2852a8;
        default: break;
    }

    ctx->pc = 0x284910u;

    // 0x284910: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x284910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x284914: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x284914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x284918: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x284918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x28491c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x28491cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x284920: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x284920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x284924: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x284924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x284928: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x284928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x28492c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x28492cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284930: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x284930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x284934: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x284934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x284938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x284938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28493c: 0x12a0025a  beqz        $s5, . + 4 + (0x25A << 2)
    ctx->pc = 0x28493Cu;
    {
        const bool branch_taken_0x28493c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x284940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28493Cu;
        // 0x284940: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28493c) {
            ctx->pc = 0x2852A8u;
            goto label_2852a8;
        }
    }
    ctx->pc = 0x284944u;
    // 0x284944: 0xc0a0584  jal         func_281610
    ctx->pc = 0x284944u;
    SET_GPR_U32(ctx, 31, 0x28494Cu);
    ctx->pc = 0x281610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281610u, 0x284944u, 0x28494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28494Cu;
label_28494c:
    // 0x28494c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28494Cu;
    {
        const bool branch_taken_0x28494c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28494c) {
            ctx->pc = 0x28495Cu;
            goto label_28495c;
        }
    }
    ctx->pc = 0x284954u;
    // 0x284954: 0x10000254  b           . + 4 + (0x254 << 2)
    ctx->pc = 0x284954u;
    {
        const bool branch_taken_0x284954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x284954) {
            ctx->pc = 0x2852A8u;
            goto label_2852a8;
        }
    }
    ctx->pc = 0x28495Cu;
label_28495c:
    // 0x28495c: 0xc0ae0d0  jal         func_2B8340
    ctx->pc = 0x28495Cu;
    SET_GPR_U32(ctx, 31, 0x284964u);
    ctx->pc = 0x284960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28495Cu;
    // 0x284960: 0x27a401d0  addiu       $a0, $sp, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8340u, 0x28495Cu, 0x284964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284964u;
label_284964:
    // 0x284964: 0x92a20002  lbu         $v0, 0x2($s5)
    ctx->pc = 0x284964u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x284968: 0x92a30000  lbu         $v1, 0x0($s5)
    ctx->pc = 0x284968u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x28496c: 0xafa201c0  sw          $v0, 0x1C0($sp)
    ctx->pc = 0x28496cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 2));
    // 0x284970: 0x3102b  sltu        $v0, $zero, $v1
    ctx->pc = 0x284970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x284974: 0x7fa20150  sq          $v0, 0x150($sp)
    ctx->pc = 0x284974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 2));
    // 0x284978: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x284978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x28497c: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x28497cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x284980: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x284980u;
    {
        const bool branch_taken_0x284980 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x284980) {
            ctx->pc = 0x284990u;
            goto label_284990;
        }
    }
    ctx->pc = 0x284988u;
    // 0x284988: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x284988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x28498c: 0xafa201c0  sw          $v0, 0x1C0($sp)
    ctx->pc = 0x28498cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 2));
label_284990:
    // 0x284990: 0x92a30003  lbu         $v1, 0x3($s5)
    ctx->pc = 0x284990u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 3)));
    // 0x284994: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x284994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284998: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x284998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28499c:
    // 0x28499c: 0x2a41021  addu        $v0, $s5, $a0
    ctx->pc = 0x28499cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x2849a0: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2849a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2849a4: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x2849a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2849a8: 0x90420085  lbu         $v0, 0x85($v0)
    ctx->pc = 0x2849a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 133)));
    // 0x2849ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2849ACu;
    {
        const bool branch_taken_0x2849ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2849ac) {
            ctx->pc = 0x2849C0u;
            goto label_2849c0;
        }
    }
    ctx->pc = 0x2849B4u;
    // 0x2849b4: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x2849b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2849b8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2849b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2849bc: 0x0  nop
    ctx->pc = 0x2849bcu;
    // NOP
label_2849c0:
    // 0x2849c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2849c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2849c4: 0x2882000b  slti        $v0, $a0, 0xB
    ctx->pc = 0x2849c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2849c8: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x2849C8u;
    {
        const bool branch_taken_0x2849c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2849c8) {
            ctx->pc = 0x28499Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28499c;
        }
    }
    ctx->pc = 0x2849D0u;
    // 0x2849d0: 0x27be01f0  addiu       $fp, $sp, 0x1F0
    ctx->pc = 0x2849d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x2849d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2849d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2849d8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2849d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2849dc:
    // 0x2849dc: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x2849dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2849e0: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x2849e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x2849e4: 0xa0a00001  sb          $zero, 0x1($a1)
    ctx->pc = 0x2849e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2849e8: 0x2882000e  slti        $v0, $a0, 0xE
    ctx->pc = 0x2849e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2849ec: 0xa0a00002  sb          $zero, 0x2($a1)
    ctx->pc = 0x2849ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2849f0: 0xa0a00003  sb          $zero, 0x3($a1)
    ctx->pc = 0x2849f0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2849f4: 0xa0a00004  sb          $zero, 0x4($a1)
    ctx->pc = 0x2849f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x2849f8: 0xa0a00005  sb          $zero, 0x5($a1)
    ctx->pc = 0x2849f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x2849fc: 0xa0a00006  sb          $zero, 0x6($a1)
    ctx->pc = 0x2849fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x284a00: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x284A00u;
    {
        const bool branch_taken_0x284a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284A00u;
        // 0x284a04: 0x24a50007  addiu       $a1, $a1, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284a00) {
            ctx->pc = 0x2849DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2849dc;
        }
    }
    ctx->pc = 0x284A08u;
    // 0x284a08: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x284a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x284a0c: 0xafa00180  sw          $zero, 0x180($sp)
    ctx->pc = 0x284a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 0));
    // 0x284a10: 0x7fa20140  sq          $v0, 0x140($sp)
    ctx->pc = 0x284a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 2));
    // 0x284a14: 0x26b70001  addiu       $s7, $s5, 0x1
    ctx->pc = 0x284a14u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x284a18: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x284a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x284a1c: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x284a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
label_284a20:
    // 0x284a20: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x284a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x284a24: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x284a24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x284a28: 0xc0a208c  jal         func_288230
    ctx->pc = 0x284A28u;
    SET_GPR_U32(ctx, 31, 0x284A30u);
    ctx->pc = 0x284A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284A28u;
    // 0x284a2c: 0x92040128  lbu         $a0, 0x128($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x284A28u, 0x284A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284A30u;
label_284a30:
    // 0x284a30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x284a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x284a34: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x284a34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x284a38: 0x26020005  addiu       $v0, $s0, 0x5
    ctx->pc = 0x284a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    // 0x284a3c: 0x7d3021  addu        $a2, $v1, $sp
    ctx->pc = 0x284a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x284a40: 0x7fa20120  sq          $v0, 0x120($sp)
    ctx->pc = 0x284a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 2));
    // 0x284a44: 0x90c201f0  lbu         $v0, 0x1F0($a2)
    ctx->pc = 0x284a44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 496)));
    // 0x284a48: 0x2a41821  addu        $v1, $s5, $a0
    ctx->pc = 0x284a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x284a4c: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x284a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x284a50: 0x90620025  lbu         $v0, 0x25($v1)
    ctx->pc = 0x284a50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 37)));
    // 0x284a54: 0x14400164  bnez        $v0, . + 4 + (0x164 << 2)
    ctx->pc = 0x284A54u;
    {
        const bool branch_taken_0x284a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284A54u;
        // 0x284a58: 0xa0c501f0  sb          $a1, 0x1F0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 496), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284a54) {
            ctx->pc = 0x284FE8u;
            goto label_284fe8;
        }
    }
    ctx->pc = 0x284A5Cu;
    // 0x284a5c: 0x0  nop
    ctx->pc = 0x284a5cu;
    // NOP
label_284a60:
    // 0x284a60: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x284a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x284a64: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x284a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x284a68: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x284a68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284a6c: 0x26020128  addiu       $v0, $s0, 0x128
    ctx->pc = 0x284a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
    // 0x284a70: 0xafa001bc  sw          $zero, 0x1BC($sp)
    ctx->pc = 0x284a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 0));
    // 0x284a74: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x284a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x284a78: 0x2412000b  addiu       $s2, $zero, 0xB
    ctx->pc = 0x284a78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x284a7c: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x284a7cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x284a80: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x284a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x284a84: 0x24420085  addiu       $v0, $v0, 0x85
    ctx->pc = 0x284a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 133));
    // 0x284a88: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x284a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x284a8c: 0x0  nop
    ctx->pc = 0x284a8cu;
    // NOP
label_284a90:
    // 0x284a90: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x284a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x284a94: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x284a94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x284a98: 0x2a48021  addu        $s0, $s5, $a0
    ctx->pc = 0x284a98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x284a9c: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x284a9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x284aa0: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x284AA0u;
    {
        const bool branch_taken_0x284aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284aa0) {
            ctx->pc = 0x284C50u;
            goto label_284c50;
        }
    }
    ctx->pc = 0x284AA8u;
    // 0x284aa8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x284aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x284aac: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x284aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x284ab0: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x284ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x284ab4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x284ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x284ab8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x284AB8u;
    {
        const bool branch_taken_0x284ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284AB8u;
        // 0x284abc: 0x8c7600a8  lw          $s6, 0xA8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284ab8) {
            ctx->pc = 0x284AF0u;
            goto label_284af0;
        }
    }
    ctx->pc = 0x284AC0u;
    // 0x284ac0: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x284ac0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x284ac4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x284ac4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x284ac8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x284AC8u;
    {
        const bool branch_taken_0x284ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284ac8) {
            ctx->pc = 0x284AF0u;
            goto label_284af0;
        }
    }
    ctx->pc = 0x284AD0u;
    // 0x284ad0: 0x7ba30130  lq          $v1, 0x130($sp)
    ctx->pc = 0x284ad0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x284ad4: 0x7ba20140  lq          $v0, 0x140($sp)
    ctx->pc = 0x284ad4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x284ad8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x284ad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x284adc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x284ADCu;
    {
        const bool branch_taken_0x284adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284adc) {
            ctx->pc = 0x284AF0u;
            goto label_284af0;
        }
    }
    ctx->pc = 0x284AE4u;
    // 0x284ae4: 0x92020085  lbu         $v0, 0x85($s0)
    ctx->pc = 0x284ae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
    // 0x284ae8: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x284AE8u;
    {
        const bool branch_taken_0x284ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284ae8) {
            ctx->pc = 0x284C50u;
            goto label_284c50;
        }
    }
    ctx->pc = 0x284AF0u;
label_284af0:
    // 0x284af0: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x284af0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x284af4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x284AF4u;
    {
        const bool branch_taken_0x284af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284af4) {
            ctx->pc = 0x284B58u;
            goto label_284b58;
        }
    }
    ctx->pc = 0x284AFCu;
    // 0x284afc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x284afcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x284b00: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x284b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x284b04: 0x2a33021  addu        $a2, $s5, $v1
    ctx->pc = 0x284b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x284b08: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x284b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x284b0c: 0x90c30167  lbu         $v1, 0x167($a2)
    ctx->pc = 0x284b0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 359)));
    // 0x284b10: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x284b10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x284b14: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x284b14u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x284b18: 0x0  nop
    ctx->pc = 0x284b18u;
    // NOP
    // 0x284b1c: 0x2010  mfhi        $a0
    ctx->pc = 0x284b1cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x284b20: 0x90c20147  lbu         $v0, 0x147($a2)
    ctx->pc = 0x284b20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 327)));
    // 0x284b24: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x284b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x284b28: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x284b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x284b2c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x284b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x284b30: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x284b30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x284b34: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x284b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x284b38: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x284b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x284b3c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x284b3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x284b40: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x284b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x284b44: 0x0  nop
    ctx->pc = 0x284b44u;
    // NOP
    // 0x284b48: 0x1010  mfhi        $v0
    ctx->pc = 0x284b48u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x284b4c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x284b4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x284b50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x284B50u;
    {
        const bool branch_taken_0x284b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284B50u;
        // 0x284b54: 0x439821  addu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284b50) {
            ctx->pc = 0x284B60u;
            goto label_284b60;
        }
    }
    ctx->pc = 0x284B58u;
label_284b58:
    // 0x284b58: 0x24130064  addiu       $s3, $zero, 0x64
    ctx->pc = 0x284b58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x284b5c: 0x0  nop
    ctx->pc = 0x284b5cu;
    // NOP
label_284b60:
    // 0x284b60: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x284b60u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x284b64: 0x90510000  lbu         $s1, 0x0($v0)
    ctx->pc = 0x284b64u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x284b68: 0xc0a208c  jal         func_288230
    ctx->pc = 0x284B68u;
    SET_GPR_U32(ctx, 31, 0x284B70u);
    ctx->pc = 0x284B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284B68u;
    // 0x284b6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x284B68u, 0x284B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284B70u;
label_284b70:
    // 0x284b70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x284b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x284b74: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x284b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x284b78: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x284b78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x284b7c: 0x2463ab10  addiu       $v1, $v1, -0x54F0
    ctx->pc = 0x284b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945552));
    // 0x284b80: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x284b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x284b84: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x284b84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x284b88: 0x2442aa90  addiu       $v0, $v0, -0x5570
    ctx->pc = 0x284b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945424));
    // 0x284b8c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x284b8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284b90: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x284b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x284b94: 0x27a801e0  addiu       $t0, $sp, 0x1E0
    ctx->pc = 0x284b94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x284b98: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x284b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x284b9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x284b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284ba0: 0x2442aad0  addiu       $v0, $v0, -0x5530
    ctx->pc = 0x284ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945488));
    // 0x284ba4: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x284ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x284ba8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x284ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x284bac: 0x0  nop
    ctx->pc = 0x284bacu;
    // NOP
label_284bb0:
    // 0x284bb0: 0x11240007  beq         $t1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x284BB0u;
    {
        const bool branch_taken_0x284bb0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        if (branch_taken_0x284bb0) {
            ctx->pc = 0x284BD0u;
            goto label_284bd0;
        }
    }
    ctx->pc = 0x284BB8u;
    // 0x284bb8: 0x11230003  beq         $t1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x284BB8u;
    {
        const bool branch_taken_0x284bb8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x284bb8) {
            ctx->pc = 0x284BC8u;
            goto label_284bc8;
        }
    }
    ctx->pc = 0x284BC0u;
    // 0x284bc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x284BC0u;
    {
        const bool branch_taken_0x284bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x284bc0) {
            ctx->pc = 0x284BD8u;
            goto label_284bd8;
        }
    }
    ctx->pc = 0x284BC8u;
label_284bc8:
    // 0x284bc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x284BC8u;
    {
        const bool branch_taken_0x284bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284BC8u;
        // 0x284bcc: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284bc8) {
            ctx->pc = 0x284BE0u;
            goto label_284be0;
        }
    }
    ctx->pc = 0x284BD0u;
label_284bd0:
    // 0x284bd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x284BD0u;
    {
        const bool branch_taken_0x284bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284BD0u;
        // 0x284bd4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284bd0) {
            ctx->pc = 0x284BE0u;
            goto label_284be0;
        }
    }
    ctx->pc = 0x284BD8u;
label_284bd8:
    // 0x284bd8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x284bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x284bdc: 0x0  nop
    ctx->pc = 0x284bdcu;
    // NOP
label_284be0:
    // 0x284be0: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x284be0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x284be4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x284be4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x284be8: 0x29220003  slti        $v0, $t1, 0x3
    ctx->pc = 0x284be8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x284bec: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x284BECu;
    {
        const bool branch_taken_0x284bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284BECu;
        // 0x284bf0: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284bec) {
            ctx->pc = 0x284BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284bb0;
        }
    }
    ctx->pc = 0x284BF4u;
    // 0x284bf4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x284bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284bf8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x284bf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284bfc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x284bfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284c00: 0x27a401d0  addiu       $a0, $sp, 0x1D0
    ctx->pc = 0x284c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x284c04: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x284C04u;
    SET_GPR_U32(ctx, 31, 0x284C0Cu);
    ctx->pc = 0x284C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284C04u;
    // 0x284c08: 0x27a701e0  addiu       $a3, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x284C04u, 0x284C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284C0Cu;
label_284c0c:
    // 0x284c0c: 0x92030045  lbu         $v1, 0x45($s0)
    ctx->pc = 0x284c0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x284c10: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x284C10u;
    {
        const bool branch_taken_0x284c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x284c10) {
            ctx->pc = 0x284C38u;
            goto label_284c38;
        }
    }
    ctx->pc = 0x284C18u;
    // 0x284c18: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x284c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x284c1c: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x284c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x284c20: 0x620018  mult        $zero, $v1, $v0
    ctx->pc = 0x284c20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x284c24: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x284c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x284c28: 0x0  nop
    ctx->pc = 0x284c28u;
    // NOP
    // 0x284c2c: 0x1010  mfhi        $v0
    ctx->pc = 0x284c2cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x284c30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x284c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x284c34: 0x0  nop
    ctx->pc = 0x284c34u;
    // NOP
label_284c38:
    // 0x284c38: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x284c38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x284c3c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x284C3Cu;
    {
        const bool branch_taken_0x284c3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x284c3c) {
            ctx->pc = 0x284C50u;
            goto label_284c50;
        }
    }
    ctx->pc = 0x284C44u;
    // 0x284c44: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x284c44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284c48: 0xafb201bc  sw          $s2, 0x1BC($sp)
    ctx->pc = 0x284c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 18));
    // 0x284c4c: 0x0  nop
    ctx->pc = 0x284c4cu;
    // NOP
label_284c50:
    // 0x284c50: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x284c50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x284c54: 0x2a420020  slti        $v0, $s2, 0x20
    ctx->pc = 0x284c54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x284c58: 0x1440ff8d  bnez        $v0, . + 4 + (-0x73 << 2)
    ctx->pc = 0x284C58u;
    {
        const bool branch_taken_0x284c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284c58) {
            ctx->pc = 0x284A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284a90;
        }
    }
    ctx->pc = 0x284C60u;
    // 0x284c60: 0x12800009  beqz        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x284C60u;
    {
        const bool branch_taken_0x284c60 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x284c60) {
            ctx->pc = 0x284C88u;
            goto label_284c88;
        }
    }
    ctx->pc = 0x284C68u;
    // 0x284c68: 0x8fa201bc  lw          $v0, 0x1BC($sp)
    ctx->pc = 0x284c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x284c6c: 0x2a22021  addu        $a0, $s5, $v0
    ctx->pc = 0x284c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x284c70: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x284c70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x284c74: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x284c74u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x284c78: 0xa0820005  sb          $v0, 0x5($a0)
    ctx->pc = 0x284c78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x284c7c: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x284c7cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x284c80: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x284c80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x284c84: 0x0  nop
    ctx->pc = 0x284c84u;
    // NOP
label_284c88:
    // 0x284c88: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x284c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x284c8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x284c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x284c90: 0xafa20180  sw          $v0, 0x180($sp)
    ctx->pc = 0x284c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
    // 0x284c94: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x284c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x284c98: 0x1440ff61  bnez        $v0, . + 4 + (-0x9F << 2)
    ctx->pc = 0x284C98u;
    {
        const bool branch_taken_0x284c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284c98) {
            ctx->pc = 0x284A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284a20;
        }
    }
    ctx->pc = 0x284CA0u;
    // 0x284ca0: 0x92a20004  lbu         $v0, 0x4($s5)
    ctx->pc = 0x284ca0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x284ca4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x284ca4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284ca8: 0xa3a001a0  sb          $zero, 0x1A0($sp)
    ctx->pc = 0x284ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 416), (uint8_t)GPR_U32(ctx, 0));
    // 0x284cac: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x284cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
label_284cb0:
    // 0x284cb0: 0x2a31021  addu        $v0, $s5, $v1
    ctx->pc = 0x284cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x284cb4: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x284cb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x284cb8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x284cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x284cbc: 0x90420085  lbu         $v0, 0x85($v0)
    ctx->pc = 0x284cbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 133)));
    // 0x284cc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x284CC0u;
    {
        const bool branch_taken_0x284cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284cc0) {
            ctx->pc = 0x284CD8u;
            goto label_284cd8;
        }
    }
    ctx->pc = 0x284CC8u;
    // 0x284cc8: 0x93a201a0  lbu         $v0, 0x1A0($sp)
    ctx->pc = 0x284cc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x284ccc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x284cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x284cd0: 0xa3a201a0  sb          $v0, 0x1A0($sp)
    ctx->pc = 0x284cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 416), (uint8_t)GPR_U32(ctx, 2));
    // 0x284cd4: 0x0  nop
    ctx->pc = 0x284cd4u;
    // NOP
label_284cd8:
    // 0x284cd8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x284cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x284cdc: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x284cdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x284ce0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x284CE0u;
    {
        const bool branch_taken_0x284ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284ce0) {
            ctx->pc = 0x284CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284cb0;
        }
    }
    ctx->pc = 0x284CE8u;
    // 0x284ce8: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x284ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x284cec: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x284cecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x284cf0: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x284CF0u;
    {
        const bool branch_taken_0x284cf0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x284cf0) {
            ctx->pc = 0x284D78u;
            goto label_284d78;
        }
    }
    ctx->pc = 0x284CF8u;
    // 0x284cf8: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x284cf8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x284cfc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x284CFCu;
    {
        const bool branch_taken_0x284cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284cfc) {
            ctx->pc = 0x284D78u;
            goto label_284d78;
        }
    }
    ctx->pc = 0x284D04u;
    // 0x284d04: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x284d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x284d08: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x284d08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x284d0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x284d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284d10: 0x24e7ab48  addiu       $a3, $a3, -0x54B8
    ctx->pc = 0x284d10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945608));
    // 0x284d14: 0x2444fff5  addiu       $a0, $v0, -0xB
    ctx->pc = 0x284d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
label_284d18:
    // 0x284d18: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x284d18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284d1c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x284d1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284d20: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x284d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284d24: 0x0  nop
    ctx->pc = 0x284d24u;
    // NOP
label_284d28:
    // 0x284d28: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x284d28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x284d2c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x284D2Cu;
    {
        const bool branch_taken_0x284d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284d2c) {
            ctx->pc = 0x284D38u;
            goto label_284d38;
        }
    }
    ctx->pc = 0x284D34u;
    // 0x284d34: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x284d34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_284d38:
    // 0x284d38: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x284d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x284d3c: 0x2862000e  slti        $v0, $v1, 0xE
    ctx->pc = 0x284d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x284d40: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x284D40u;
    {
        const bool branch_taken_0x284d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284D40u;
        // 0x284d44: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284d40) {
            ctx->pc = 0x284D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284d28;
        }
    }
    ctx->pc = 0x284D48u;
    // 0x284d48: 0x88082a  slt         $at, $a0, $t0
    ctx->pc = 0x284d48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x284d4c: 0x102000ae  beqz        $at, . + 4 + (0xAE << 2)
    ctx->pc = 0x284D4Cu;
    {
        const bool branch_taken_0x284d4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x284d4c) {
            ctx->pc = 0x285008u;
            goto label_285008;
        }
    }
    ctx->pc = 0x284D54u;
    // 0x284d54: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x284d54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x284d58: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x284d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x284d5c: 0x28a2000e  slti        $v0, $a1, 0xE
    ctx->pc = 0x284d5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x284d60: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x284d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x284d64: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x284d64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x284d68: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x284D68u;
    {
        const bool branch_taken_0x284d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284D68u;
        // 0x284d6c: 0xa06001f0  sb          $zero, 0x1F0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 496), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284d68) {
            ctx->pc = 0x284D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284d18;
        }
    }
    ctx->pc = 0x284D70u;
    // 0x284d70: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x284D70u;
    {
        const bool branch_taken_0x284d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x284d70) {
            ctx->pc = 0x285008u;
            goto label_285008;
        }
    }
    ctx->pc = 0x284D78u;
label_284d78:
    // 0x284d78: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x284d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_284d7c:
    // 0x284d7c: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x284d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
    // 0x284d80: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x284d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x284d84: 0x2841000c  slti        $at, $v0, 0xC
    ctx->pc = 0x284d84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x284d88: 0x14200075  bnez        $at, . + 4 + (0x75 << 2)
    ctx->pc = 0x284D88u;
    {
        const bool branch_taken_0x284d88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x284d88) {
            ctx->pc = 0x284F60u;
            goto label_284f60;
        }
    }
    ctx->pc = 0x284D90u;
    // 0x284d90: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x284d90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x284d94: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x284d94u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x284d98: 0x93a201a0  lbu         $v0, 0x1A0($sp)
    ctx->pc = 0x284d98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x284d9c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x284d9cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_284da0:
    // 0x284da0: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x284da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x284da4: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x284da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x284da8: 0x24620005  addiu       $v0, $v1, 0x5
    ctx->pc = 0x284da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x284dac: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x284dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x284db0: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x284db0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x284db4: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x284db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x284db8: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x284db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x284dbc: 0x90620025  lbu         $v0, 0x25($v1)
    ctx->pc = 0x284dbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 37)));
    // 0x284dc0: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x284DC0u;
    {
        const bool branch_taken_0x284dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284dc0) {
            ctx->pc = 0x284F40u;
            goto label_284f40;
        }
    }
    ctx->pc = 0x284DC8u;
    // 0x284dc8: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x284dc8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x284dcc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x284dccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284dd0: 0x8fb201c0  lw          $s2, 0x1C0($sp)
    ctx->pc = 0x284dd0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x284dd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x284dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x284dd8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x284dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x284ddc: 0x8c5100a8  lw          $s1, 0xA8($v0)
    ctx->pc = 0x284ddcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x284de0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x284de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284de4: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x284de4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x284de8: 0x1020004b  beqz        $at, . + 4 + (0x4B << 2)
    ctx->pc = 0x284DE8u;
    {
        const bool branch_taken_0x284de8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x284DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284DE8u;
        // 0x284dec: 0xafa0017c  sw          $zero, 0x17C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284de8) {
            ctx->pc = 0x284F18u;
            goto label_284f18;
        }
    }
    ctx->pc = 0x284DF0u;
    // 0x284df0: 0x24740085  addiu       $s4, $v1, 0x85
    ctx->pc = 0x284df0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 133));
    // 0x284df4: 0x0  nop
    ctx->pc = 0x284df4u;
    // NOP
label_284df8:
    // 0x284df8: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x284df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x284dfc: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x284dfcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x284e00: 0x2a48021  addu        $s0, $s5, $a0
    ctx->pc = 0x284e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x284e04: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x284e04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x284e08: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x284E08u;
    {
        const bool branch_taken_0x284e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284e08) {
            ctx->pc = 0x284F08u;
            goto label_284f08;
        }
    }
    ctx->pc = 0x284E10u;
    // 0x284e10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x284e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x284e14: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x284e14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x284e18: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x284e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x284e1c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x284E1Cu;
    {
        const bool branch_taken_0x284e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284E1Cu;
        // 0x284e20: 0x8c6500a8  lw          $a1, 0xA8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284e1c) {
            ctx->pc = 0x284E40u;
            goto label_284e40;
        }
    }
    ctx->pc = 0x284E24u;
    // 0x284e24: 0x3d6102a  slt         $v0, $fp, $s6
    ctx->pc = 0x284e24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x284e28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x284E28u;
    {
        const bool branch_taken_0x284e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284e28) {
            ctx->pc = 0x284E40u;
            goto label_284e40;
        }
    }
    ctx->pc = 0x284E30u;
    // 0x284e30: 0x92020085  lbu         $v0, 0x85($s0)
    ctx->pc = 0x284e30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 133)));
    // 0x284e34: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x284E34u;
    {
        const bool branch_taken_0x284e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284e34) {
            ctx->pc = 0x284F08u;
            goto label_284f08;
        }
    }
    ctx->pc = 0x284E3Cu;
    // 0x284e3c: 0x0  nop
    ctx->pc = 0x284e3cu;
    // NOP
label_284e40:
    // 0x284e40: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x284e40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x284e44: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x284E44u;
    {
        const bool branch_taken_0x284e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284e44) {
            ctx->pc = 0x284EA8u;
            goto label_284ea8;
        }
    }
    ctx->pc = 0x284E4Cu;
    // 0x284e4c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x284e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x284e50: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x284e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x284e54: 0x2a33821  addu        $a3, $s5, $v1
    ctx->pc = 0x284e54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x284e58: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x284e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x284e5c: 0x90e30167  lbu         $v1, 0x167($a3)
    ctx->pc = 0x284e5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 359)));
    // 0x284e60: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x284e60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x284e64: 0x337c2  srl         $a2, $v1, 31
    ctx->pc = 0x284e64u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x284e68: 0x0  nop
    ctx->pc = 0x284e68u;
    // NOP
    // 0x284e6c: 0x2010  mfhi        $a0
    ctx->pc = 0x284e6cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x284e70: 0x90e20147  lbu         $v0, 0x147($a3)
    ctx->pc = 0x284e70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 327)));
    // 0x284e74: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x284e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x284e78: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x284e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x284e7c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x284e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x284e80: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x284e80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x284e84: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x284e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x284e88: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x284e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x284e8c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x284e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x284e90: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x284e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x284e94: 0x0  nop
    ctx->pc = 0x284e94u;
    // NOP
    // 0x284e98: 0x1010  mfhi        $v0
    ctx->pc = 0x284e98u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x284e9c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x284e9cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x284ea0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x284EA0u;
    {
        const bool branch_taken_0x284ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284EA0u;
        // 0x284ea4: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284ea0) {
            ctx->pc = 0x284EB0u;
            goto label_284eb0;
        }
    }
    ctx->pc = 0x284EA8u;
label_284ea8:
    // 0x284ea8: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x284ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x284eac: 0x0  nop
    ctx->pc = 0x284eacu;
    // NOP
label_284eb0:
    // 0x284eb0: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x284eb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x284eb4: 0x27a401d0  addiu       $a0, $sp, 0x1D0
    ctx->pc = 0x284eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x284eb8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x284eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x284ebc: 0xc0a10c0  jal         func_284300
    ctx->pc = 0x284EBCu;
    SET_GPR_U32(ctx, 31, 0x284EC4u);
    ctx->pc = 0x284EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284EBCu;
    // 0x284ec0: 0x2373e  dsrl32      $a2, $v0, 28 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284300u, 0x284EBCu, 0x284EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284EC4u;
label_284ec4:
    // 0x284ec4: 0x92030045  lbu         $v1, 0x45($s0)
    ctx->pc = 0x284ec4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x284ec8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x284EC8u;
    {
        const bool branch_taken_0x284ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x284ec8) {
            ctx->pc = 0x284EF0u;
            goto label_284ef0;
        }
    }
    ctx->pc = 0x284ED0u;
    // 0x284ed0: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x284ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x284ed4: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x284ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x284ed8: 0x620018  mult        $zero, $v1, $v0
    ctx->pc = 0x284ed8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x284edc: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x284edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x284ee0: 0x0  nop
    ctx->pc = 0x284ee0u;
    // NOP
    // 0x284ee4: 0x1010  mfhi        $v0
    ctx->pc = 0x284ee4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x284ee8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x284ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x284eec: 0x0  nop
    ctx->pc = 0x284eecu;
    // NOP
label_284ef0:
    // 0x284ef0: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x284ef0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x284ef4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x284EF4u;
    {
        const bool branch_taken_0x284ef4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x284ef4) {
            ctx->pc = 0x284F08u;
            goto label_284f08;
        }
    }
    ctx->pc = 0x284EFCu;
    // 0x284efc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x284efcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284f00: 0xafb2017c  sw          $s2, 0x17C($sp)
    ctx->pc = 0x284f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 18));
    // 0x284f04: 0x0  nop
    ctx->pc = 0x284f04u;
    // NOP
label_284f08:
    // 0x284f08: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x284f08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x284f0c: 0x2a420020  slti        $v0, $s2, 0x20
    ctx->pc = 0x284f0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x284f10: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x284F10u;
    {
        const bool branch_taken_0x284f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284f10) {
            ctx->pc = 0x284DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284df8;
        }
    }
    ctx->pc = 0x284F18u;
label_284f18:
    // 0x284f18: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x284F18u;
    {
        const bool branch_taken_0x284f18 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x284f18) {
            ctx->pc = 0x284F40u;
            goto label_284f40;
        }
    }
    ctx->pc = 0x284F20u;
    // 0x284f20: 0x8fa2017c  lw          $v0, 0x17C($sp)
    ctx->pc = 0x284f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x284f24: 0x2a22021  addu        $a0, $s5, $v0
    ctx->pc = 0x284f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x284f28: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x284f28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x284f2c: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x284f2cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x284f30: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x284f30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x284f34: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x284f34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x284f38: 0xa0820005  sb          $v0, 0x5($a0)
    ctx->pc = 0x284f38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x284f3c: 0x0  nop
    ctx->pc = 0x284f3cu;
    // NOP
label_284f40:
    // 0x284f40: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x284f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x284f44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x284f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x284f48: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x284f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
    // 0x284f4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x284f4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284f50: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x284f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x284f54: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x284f54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x284f58: 0x1440ff91  bnez        $v0, . + 4 + (-0x6F << 2)
    ctx->pc = 0x284F58u;
    {
        const bool branch_taken_0x284f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284f58) {
            ctx->pc = 0x284DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284da0;
        }
    }
    ctx->pc = 0x284F60u;
label_284f60:
    // 0x284f60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x284f60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_284f64:
    // 0x284f64: 0x2a81021  addu        $v0, $s5, $t0
    ctx->pc = 0x284f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 8)));
    // 0x284f68: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x284f68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x284f6c: 0x24460005  addiu       $a2, $v0, 0x5
    ctx->pc = 0x284f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x284f70: 0x2a51021  addu        $v0, $s5, $a1
    ctx->pc = 0x284f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x284f74: 0x90420065  lbu         $v0, 0x65($v0)
    ctx->pc = 0x284f74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x284f78: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x284F78u;
    {
        const bool branch_taken_0x284f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284f78) {
            ctx->pc = 0x284FC8u;
            goto label_284fc8;
        }
    }
    ctx->pc = 0x284F80u;
    // 0x284f80: 0x25070001  addiu       $a3, $t0, 0x1
    ctx->pc = 0x284f80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x284f84: 0x28e10020  slti        $at, $a3, 0x20
    ctx->pc = 0x284f84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x284f88: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x284F88u;
    {
        const bool branch_taken_0x284f88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x284f88) {
            ctx->pc = 0x284FC8u;
            goto label_284fc8;
        }
    }
    ctx->pc = 0x284F90u;
label_284f90:
    // 0x284f90: 0x2a71021  addu        $v0, $s5, $a3
    ctx->pc = 0x284f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
    // 0x284f94: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x284f94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x284f98: 0x24440005  addiu       $a0, $v0, 0x5
    ctx->pc = 0x284f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x284f9c: 0x2a31021  addu        $v0, $s5, $v1
    ctx->pc = 0x284f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x284fa0: 0x90420065  lbu         $v0, 0x65($v0)
    ctx->pc = 0x284fa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x284fa4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x284FA4u;
    {
        const bool branch_taken_0x284fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284fa4) {
            ctx->pc = 0x284FB8u;
            goto label_284fb8;
        }
    }
    ctx->pc = 0x284FACu;
    // 0x284fac: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x284facu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x284fb0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x284FB0u;
    {
        const bool branch_taken_0x284fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284FB0u;
        // 0x284fb4: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284fb0) {
            ctx->pc = 0x284FC8u;
            goto label_284fc8;
        }
    }
    ctx->pc = 0x284FB8u;
label_284fb8:
    // 0x284fb8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x284fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x284fbc: 0x28e20020  slti        $v0, $a3, 0x20
    ctx->pc = 0x284fbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x284fc0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x284FC0u;
    {
        const bool branch_taken_0x284fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284fc0) {
            ctx->pc = 0x284F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284f90;
        }
    }
    ctx->pc = 0x284FC8u;
label_284fc8:
    // 0x284fc8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x284fc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x284fcc: 0x29020020  slti        $v0, $t0, 0x20
    ctx->pc = 0x284fccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x284fd0: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x284FD0u;
    {
        const bool branch_taken_0x284fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x284fd0) {
            ctx->pc = 0x284F64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284f64;
        }
    }
    ctx->pc = 0x284FD8u;
    // 0x284fd8: 0xc0a0584  jal         func_281610
    ctx->pc = 0x284FD8u;
    SET_GPR_U32(ctx, 31, 0x284FE0u);
    ctx->pc = 0x284FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284FD8u;
    // 0x284fdc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281610u, 0x284FD8u, 0x284FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284FE0u;
label_284fe0:
    // 0x284fe0: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x284FE0u;
    {
        const bool branch_taken_0x284fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x284fe0) {
            ctx->pc = 0x2852A8u;
            goto label_2852a8;
        }
    }
    ctx->pc = 0x284FE8u;
label_284fe8:
    // 0x284fe8: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x284fe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x284fec: 0x1040ff26  beqz        $v0, . + 4 + (-0xDA << 2)
    ctx->pc = 0x284FECu;
    {
        const bool branch_taken_0x284fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284fec) {
            ctx->pc = 0x284C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284c88;
        }
    }
    ctx->pc = 0x284FF4u;
    // 0x284ff4: 0x90620045  lbu         $v0, 0x45($v1)
    ctx->pc = 0x284ff4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 69)));
    // 0x284ff8: 0x1040ff23  beqz        $v0, . + 4 + (-0xDD << 2)
    ctx->pc = 0x284FF8u;
    {
        const bool branch_taken_0x284ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284ff8) {
            ctx->pc = 0x284C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284c88;
        }
    }
    ctx->pc = 0x285000u;
    // 0x285000: 0x1000fe97  b           . + 4 + (-0x169 << 2)
    ctx->pc = 0x285000u;
    {
        const bool branch_taken_0x285000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x285000) {
            ctx->pc = 0x284A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284a60;
        }
    }
    ctx->pc = 0x285008u;
label_285008:
    // 0x285008: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x285008u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28500c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x28500cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285010: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x285010u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285014: 0x0  nop
    ctx->pc = 0x285014u;
    // NOP
label_285018:
    // 0x285018: 0x91630000  lbu         $v1, 0x0($t3)
    ctx->pc = 0x285018u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x28501c: 0x254a0007  addiu       $t2, $t2, 0x7
    ctx->pc = 0x28501cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 7));
    // 0x285020: 0x91680001  lbu         $t0, 0x1($t3)
    ctx->pc = 0x285020u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x285024: 0x91670002  lbu         $a3, 0x2($t3)
    ctx->pc = 0x285024u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x285028: 0x2942000e  slti        $v0, $t2, 0xE
    ctx->pc = 0x285028u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x28502c: 0x91660003  lbu         $a2, 0x3($t3)
    ctx->pc = 0x28502cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x285030: 0x91650004  lbu         $a1, 0x4($t3)
    ctx->pc = 0x285030u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x285034: 0x91640005  lbu         $a0, 0x5($t3)
    ctx->pc = 0x285034u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 5)));
    // 0x285038: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x285038u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x28503c: 0x91630006  lbu         $v1, 0x6($t3)
    ctx->pc = 0x28503cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 6)));
    // 0x285040: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x285040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x285044: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x285044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x285048: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x285048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x28504c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x28504cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x285050: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x285050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x285054: 0x834821  addu        $t1, $a0, $v1
    ctx->pc = 0x285054u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x285058: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x285058u;
    {
        const bool branch_taken_0x285058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285058u;
        // 0x28505c: 0x256b0007  addiu       $t3, $t3, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285058) {
            ctx->pc = 0x285018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285018;
        }
    }
    ctx->pc = 0x285060u;
    // 0x285060: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x285060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x285064: 0x2443fff5  addiu       $v1, $v0, -0xB
    ctx->pc = 0x285064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x285068: 0x69082a  slt         $at, $v1, $t1
    ctx->pc = 0x285068u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x28506c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x28506Cu;
    {
        const bool branch_taken_0x28506c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28506c) {
            ctx->pc = 0x2850A8u;
            goto label_2850a8;
        }
    }
    ctx->pc = 0x285074u;
    // 0x285074: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x285074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x285078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28507c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x28507cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_285080:
    // 0x285080: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x285080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x285084: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x285084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x285088: 0x10200069  beqz        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x285088u;
    {
        const bool branch_taken_0x285088 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285088) {
            ctx->pc = 0x285230u;
            goto label_285230;
        }
    }
    ctx->pc = 0x285090u;
label_285090:
    // 0x285090: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x285090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x285094: 0x2882000e  slti        $v0, $a0, 0xE
    ctx->pc = 0x285094u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x285098: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x285098u;
    {
        const bool branch_taken_0x285098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285098u;
        // 0x28509c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285098) {
            ctx->pc = 0x285080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285080;
        }
    }
    ctx->pc = 0x2850A0u;
label_2850a0:
    // 0x2850a0: 0x14c0ffd9  bnez        $a2, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2850A0u;
    {
        const bool branch_taken_0x2850a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2850a0) {
            ctx->pc = 0x285008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285008;
        }
    }
    ctx->pc = 0x2850A8u;
label_2850a8:
    // 0x2850a8: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x2850a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2850ac: 0x2412000b  addiu       $s2, $zero, 0xB
    ctx->pc = 0x2850acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2850b0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2850b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2850b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2850b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2850b8: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x2850b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_2850bc:
    // 0x2850bc: 0x93c20000  lbu         $v0, 0x0($fp)
    ctx->pc = 0x2850bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2850c0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2850c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2850c4: 0x10200054  beqz        $at, . + 4 + (0x54 << 2)
    ctx->pc = 0x2850C4u;
    {
        const bool branch_taken_0x2850c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2850C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2850C4u;
        // 0x2850c8: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2850c4) {
            ctx->pc = 0x285218u;
            goto label_285218;
        }
    }
    ctx->pc = 0x2850CCu;
    // 0x2850cc: 0x0  nop
    ctx->pc = 0x2850ccu;
    // NOP
label_2850d0:
    // 0x2850d0: 0x2a410020  slti        $at, $s2, 0x20
    ctx->pc = 0x2850d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2850d4: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x2850d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2850d8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2850d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2850dc: 0x10200042  beqz        $at, . + 4 + (0x42 << 2)
    ctx->pc = 0x2850DCu;
    {
        const bool branch_taken_0x2850dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2850E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2850DCu;
        // 0x2850e0: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2850dc) {
            ctx->pc = 0x2851E8u;
            goto label_2851e8;
        }
    }
    ctx->pc = 0x2850E4u;
    // 0x2850e4: 0x93a201a0  lbu         $v0, 0x1A0($sp)
    ctx->pc = 0x2850e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2850e8: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x2850e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2850ec: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x2850ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_2850f0:
    // 0x2850f0: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x2850f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x2850f4: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x2850f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2850f8: 0x2a41021  addu        $v0, $s5, $a0
    ctx->pc = 0x2850f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x2850fc: 0x90420085  lbu         $v0, 0x85($v0)
    ctx->pc = 0x2850fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 133)));
    // 0x285100: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x285100u;
    {
        const bool branch_taken_0x285100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x285100) {
            ctx->pc = 0x285250u;
            goto label_285250;
        }
    }
    ctx->pc = 0x285108u;
label_285108:
    // 0x285108: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x285108u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x28510c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x28510cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x285110: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x285110u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x285114: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x285114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x285118: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x285118u;
    {
        const bool branch_taken_0x285118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285118u;
        // 0x28511c: 0x8c6500a8  lw          $a1, 0xA8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285118) {
            ctx->pc = 0x285180u;
            goto label_285180;
        }
    }
    ctx->pc = 0x285120u;
    // 0x285120: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x285120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x285124: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x285124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x285128: 0x2a33821  addu        $a3, $s5, $v1
    ctx->pc = 0x285128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x28512c: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x28512cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x285130: 0x90e30167  lbu         $v1, 0x167($a3)
    ctx->pc = 0x285130u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 359)));
    // 0x285134: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x285134u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x285138: 0x337c2  srl         $a2, $v1, 31
    ctx->pc = 0x285138u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28513c: 0x0  nop
    ctx->pc = 0x28513cu;
    // NOP
    // 0x285140: 0x2010  mfhi        $a0
    ctx->pc = 0x285140u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x285144: 0x90e20147  lbu         $v0, 0x147($a3)
    ctx->pc = 0x285144u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 327)));
    // 0x285148: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x285148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x28514c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x28514cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x285150: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x285150u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x285154: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x285154u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x285158: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x285158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x28515c: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x28515cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x285160: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x285160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x285164: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x285164u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x285168: 0x0  nop
    ctx->pc = 0x285168u;
    // NOP
    // 0x28516c: 0x1010  mfhi        $v0
    ctx->pc = 0x28516cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x285170: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x285170u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x285174: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x285174u;
    {
        const bool branch_taken_0x285174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285174u;
        // 0x285178: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285174) {
            ctx->pc = 0x285188u;
            goto label_285188;
        }
    }
    ctx->pc = 0x28517Cu;
    // 0x28517c: 0x0  nop
    ctx->pc = 0x28517cu;
    // NOP
label_285180:
    // 0x285180: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x285180u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x285184: 0x0  nop
    ctx->pc = 0x285184u;
    // NOP
label_285188:
    // 0x285188: 0x32c600ff  andi        $a2, $s6, 0xFF
    ctx->pc = 0x285188u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x28518c: 0xc0a10c0  jal         func_284300
    ctx->pc = 0x28518Cu;
    SET_GPR_U32(ctx, 31, 0x285194u);
    ctx->pc = 0x285190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28518Cu;
    // 0x285190: 0x27a401d0  addiu       $a0, $sp, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284300u, 0x28518Cu, 0x285194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285194u;
label_285194:
    // 0x285194: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x285194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x285198: 0x90630045  lbu         $v1, 0x45($v1)
    ctx->pc = 0x285198u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 69)));
    // 0x28519c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x28519Cu;
    {
        const bool branch_taken_0x28519c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28519c) {
            ctx->pc = 0x2851C0u;
            goto label_2851c0;
        }
    }
    ctx->pc = 0x2851A4u;
    // 0x2851a4: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x2851a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x2851a8: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x2851a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x2851ac: 0x620018  mult        $zero, $v1, $v0
    ctx->pc = 0x2851acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2851b0: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2851b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2851b4: 0x0  nop
    ctx->pc = 0x2851b4u;
    // NOP
    // 0x2851b8: 0x1010  mfhi        $v0
    ctx->pc = 0x2851b8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2851bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2851bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2851c0:
    // 0x2851c0: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x2851c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2851c4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2851C4u;
    {
        const bool branch_taken_0x2851c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2851c4) {
            ctx->pc = 0x2851D8u;
            goto label_2851d8;
        }
    }
    ctx->pc = 0x2851CCu;
    // 0x2851cc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2851ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2851d0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x2851d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2851d4: 0x0  nop
    ctx->pc = 0x2851d4u;
    // NOP
label_2851d8:
    // 0x2851d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2851d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2851dc: 0x2a220020  slti        $v0, $s1, 0x20
    ctx->pc = 0x2851dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2851e0: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2851E0u;
    {
        const bool branch_taken_0x2851e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2851e0) {
            ctx->pc = 0x2850F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2850f0;
        }
    }
    ctx->pc = 0x2851E8u;
label_2851e8:
    // 0x2851e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2851e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2851ec: 0x16620020  bne         $s3, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2851ECu;
    {
        const bool branch_taken_0x2851ec = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2851ec) {
            ctx->pc = 0x285270u;
            goto label_285270;
        }
    }
    ctx->pc = 0x2851F4u;
    // 0x2851f4: 0x0  nop
    ctx->pc = 0x2851f4u;
    // NOP
label_2851f8:
    // 0x2851f8: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x2851f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2851fc: 0x93c30000  lbu         $v1, 0x0($fp)
    ctx->pc = 0x2851fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x285200: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x285200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x285204: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x285204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x285208: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x285208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x28520c: 0x1440ffb0  bnez        $v0, . + 4 + (-0x50 << 2)
    ctx->pc = 0x28520Cu;
    {
        const bool branch_taken_0x28520c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28520c) {
            ctx->pc = 0x2850D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2850d0;
        }
    }
    ctx->pc = 0x285214u;
    // 0x285214: 0x0  nop
    ctx->pc = 0x285214u;
    // NOP
label_285218:
    // 0x285218: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x285218u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x28521c: 0x2ac2000e  slti        $v0, $s6, 0xE
    ctx->pc = 0x28521cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x285220: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x285220u;
    {
        const bool branch_taken_0x285220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x285224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285220u;
        // 0x285224: 0x27de0001  addiu       $fp, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285220) {
            ctx->pc = 0x2850BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2850bc;
        }
    }
    ctx->pc = 0x285228u;
    // 0x285228: 0x1000fed4  b           . + 4 + (-0x12C << 2)
    ctx->pc = 0x285228u;
    {
        const bool branch_taken_0x285228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285228u;
        // 0x28522c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285228) {
            ctx->pc = 0x284D7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284d7c;
        }
    }
    ctx->pc = 0x285230u;
label_285230:
    // 0x285230: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x285230u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x285234: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x285234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x285238: 0x69082a  slt         $at, $v1, $t1
    ctx->pc = 0x285238u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x28523c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x28523cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x285240: 0x1020ff97  beqz        $at, . + 4 + (-0x69 << 2)
    ctx->pc = 0x285240u;
    {
        const bool branch_taken_0x285240 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x285244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285240u;
        // 0x285244: 0xa0a20000  sb          $v0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285240) {
            ctx->pc = 0x2850A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2850a0;
        }
    }
    ctx->pc = 0x285248u;
    // 0x285248: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x285248u;
    {
        const bool branch_taken_0x285248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x285248) {
            ctx->pc = 0x285090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285090;
        }
    }
    ctx->pc = 0x285250u;
label_285250:
    // 0x285250: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x285250u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x285254: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x285254u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x285258: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x285258u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x28525c: 0x1020ffde  beqz        $at, . + 4 + (-0x22 << 2)
    ctx->pc = 0x28525Cu;
    {
        const bool branch_taken_0x28525c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28525c) {
            ctx->pc = 0x2851D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2851d8;
        }
    }
    ctx->pc = 0x285264u;
    // 0x285264: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x285264u;
    {
        const bool branch_taken_0x285264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x285264) {
            ctx->pc = 0x285108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285108;
        }
    }
    ctx->pc = 0x28526Cu;
    // 0x28526c: 0x0  nop
    ctx->pc = 0x28526cu;
    // NOP
label_285270:
    // 0x285270: 0x2b22021  addu        $a0, $s5, $s2
    ctx->pc = 0x285270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x285274: 0x2b33021  addu        $a2, $s5, $s3
    ctx->pc = 0x285274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x285278: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x285278u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x28527c: 0x90c50005  lbu         $a1, 0x5($a2)
    ctx->pc = 0x28527cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x285280: 0xa0850005  sb          $a1, 0x5($a0)
    ctx->pc = 0x285280u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x285284: 0x2a51021  addu        $v0, $s5, $a1
    ctx->pc = 0x285284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x285288: 0xa0c30005  sb          $v1, 0x5($a2)
    ctx->pc = 0x285288u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x28528c: 0x90420085  lbu         $v0, 0x85($v0)
    ctx->pc = 0x28528cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 133)));
    // 0x285290: 0x1040ffd9  beqz        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x285290u;
    {
        const bool branch_taken_0x285290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x285294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285290u;
        // 0x285294: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285290) {
            ctx->pc = 0x2851F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2851f8;
        }
    }
    ctx->pc = 0x285298u;
    // 0x285298: 0x93a201a0  lbu         $v0, 0x1A0($sp)
    ctx->pc = 0x285298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x28529c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28529cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2852a0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2852A0u;
    {
        const bool branch_taken_0x2852a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2852A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2852A0u;
        // 0x2852a4: 0xa3a201a0  sb          $v0, 0x1A0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 416), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2852a0) {
            ctx->pc = 0x2851F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2851f8;
        }
    }
    ctx->pc = 0x2852A8u;
label_2852a8:
    // 0x2852a8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2852a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2852ac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2852acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2852b0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2852b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2852b4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2852b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2852b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2852b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2852bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2852bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2852c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2852c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2852c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2852c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2852c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2852c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2852cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2852ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2852d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2852D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2852D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2852D0u;
        // 0x2852d4: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2852D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2852D8u;
    // 0x2852d8: 0x0  nop
    ctx->pc = 0x2852d8u;
    // NOP
    // 0x2852dc: 0x0  nop
    ctx->pc = 0x2852dcu;
    // NOP
    ctx->pc = 0x2852e0u;
}
