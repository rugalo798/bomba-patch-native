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

// Function: sub_00225B30
// Address: 0x225b30 - 0x226460
void sub_00225B30_0x225b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225B30_0x225b30");
#endif

    switch (ctx->pc) {
        case 0x225b70u: goto label_225b70;
        case 0x225b84u: goto label_225b84;
        case 0x225ba0u: goto label_225ba0;
        case 0x225bc8u: goto label_225bc8;
        case 0x225c9cu: goto label_225c9c;
        case 0x225cb8u: goto label_225cb8;
        case 0x225ce0u: goto label_225ce0;
        case 0x225dd4u: goto label_225dd4;
        case 0x225ddcu: goto label_225ddc;
        case 0x225df4u: goto label_225df4;
        case 0x225e10u: goto label_225e10;
        case 0x225e18u: goto label_225e18;
        case 0x225e20u: goto label_225e20;
        case 0x225e60u: goto label_225e60;
        case 0x225e68u: goto label_225e68;
        case 0x225e80u: goto label_225e80;
        case 0x225e98u: goto label_225e98;
        case 0x225ec0u: goto label_225ec0;
        case 0x225ec8u: goto label_225ec8;
        case 0x225ed8u: goto label_225ed8;
        case 0x225f94u: goto label_225f94;
        case 0x225ff0u: goto label_225ff0;
        case 0x226038u: goto label_226038;
        case 0x226088u: goto label_226088;
        case 0x226090u: goto label_226090;
        case 0x226098u: goto label_226098;
        case 0x2260f4u: goto label_2260f4;
        case 0x2260fcu: goto label_2260fc;
        case 0x226104u: goto label_226104;
        case 0x226144u: goto label_226144;
        case 0x22615cu: goto label_22615c;
        case 0x226178u: goto label_226178;
        case 0x226180u: goto label_226180;
        case 0x226198u: goto label_226198;
        case 0x2261b0u: goto label_2261b0;
        case 0x2261ccu: goto label_2261cc;
        case 0x2261e0u: goto label_2261e0;
        case 0x2261ecu: goto label_2261ec;
        case 0x2261f4u: goto label_2261f4;
        case 0x2261fcu: goto label_2261fc;
        case 0x226214u: goto label_226214;
        case 0x226230u: goto label_226230;
        case 0x226268u: goto label_226268;
        case 0x226290u: goto label_226290;
        case 0x226330u: goto label_226330;
        case 0x226368u: goto label_226368;
        default: break;
    }

    ctx->pc = 0x225b30u;

label_225b30:
    // 0x225b30: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x225b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x225b34: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x225b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x225b38: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x225b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x225b3c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x225b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x225b40: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x225b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x225b44: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x225b44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225b48: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x225b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x225b4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x225b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x225b50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x225b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x225b54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x225b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x225b58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x225b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x225b5c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x225b5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225b60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x225b60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225b64: 0xa3a700bf  sb          $a3, 0xBF($sp)
    ctx->pc = 0x225b64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 191), (uint8_t)GPR_U32(ctx, 7));
    // 0x225b68: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x225B68u;
    SET_GPR_U32(ctx, 31, 0x225B70u);
    ctx->pc = 0x225B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225B68u;
    // 0x225b6c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x225B68u, 0x225B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225B70u;
label_225b70:
    // 0x225b70: 0x8f9083ac  lw          $s0, -0x7C54($gp)
    ctx->pc = 0x225b70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x225b74: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x225b74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x225b78: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x225b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x225b7c: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x225B7Cu;
    SET_GPR_U32(ctx, 31, 0x225B84u);
    ctx->pc = 0x225B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225B7Cu;
    // 0x225b80: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x225B7Cu, 0x225B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225B84u;
label_225b84:
    // 0x225b84: 0x3c0e0052  lui         $t6, 0x52
    ctx->pc = 0x225b84u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)82 << 16));
    // 0x225b88: 0x3c0b0052  lui         $t3, 0x52
    ctx->pc = 0x225b88u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)82 << 16));
    // 0x225b8c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x225b8cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225b90: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x225b90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225b94: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x225b94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x225b98: 0x25cea1a0  addiu       $t6, $t6, -0x5E60
    ctx->pc = 0x225b98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943136));
    // 0x225b9c: 0x256ba150  addiu       $t3, $t3, -0x5EB0
    ctx->pc = 0x225b9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294943056));
label_225ba0:
    // 0x225ba0: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x225ba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x225ba4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x225ba4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ba8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x225ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x225bac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x225bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225bb0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x225bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225bb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x225bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x225bb8: 0x1c46821  addu        $t5, $t6, $a0
    ctx->pc = 0x225bb8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x225bbc: 0x2236021  addu        $t4, $s1, $v1
    ctx->pc = 0x225bbcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x225bc0: 0x1635021  addu        $t2, $t3, $v1
    ctx->pc = 0x225bc0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x225bc4: 0x0  nop
    ctx->pc = 0x225bc4u;
    // NOP
label_225bc8:
    // 0x225bc8: 0x31e300ff  andi        $v1, $t7, 0xFF
    ctx->pc = 0x225bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x225bcc: 0x1a32021  addu        $a0, $t5, $v1
    ctx->pc = 0x225bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x225bd0: 0x25e50001  addiu       $a1, $t7, 0x1
    ctx->pc = 0x225bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x225bd4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x225bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225bd8: 0x25f40003  addiu       $s4, $t7, 0x3
    ctx->pc = 0x225bd8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x225bdc: 0xa0890000  sb          $t1, 0x0($a0)
    ctx->pc = 0x225bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x225be0: 0x1834021  addu        $t0, $t4, $v1
    ctx->pc = 0x225be0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x225be4: 0x95040026  lhu         $a0, 0x26($t0)
    ctx->pc = 0x225be4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 38)));
    // 0x225be8: 0x1433821  addu        $a3, $t2, $v1
    ctx->pc = 0x225be8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x225bec: 0x25e30002  addiu       $v1, $t7, 0x2
    ctx->pc = 0x225becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x225bf0: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x225bf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x225bf4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x225bf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x225bf8: 0x329400ff  andi        $s4, $s4, 0xFF
    ctx->pc = 0x225bf8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x225bfc: 0x1a61821  addu        $v1, $t5, $a2
    ctx->pc = 0x225bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
    // 0x225c00: 0x1a52821  addu        $a1, $t5, $a1
    ctx->pc = 0x225c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
    // 0x225c04: 0x25e60004  addiu       $a2, $t7, 0x4
    ctx->pc = 0x225c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x225c08: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x225c08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x225c0c: 0xa0690000  sb          $t1, 0x0($v1)
    ctx->pc = 0x225c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x225c10: 0xa4e40000  sh          $a0, 0x0($a3)
    ctx->pc = 0x225c10u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x225c14: 0x1a61821  addu        $v1, $t5, $a2
    ctx->pc = 0x225c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
    // 0x225c18: 0x95060028  lhu         $a2, 0x28($t0)
    ctx->pc = 0x225c18u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 40)));
    // 0x225c1c: 0x1b42021  addu        $a0, $t5, $s4
    ctx->pc = 0x225c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 20)));
    // 0x225c20: 0x25f40005  addiu       $s4, $t7, 0x5
    ctx->pc = 0x225c20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x225c24: 0x329400ff  andi        $s4, $s4, 0xFF
    ctx->pc = 0x225c24u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x225c28: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x225c28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
    // 0x225c2c: 0x1b4a821  addu        $s5, $t5, $s4
    ctx->pc = 0x225c2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 20)));
    // 0x225c30: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x225c30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x225c34: 0x29f40012  slti        $s4, $t7, 0x12
    ctx->pc = 0x225c34u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x225c38: 0xa4e60002  sh          $a2, 0x2($a3)
    ctx->pc = 0x225c38u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x225c3c: 0xa0a90000  sb          $t1, 0x0($a1)
    ctx->pc = 0x225c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x225c40: 0x9505002a  lhu         $a1, 0x2A($t0)
    ctx->pc = 0x225c40u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 42)));
    // 0x225c44: 0xa4e50004  sh          $a1, 0x4($a3)
    ctx->pc = 0x225c44u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x225c48: 0xa0890000  sb          $t1, 0x0($a0)
    ctx->pc = 0x225c48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x225c4c: 0x9504002c  lhu         $a0, 0x2C($t0)
    ctx->pc = 0x225c4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x225c50: 0xa4e40006  sh          $a0, 0x6($a3)
    ctx->pc = 0x225c50u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x225c54: 0xa0690000  sb          $t1, 0x0($v1)
    ctx->pc = 0x225c54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x225c58: 0x9503002e  lhu         $v1, 0x2E($t0)
    ctx->pc = 0x225c58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 46)));
    // 0x225c5c: 0xa4e30008  sh          $v1, 0x8($a3)
    ctx->pc = 0x225c5cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x225c60: 0xa2a90000  sb          $t1, 0x0($s5)
    ctx->pc = 0x225c60u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x225c64: 0x95030030  lhu         $v1, 0x30($t0)
    ctx->pc = 0x225c64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x225c68: 0x1680ffd7  bnez        $s4, . + 4 + (-0x29 << 2)
    ctx->pc = 0x225C68u;
    {
        const bool branch_taken_0x225c68 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x225C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225C68u;
        // 0x225c6c: 0xa4e3000a  sh          $v1, 0xA($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225c68) {
            ctx->pc = 0x225BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225bc8;
        }
    }
    ctx->pc = 0x225C70u;
    // 0x225c70: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x225c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x225c74: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x225c74u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x225c78: 0x2a630002  slti        $v1, $s3, 0x2
    ctx->pc = 0x225c78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x225c7c: 0x1460ffc8  bnez        $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x225C7Cu;
    {
        const bool branch_taken_0x225c7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x225c7c) {
            ctx->pc = 0x225BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225ba0;
        }
    }
    ctx->pc = 0x225C84u;
    // 0x225c84: 0x12000104  beqz        $s0, . + 4 + (0x104 << 2)
    ctx->pc = 0x225C84u;
    {
        const bool branch_taken_0x225c84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x225c84) {
            ctx->pc = 0x226098u;
            goto label_226098;
        }
    }
    ctx->pc = 0x225C8Cu;
    // 0x225c8c: 0x13c00102  beqz        $fp, . + 4 + (0x102 << 2)
    ctx->pc = 0x225C8Cu;
    {
        const bool branch_taken_0x225c8c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x225c8c) {
            ctx->pc = 0x226098u;
            goto label_226098;
        }
    }
    ctx->pc = 0x225C94u;
    // 0x225c94: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x225C94u;
    {
        const bool branch_taken_0x225c94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x225c94) {
            ctx->pc = 0x225DF4u;
            goto label_225df4;
        }
    }
    ctx->pc = 0x225C9Cu;
label_225c9c:
    // 0x225c9c: 0x1220005c  beqz        $s1, . + 4 + (0x5C << 2)
    ctx->pc = 0x225C9Cu;
    {
        const bool branch_taken_0x225c9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x225c9c) {
            ctx->pc = 0x225E10u;
            goto label_225e10;
        }
    }
    ctx->pc = 0x225CA4u;
    // 0x225ca4: 0x3c080052  lui         $t0, 0x52
    ctx->pc = 0x225ca4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)82 << 16));
    // 0x225ca8: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x225ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x225cac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x225cacu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225cb0: 0x2508a1a0  addiu       $t0, $t0, -0x5E60
    ctx->pc = 0x225cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943136));
    // 0x225cb4: 0x24a5a150  addiu       $a1, $a1, -0x5EB0
    ctx->pc = 0x225cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943056));
label_225cb8:
    // 0x225cb8: 0x316300ff  andi        $v1, $t3, 0xFF
    ctx->pc = 0x225cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x225cbc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x225cbcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225cc0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x225cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x225cc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x225cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x225cc8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x225cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x225ccc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x225cccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x225cd0: 0x2234821  addu        $t1, $s1, $v1
    ctx->pc = 0x225cd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x225cd4: 0x1033821  addu        $a3, $t0, $v1
    ctx->pc = 0x225cd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x225cd8: 0x2223021  addu        $a2, $s1, $v0
    ctx->pc = 0x225cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x225cdc: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x225cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_225ce0:
    // 0x225ce0: 0x314300ff  andi        $v1, $t2, 0xFF
    ctx->pc = 0x225ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x225ce4: 0x1231021  addu        $v0, $t1, $v1
    ctx->pc = 0x225ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x225ce8: 0x254f0001  addiu       $t7, $t2, 0x1
    ctx->pc = 0x225ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x225cec: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x225cecu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x225cf0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x225cf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x225cf4: 0xe36021  addu        $t4, $a3, $v1
    ctx->pc = 0x225cf4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x225cf8: 0x254e0002  addiu       $t6, $t2, 0x2
    ctx->pc = 0x225cf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x225cfc: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x225cfcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x225d00: 0x12fa821  addu        $s5, $t1, $t7
    ctx->pc = 0x225d00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x225d04: 0xefa021  addu        $s4, $a3, $t7
    ctx->pc = 0x225d04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    // 0x225d08: 0x12e9821  addu        $s3, $t1, $t6
    ctx->pc = 0x225d08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 14)));
    // 0x225d0c: 0xee9021  addu        $s2, $a3, $t6
    ctx->pc = 0x225d0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
    // 0x225d10: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x225d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x225d14: 0xa18d0000  sb          $t5, 0x0($t4)
    ctx->pc = 0x225d14u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x225d18: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x225d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x225d1c: 0x254c0003  addiu       $t4, $t2, 0x3
    ctx->pc = 0x225d1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 3));
    // 0x225d20: 0x94760026  lhu         $s6, 0x26($v1)
    ctx->pc = 0x225d20u;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x225d24: 0x318c00ff  andi        $t4, $t4, 0xFF
    ctx->pc = 0x225d24u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x225d28: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x225d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x225d2c: 0x254d0004  addiu       $t5, $t2, 0x4
    ctx->pc = 0x225d2cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x225d30: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x225d30u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x225d34: 0x12cc821  addu        $t9, $t1, $t4
    ctx->pc = 0x225d34u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
    // 0x225d38: 0xecc021  addu        $t8, $a3, $t4
    ctx->pc = 0x225d38u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x225d3c: 0x12d7821  addu        $t7, $t1, $t5
    ctx->pc = 0x225d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x225d40: 0x254c0005  addiu       $t4, $t2, 0x5
    ctx->pc = 0x225d40u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 5));
    // 0x225d44: 0xed7021  addu        $t6, $a3, $t5
    ctx->pc = 0x225d44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
    // 0x225d48: 0x318c00ff  andi        $t4, $t4, 0xFF
    ctx->pc = 0x225d48u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x225d4c: 0x254a0006  addiu       $t2, $t2, 0x6
    ctx->pc = 0x225d4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 6));
    // 0x225d50: 0xa4560000  sh          $s6, 0x0($v0)
    ctx->pc = 0x225d50u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 22));
    // 0x225d54: 0x12c6821  addu        $t5, $t1, $t4
    ctx->pc = 0x225d54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
    // 0x225d58: 0x92b50000  lbu         $s5, 0x0($s5)
    ctx->pc = 0x225d58u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x225d5c: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x225d5cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x225d60: 0xec6021  addu        $t4, $a3, $t4
    ctx->pc = 0x225d60u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x225d64: 0x29560012  slti        $s6, $t2, 0x12
    ctx->pc = 0x225d64u;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x225d68: 0xa2950000  sb          $s5, 0x0($s4)
    ctx->pc = 0x225d68u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x225d6c: 0x94740028  lhu         $s4, 0x28($v1)
    ctx->pc = 0x225d6cu;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x225d70: 0xa4540002  sh          $s4, 0x2($v0)
    ctx->pc = 0x225d70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 20));
    // 0x225d74: 0x92730000  lbu         $s3, 0x0($s3)
    ctx->pc = 0x225d74u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x225d78: 0xa2530000  sb          $s3, 0x0($s2)
    ctx->pc = 0x225d78u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x225d7c: 0x9472002a  lhu         $s2, 0x2A($v1)
    ctx->pc = 0x225d7cu;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x225d80: 0xa4520004  sh          $s2, 0x4($v0)
    ctx->pc = 0x225d80u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x225d84: 0x93320000  lbu         $s2, 0x0($t9)
    ctx->pc = 0x225d84u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x225d88: 0xa3120000  sb          $s2, 0x0($t8)
    ctx->pc = 0x225d88u;
    WRITE8(ADD32(GPR_U32(ctx, 24), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x225d8c: 0x9472002c  lhu         $s2, 0x2C($v1)
    ctx->pc = 0x225d8cu;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x225d90: 0xa4520006  sh          $s2, 0x6($v0)
    ctx->pc = 0x225d90u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 18));
    // 0x225d94: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x225d94u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x225d98: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x225d98u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x225d9c: 0x946e002e  lhu         $t6, 0x2E($v1)
    ctx->pc = 0x225d9cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x225da0: 0xa44e0008  sh          $t6, 0x8($v0)
    ctx->pc = 0x225da0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 14));
    // 0x225da4: 0x91ad0000  lbu         $t5, 0x0($t5)
    ctx->pc = 0x225da4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x225da8: 0xa18d0000  sb          $t5, 0x0($t4)
    ctx->pc = 0x225da8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x225dac: 0x94630030  lhu         $v1, 0x30($v1)
    ctx->pc = 0x225dacu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x225db0: 0x16c0ffcb  bnez        $s6, . + 4 + (-0x35 << 2)
    ctx->pc = 0x225DB0u;
    {
        const bool branch_taken_0x225db0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x225DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DB0u;
        // 0x225db4: 0xa443000a  sh          $v1, 0xA($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225db0) {
            ctx->pc = 0x225CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225ce0;
        }
    }
    ctx->pc = 0x225DB8u;
    // 0x225db8: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x225db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x225dbc: 0x304b00ff  andi        $t3, $v0, 0xFF
    ctx->pc = 0x225dbcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x225dc0: 0x29620002  slti        $v0, $t3, 0x2
    ctx->pc = 0x225dc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x225dc4: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x225DC4u;
    {
        const bool branch_taken_0x225dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x225dc4) {
            ctx->pc = 0x225CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225cb8;
        }
    }
    ctx->pc = 0x225DCCu;
    // 0x225dcc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x225DCCu;
    {
        const bool branch_taken_0x225dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225dcc) {
            ctx->pc = 0x225E10u;
            goto label_225e10;
        }
    }
    ctx->pc = 0x225DD4u;
label_225dd4:
    // 0x225dd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x225DD4u;
    {
        const bool branch_taken_0x225dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DD4u;
        // 0x225dd8: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x225dd4) {
            ctx->pc = 0x225DE0u;
            goto label_225de0;
        }
    }
    ctx->pc = 0x225DDCu;
label_225ddc:
    // 0x225ddc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x225ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_225de0:
    // 0x225de0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x225de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x225de4: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x225DE4u;
    {
        const bool branch_taken_0x225de4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x225de4) {
            ctx->pc = 0x225E60u;
            goto label_225e60;
        }
    }
    ctx->pc = 0x225DECu;
    // 0x225dec: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x225DECu;
    {
        const bool branch_taken_0x225dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DECu;
        // 0x225df0: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225dec) {
            ctx->pc = 0x22609Cu;
            goto label_22609c;
        }
    }
    ctx->pc = 0x225DF4u;
label_225df4:
    // 0x225df4: 0x12263c  dsll32      $a0, $s2, 24
    ctx->pc = 0x225df4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 24));
    // 0x225df8: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x225df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x225dfc: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x225dfcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x225e00: 0x1083ffa6  beq         $a0, $v1, . + 4 + (-0x5A << 2)
    ctx->pc = 0x225E00u;
    {
        const bool branch_taken_0x225e00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x225e00) {
            ctx->pc = 0x225C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225c9c;
        }
    }
    ctx->pc = 0x225E08u;
    // 0x225e08: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x225E08u;
    {
        const bool branch_taken_0x225e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225e08) {
            ctx->pc = 0x226098u;
            goto label_226098;
        }
    }
    ctx->pc = 0x225E10u;
label_225e10:
    // 0x225e10: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x225E10u;
    SET_GPR_U32(ctx, 31, 0x225E18u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x225E10u, 0x225E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225E18u;
label_225e18:
    // 0x225e18: 0xc08782c  jal         func_21E0B0
    ctx->pc = 0x225E18u;
    SET_GPR_U32(ctx, 31, 0x225E20u);
    ctx->pc = 0x225E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225E18u;
    // 0x225e1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E0B0u, 0x225E18u, 0x225E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225E20u;
label_225e20:
    // 0x225e20: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x225e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x225e24: 0x90641609  lbu         $a0, 0x1609($v1)
    ctx->pc = 0x225e24u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x225e28: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x225e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x225e2c: 0x1083ffeb  beq         $a0, $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x225E2Cu;
    {
        const bool branch_taken_0x225e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x225E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E2Cu;
        // 0x225e30: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x225e2c) {
            ctx->pc = 0x225DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225ddc;
        }
    }
    ctx->pc = 0x225E34u;
    // 0x225e34: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x225e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x225e38: 0x1083ffe8  beq         $a0, $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x225E38u;
    {
        const bool branch_taken_0x225e38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x225e38) {
            ctx->pc = 0x225DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225ddc;
        }
    }
    ctx->pc = 0x225E40u;
    // 0x225e40: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x225e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x225e44: 0x1083ffe5  beq         $a0, $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x225E44u;
    {
        const bool branch_taken_0x225e44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x225e44) {
            ctx->pc = 0x225DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225ddc;
        }
    }
    ctx->pc = 0x225E4Cu;
    // 0x225e4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x225e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225e50: 0x1083ffe2  beq         $a0, $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x225E50u;
    {
        const bool branch_taken_0x225e50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x225e50) {
            ctx->pc = 0x225DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225ddc;
        }
    }
    ctx->pc = 0x225E58u;
    // 0x225e58: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x225E58u;
    {
        const bool branch_taken_0x225e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225e58) {
            ctx->pc = 0x225DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225dd4;
        }
    }
    ctx->pc = 0x225E60u;
label_225e60:
    // 0x225e60: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x225E60u;
    SET_GPR_U32(ctx, 31, 0x225E68u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x225E60u, 0x225E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225E68u;
label_225e68:
    // 0x225e68: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x225e68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x225e6c: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x225e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x225e70: 0x10830089  beq         $a0, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x225E70u;
    {
        const bool branch_taken_0x225e70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x225e70) {
            ctx->pc = 0x226098u;
            goto label_226098;
        }
    }
    ctx->pc = 0x225E78u;
    // 0x225e78: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x225E78u;
    SET_GPR_U32(ctx, 31, 0x225E80u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x225E78u, 0x225E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225E80u;
label_225e80:
    // 0x225e80: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x225e80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x225e84: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x225e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x225e88: 0x10830083  beq         $a0, $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x225E88u;
    {
        const bool branch_taken_0x225e88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x225e88) {
            ctx->pc = 0x226098u;
            goto label_226098;
        }
    }
    ctx->pc = 0x225E90u;
    // 0x225e90: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x225E90u;
    SET_GPR_U32(ctx, 31, 0x225E98u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x225E90u, 0x225E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225E98u;
label_225e98:
    // 0x225e98: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x225e98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x225e9c: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x225e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x225ea0: 0x1083007d  beq         $a0, $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x225EA0u;
    {
        const bool branch_taken_0x225ea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x225ea0) {
            ctx->pc = 0x226098u;
            goto label_226098;
        }
    }
    ctx->pc = 0x225EA8u;
    // 0x225ea8: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x225ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x225eac: 0x28630048  slti        $v1, $v1, 0x48
    ctx->pc = 0x225eacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x225eb0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x225EB0u;
    {
        const bool branch_taken_0x225eb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x225eb0) {
            ctx->pc = 0x225EC0u;
            goto label_225ec0;
        }
    }
    ctx->pc = 0x225EB8u;
    // 0x225eb8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x225EB8u;
    {
        const bool branch_taken_0x225eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225eb8) {
            ctx->pc = 0x226098u;
            goto label_226098;
        }
    }
    ctx->pc = 0x225EC0u;
label_225ec0:
    // 0x225ec0: 0xc089918  jal         func_226460
    ctx->pc = 0x225EC0u;
    SET_GPR_U32(ctx, 31, 0x225EC8u);
    ctx->pc = 0x225EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225EC0u;
    // 0x225ec4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226460u, 0x225EC0u, 0x225EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225EC8u;
label_225ec8:
    // 0x225ec8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x225ec8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x225ecc: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x225eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x225ed0: 0x10a4006d  beq         $a1, $a0, . + 4 + (0x6D << 2)
    ctx->pc = 0x225ED0u;
    {
        const bool branch_taken_0x225ed0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x225ed0) {
            ctx->pc = 0x226088u;
            goto label_226088;
        }
    }
    ctx->pc = 0x225ED8u;
label_225ed8:
    // 0x225ed8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x225ed8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x225edc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x225edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x225ee0: 0x1083006d  beq         $a0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x225EE0u;
    {
        const bool branch_taken_0x225ee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x225ee0) {
            ctx->pc = 0x226098u;
            goto label_226098;
        }
    }
    ctx->pc = 0x225EE8u;
    // 0x225ee8: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x225ee8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x225eec: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x225eecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x225ef0: 0x3c060009  lui         $a2, 0x9
    ctx->pc = 0x225ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)9 << 16));
    // 0x225ef4: 0x3421b501  ori         $at, $at, 0xB501
    ctx->pc = 0x225ef4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46337);
    // 0x225ef8: 0x2409fffc  addiu       $t1, $zero, -0x4
    ctx->pc = 0x225ef8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x225efc: 0x2408ff03  addiu       $t0, $zero, -0xFD
    ctx->pc = 0x225efcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967043));
    // 0x225f00: 0x2407ff3f  addiu       $a3, $zero, -0xC1
    ctx->pc = 0x225f00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x225f04: 0xa0650028  sb          $a1, 0x28($v1)
    ctx->pc = 0x225f04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 40), (uint8_t)GPR_U32(ctx, 5));
    // 0x225f08: 0x93a300bf  lbu         $v1, 0xBF($sp)
    ctx->pc = 0x225f08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 191)));
    // 0x225f0c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x225f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x225f10: 0x306b0003  andi        $t3, $v1, 0x3
    ctx->pc = 0x225f10u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x225f14: 0x24031bdc  addiu       $v1, $zero, 0x1BDC
    ctx->pc = 0x225f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7132));
    // 0x225f18: 0x835018  mult        $t2, $a0, $v1
    ctx->pc = 0x225f18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x225f1c: 0x1505021  addu        $t2, $t2, $s0
    ctx->pc = 0x225f1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x225f20: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x225f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f24: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x225f24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f28: 0x1416021  addu        $t4, $t2, $at
    ctx->pc = 0x225f28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 1)));
    // 0x225f2c: 0x1463021  addu        $a2, $t2, $a2
    ctx->pc = 0x225f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x225f30: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x225f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x225f34: 0xa0d7b500  sb          $s7, -0x4B00($a2)
    ctx->pc = 0x225f34u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4294948096), (uint8_t)GPR_U32(ctx, 23));
    // 0x225f38: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x225f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x225f3c: 0x91860000  lbu         $a2, 0x0($t4)
    ctx->pc = 0x225f3cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x225f40: 0xc93024  and         $a2, $a2, $t1
    ctx->pc = 0x225f40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 9));
    // 0x225f44: 0xcb3025  or          $a2, $a2, $t3
    ctx->pc = 0x225f44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x225f48: 0xa1860000  sb          $a2, 0x0($t4)
    ctx->pc = 0x225f48u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x225f4c: 0x93c90000  lbu         $t1, 0x0($fp)
    ctx->pc = 0x225f4cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225f50: 0x91860000  lbu         $a2, 0x0($t4)
    ctx->pc = 0x225f50u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x225f54: 0x3129003f  andi        $t1, $t1, 0x3F
    ctx->pc = 0x225f54u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)63);
    // 0x225f58: 0xc83024  and         $a2, $a2, $t0
    ctx->pc = 0x225f58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 8));
    // 0x225f5c: 0x94080  sll         $t0, $t1, 2
    ctx->pc = 0x225f5cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x225f60: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x225f60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x225f64: 0xa1860000  sb          $a2, 0x0($t4)
    ctx->pc = 0x225f64u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x225f68: 0x90a51ce8  lbu         $a1, 0x1CE8($a1)
    ctx->pc = 0x225f68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7400)));
    // 0x225f6c: 0x9084c421  lbu         $a0, -0x3BDF($a0)
    ctx->pc = 0x225f6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294951969)));
    // 0x225f70: 0x30a50003  andi        $a1, $a1, 0x3
    ctx->pc = 0x225f70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x225f74: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x225f74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x225f78: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x225f78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x225f7c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x225f7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x225f80: 0x1220003f  beqz        $s1, . + 4 + (0x3F << 2)
    ctx->pc = 0x225F80u;
    {
        const bool branch_taken_0x225f80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x225F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F80u;
        // 0x225f84: 0xa064c421  sb          $a0, -0x3BDF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294951969), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225f80) {
            ctx->pc = 0x226080u;
            goto label_226080;
        }
    }
    ctx->pc = 0x225F88u;
    // 0x225f88: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x225f88u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225f8c: 0x240e000d  addiu       $t6, $zero, 0xD
    ctx->pc = 0x225f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x225f90: 0x24050750  addiu       $a1, $zero, 0x750
    ctx->pc = 0x225f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1872));
label_225f94:
    // 0x225f94: 0x318600ff  andi        $a2, $t4, 0xFF
    ctx->pc = 0x225f94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x225f98: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x225f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x225f9c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x225f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x225fa0: 0x3421b502  ori         $at, $at, 0xB502
    ctx->pc = 0x225fa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46338);
    // 0x225fa4: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x225fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x225fa8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x225fa8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225fac: 0xc51818  mult        $v1, $a2, $a1
    ctx->pc = 0x225facu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x225fb0: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x225fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225fb4: 0x2264821  addu        $t1, $s1, $a2
    ctx->pc = 0x225fb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x225fb8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x225fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x225fbc: 0x1463021  addu        $a2, $t2, $a2
    ctx->pc = 0x225fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x225fc0: 0x2243821  addu        $a3, $s1, $a0
    ctx->pc = 0x225fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x225fc4: 0xc14021  addu        $t0, $a2, $at
    ctx->pc = 0x225fc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x225fc8: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x225fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x225fcc: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x225fccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x225fd0: 0x3421b526  ori         $at, $at, 0xB526
    ctx->pc = 0x225fd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46374);
    // 0x225fd4: 0x813021  addu        $a2, $a0, $at
    ctx->pc = 0x225fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x225fd8: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x225fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x225fdc: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x225fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x225fe0: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x225fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x225fe4: 0x3421b570  ori         $at, $at, 0xB570
    ctx->pc = 0x225fe4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46448);
    // 0x225fe8: 0x611821  addu        $v1, $v1, $at
    ctx->pc = 0x225fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x225fec: 0x0  nop
    ctx->pc = 0x225fecu;
    // NOP
label_225ff0:
    // 0x225ff0: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x225ff0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x225ff4: 0x12f6821  addu        $t5, $t1, $t7
    ctx->pc = 0x225ff4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x225ff8: 0x10f9821  addu        $s3, $t0, $t7
    ctx->pc = 0x225ff8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x225ffc: 0x91b50000  lbu         $s5, 0x0($t5)
    ctx->pc = 0x225ffcu;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x226000: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x226000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226004: 0xf6840  sll         $t5, $t7, 1
    ctx->pc = 0x226004u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x226008: 0xa2750000  sb          $s5, 0x0($s3)
    ctx->pc = 0x226008u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x22600c: 0xed9021  addu        $s2, $a3, $t5
    ctx->pc = 0x22600cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
    // 0x226010: 0xcda021  addu        $s4, $a2, $t5
    ctx->pc = 0x226010u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x226014: 0x96550026  lhu         $s5, 0x26($s2)
    ctx->pc = 0x226014u;
    SET_GPR_ZE32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
    // 0x226018: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x226018u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x22601c: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x22601cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x226020: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x226020u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x226024: 0xd78c0  sll         $t7, $t5, 3
    ctx->pc = 0x226024u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x226028: 0x8f6821  addu        $t5, $a0, $t7
    ctx->pc = 0x226028u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x22602c: 0x6f9821  addu        $s3, $v1, $t7
    ctx->pc = 0x22602cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x226030: 0x25b20070  addiu       $s2, $t5, 0x70
    ctx->pc = 0x226030u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 13), 112));
    // 0x226034: 0xa6950000  sh          $s5, 0x0($s4)
    ctx->pc = 0x226034u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 21));
label_226038:
    // 0x226038: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x226038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x22603c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x22603cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x226040: 0x8e4d0004  lw          $t5, 0x4($s2)
    ctx->pc = 0x226040u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x226044: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x226044u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x226048: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x226048u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x22604c: 0xae6d0004  sw          $t5, 0x4($s3)
    ctx->pc = 0x22604cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 13));
    // 0x226050: 0x1e00fff9  bgtz        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x226050u;
    {
        const bool branch_taken_0x226050 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x226054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226050u;
        // 0x226054: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226050) {
            ctx->pc = 0x226038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226038;
        }
    }
    ctx->pc = 0x226058u;
    // 0x226058: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x226058u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x22605c: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x22605cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x226060: 0x296d0012  slti        $t5, $t3, 0x12
    ctx->pc = 0x226060u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x226064: 0x15a0ffe2  bnez        $t5, . + 4 + (-0x1E << 2)
    ctx->pc = 0x226064u;
    {
        const bool branch_taken_0x226064 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x226064) {
            ctx->pc = 0x225FF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225ff0;
        }
    }
    ctx->pc = 0x22606Cu;
    // 0x22606c: 0x25830001  addiu       $v1, $t4, 0x1
    ctx->pc = 0x22606cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x226070: 0x306c00ff  andi        $t4, $v1, 0xFF
    ctx->pc = 0x226070u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226074: 0x29830002  slti        $v1, $t4, 0x2
    ctx->pc = 0x226074u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x226078: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x226078u;
    {
        const bool branch_taken_0x226078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x226078) {
            ctx->pc = 0x225F94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225f94;
        }
    }
    ctx->pc = 0x226080u;
label_226080:
    // 0x226080: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x226080u;
    {
        const bool branch_taken_0x226080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226080) {
            ctx->pc = 0x226098u;
            goto label_226098;
        }
    }
    ctx->pc = 0x226088u;
label_226088:
    // 0x226088: 0xc089918  jal         func_226460
    ctx->pc = 0x226088u;
    SET_GPR_U32(ctx, 31, 0x226090u);
    ctx->pc = 0x226460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226460u, 0x226088u, 0x226090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226090u;
label_226090:
    // 0x226090: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x226090u;
    {
        const bool branch_taken_0x226090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226090u;
        // 0x226094: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226090) {
            ctx->pc = 0x225ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225ed8;
        }
    }
    ctx->pc = 0x226098u;
label_226098:
    // 0x226098: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x226098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_22609c:
    // 0x22609c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x22609cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2260a0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2260a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2260a4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2260a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2260a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2260a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2260ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2260acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2260b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2260b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2260b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2260b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2260b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2260b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2260bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2260bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2260c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2260C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2260C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260C0u;
        // 0x2260c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2260C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2260C8u;
    // 0x2260c8: 0x0  nop
    ctx->pc = 0x2260c8u;
    // NOP
    // 0x2260cc: 0x0  nop
    ctx->pc = 0x2260ccu;
    // NOP
    // 0x2260d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2260d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2260d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2260d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2260d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2260d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2260dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2260dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2260e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2260e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2260e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2260e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2260e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2260e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2260ec: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2260ECu;
    {
        const bool branch_taken_0x2260ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2260F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2260ECu;
        // 0x2260f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2260ec) {
            ctx->pc = 0x22615Cu;
            goto label_22615c;
        }
    }
    ctx->pc = 0x2260F4u;
label_2260f4:
    // 0x2260f4: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2260F4u;
    SET_GPR_U32(ctx, 31, 0x2260FCu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2260F4u, 0x2260FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2260FCu;
label_2260fc:
    // 0x2260fc: 0xc08782c  jal         func_21E0B0
    ctx->pc = 0x2260FCu;
    SET_GPR_U32(ctx, 31, 0x226104u);
    ctx->pc = 0x226100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2260FCu;
    // 0x226100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E0B0u, 0x2260FCu, 0x226104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226104u;
label_226104:
    // 0x226104: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x226104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x226108: 0x90641609  lbu         $a0, 0x1609($v1)
    ctx->pc = 0x226108u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x22610c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x22610cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x226110: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x226110u;
    {
        const bool branch_taken_0x226110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x226114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226110u;
        // 0x226114: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226110) {
            ctx->pc = 0x226144u;
            goto label_226144;
        }
    }
    ctx->pc = 0x226118u;
    // 0x226118: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x226118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22611c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22611Cu;
    {
        const bool branch_taken_0x22611c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22611c) {
            ctx->pc = 0x226144u;
            goto label_226144;
        }
    }
    ctx->pc = 0x226124u;
    // 0x226124: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x226124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226128: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x226128u;
    {
        const bool branch_taken_0x226128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x226128) {
            ctx->pc = 0x226144u;
            goto label_226144;
        }
    }
    ctx->pc = 0x226130u;
    // 0x226130: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x226130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226134: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x226134u;
    {
        const bool branch_taken_0x226134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x226134) {
            ctx->pc = 0x226144u;
            goto label_226144;
        }
    }
    ctx->pc = 0x22613Cu;
    // 0x22613c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22613Cu;
    {
        const bool branch_taken_0x22613c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22613Cu;
        // 0x226140: 0x640300ff  daddiu      $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22613c) {
            ctx->pc = 0x226148u;
            goto label_226148;
        }
    }
    ctx->pc = 0x226144u;
label_226144:
    // 0x226144: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x226144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_226148:
    // 0x226148: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x226148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22614c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x22614Cu;
    {
        const bool branch_taken_0x22614c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22614c) {
            ctx->pc = 0x226178u;
            goto label_226178;
        }
    }
    ctx->pc = 0x226154u;
    // 0x226154: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x226154u;
    {
        const bool branch_taken_0x226154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226154u;
        // 0x226158: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226154) {
            ctx->pc = 0x226218u;
            goto label_226218;
        }
    }
    ctx->pc = 0x22615Cu;
label_22615c:
    // 0x22615c: 0x10263c  dsll32      $a0, $s0, 24
    ctx->pc = 0x22615cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 24));
    // 0x226160: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x226160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x226164: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x226164u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x226168: 0x1083ffe2  beq         $a0, $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x226168u;
    {
        const bool branch_taken_0x226168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x226168) {
            ctx->pc = 0x2260F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2260f4;
        }
    }
    ctx->pc = 0x226170u;
    // 0x226170: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x226170u;
    {
        const bool branch_taken_0x226170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x226170) {
            ctx->pc = 0x226214u;
            goto label_226214;
        }
    }
    ctx->pc = 0x226178u;
label_226178:
    // 0x226178: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x226178u;
    SET_GPR_U32(ctx, 31, 0x226180u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x226178u, 0x226180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226180u;
label_226180:
    // 0x226180: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x226180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226184: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x226184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x226188: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x226188u;
    {
        const bool branch_taken_0x226188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x226188) {
            ctx->pc = 0x226214u;
            goto label_226214;
        }
    }
    ctx->pc = 0x226190u;
    // 0x226190: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x226190u;
    SET_GPR_U32(ctx, 31, 0x226198u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x226190u, 0x226198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226198u;
label_226198:
    // 0x226198: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x226198u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22619c: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x22619cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2261a0: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2261A0u;
    {
        const bool branch_taken_0x2261a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2261a0) {
            ctx->pc = 0x226214u;
            goto label_226214;
        }
    }
    ctx->pc = 0x2261A8u;
    // 0x2261a8: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2261A8u;
    SET_GPR_U32(ctx, 31, 0x2261B0u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2261A8u, 0x2261B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2261B0u;
label_2261b0:
    // 0x2261b0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2261b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2261b4: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x2261b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2261b8: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2261B8u;
    {
        const bool branch_taken_0x2261b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2261b8) {
            ctx->pc = 0x226214u;
            goto label_226214;
        }
    }
    ctx->pc = 0x2261C0u;
    // 0x2261c0: 0x8f9383b0  lw          $s3, -0x7C50($gp)
    ctx->pc = 0x2261c0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x2261c4: 0xc087568  jal         func_21D5A0
    ctx->pc = 0x2261C4u;
    SET_GPR_U32(ctx, 31, 0x2261CCu);
    ctx->pc = 0x2261C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2261C4u;
    // 0x2261c8: 0x9272002c  lbu         $s2, 0x2C($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D5A0u, 0x2261C4u, 0x2261CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2261CCu;
label_2261cc:
    // 0x2261cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2261ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2261d0: 0x56420008  bnel        $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2261D0u;
    {
        const bool branch_taken_0x2261d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2261d0) {
            ctx->pc = 0x2261D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2261D0u;
            // 0x2261d4: 0x8f9383b0  lw          $s3, -0x7C50($gp) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2261F4u;
            goto label_2261f4;
        }
    }
    ctx->pc = 0x2261D8u;
    // 0x2261d8: 0x9266002d  lbu         $a2, 0x2D($s3)
    ctx->pc = 0x2261d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 45)));
    // 0x2261dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2261dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2261e0:
    // 0x2261e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2261e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2261e4: 0xc0896cc  jal         func_225B30
    ctx->pc = 0x2261E4u;
    SET_GPR_U32(ctx, 31, 0x2261ECu);
    ctx->pc = 0x2261E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2261E4u;
    // 0x2261e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225B30u;
    goto label_225b30;
    ctx->pc = 0x2261ECu;
label_2261ec:
    // 0x2261ec: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2261ECu;
    {
        const bool branch_taken_0x2261ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2261ec) {
            ctx->pc = 0x226214u;
            goto label_226214;
        }
    }
    ctx->pc = 0x2261F4u;
label_2261f4:
    // 0x2261f4: 0xc087568  jal         func_21D5A0
    ctx->pc = 0x2261F4u;
    SET_GPR_U32(ctx, 31, 0x2261FCu);
    ctx->pc = 0x2261F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2261F4u;
    // 0x2261f8: 0x9272002d  lbu         $s2, 0x2D($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 45)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D5A0u, 0x2261F4u, 0x2261FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2261FCu;
label_2261fc:
    // 0x2261fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2261fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x226200: 0x16430004  bne         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x226200u;
    {
        const bool branch_taken_0x226200 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x226200) {
            ctx->pc = 0x226214u;
            goto label_226214;
        }
    }
    ctx->pc = 0x226208u;
    // 0x226208: 0x9266002c  lbu         $a2, 0x2C($s3)
    ctx->pc = 0x226208u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x22620c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x22620Cu;
    {
        const bool branch_taken_0x22620c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22620Cu;
        // 0x226210: 0x64070001  daddiu      $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22620c) {
            ctx->pc = 0x2261E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2261e0;
        }
    }
    ctx->pc = 0x226214u;
label_226214:
    // 0x226214: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x226214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_226218:
    // 0x226218: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x226218u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22621c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22621cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x226220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x226220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226224: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x226224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x226228: 0x3e00008  jr          $ra
    ctx->pc = 0x226228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226228u;
        // 0x22622c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226230u;
label_226230:
    // 0x226230: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x226230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x226234: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x226234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x226238: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x226238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22623c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22623cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x226240: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x226240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x226244: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x226244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x226248: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x226248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22624c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22624cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x226250: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x226250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x226254: 0x8f9083ac  lw          $s0, -0x7C54($gp)
    ctx->pc = 0x226254u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x226258: 0x12000075  beqz        $s0, . + 4 + (0x75 << 2)
    ctx->pc = 0x226258u;
    {
        const bool branch_taken_0x226258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226258u;
        // 0x22625c: 0x2603000c  addiu       $v1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226258) {
            ctx->pc = 0x226430u;
            goto label_226430;
        }
    }
    ctx->pc = 0x226260u;
    // 0x226260: 0xa0600028  sb          $zero, 0x28($v1)
    ctx->pc = 0x226260u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x226264: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x226264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_226268:
    // 0x226268: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x226268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x22626c: 0x24061bdc  addiu       $a2, $zero, 0x1BDC
    ctx->pc = 0x22626cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7132));
    // 0x226270: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x226270u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x226274: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x226274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x226278: 0x3421b500  ori         $at, $at, 0xB500
    ctx->pc = 0x226278u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46336);
    // 0x22627c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22627cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226280: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x226280u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x226284: 0x2219821  addu        $s3, $s1, $at
    ctx->pc = 0x226284u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x226288: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x226288u;
    SET_GPR_U32(ctx, 31, 0x226290u);
    ctx->pc = 0x22628Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226288u;
    // 0x22628c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x226288u, 0x226290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226290u;
label_226290:
    // 0x226290: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x226290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x226294: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x226294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x226298: 0x3421b501  ori         $at, $at, 0xB501
    ctx->pc = 0x226298u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46337);
    // 0x22629c: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x22629cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2262a0: 0x2214021  addu        $t0, $s1, $at
    ctx->pc = 0x2262a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x2262a4: 0x2405fffc  addiu       $a1, $zero, -0x4
    ctx->pc = 0x2262a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x2262a8: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x2262a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x2262ac: 0x91070000  lbu         $a3, 0x0($t0)
    ctx->pc = 0x2262acu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2262b0: 0x3421b502  ori         $at, $at, 0xB502
    ctx->pc = 0x2262b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46338);
    // 0x2262b4: 0x30060003  andi        $a2, $zero, 0x3
    ctx->pc = 0x2262b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x2262b8: 0x221c821  addu        $t9, $s1, $at
    ctx->pc = 0x2262b8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x2262bc: 0x2403ff03  addiu       $v1, $zero, -0xFD
    ctx->pc = 0x2262bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967043));
    // 0x2262c0: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x2262c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x2262c4: 0x64040098  daddiu      $a0, $zero, 0x98
    ctx->pc = 0x2262c4u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)152);
    // 0x2262c8: 0x3421b526  ori         $at, $at, 0xB526
    ctx->pc = 0x2262c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46374);
    // 0x2262cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2262ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2262d0: 0x221c021  addu        $t8, $s1, $at
    ctx->pc = 0x2262d0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x2262d4: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x2262d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x2262d8: 0xe52824  and         $a1, $a3, $a1
    ctx->pc = 0x2262d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x2262dc: 0x3421b528  ori         $at, $at, 0xB528
    ctx->pc = 0x2262dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46376);
    // 0x2262e0: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x2262e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x2262e4: 0x2217821  addu        $t7, $s1, $at
    ctx->pc = 0x2262e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x2262e8: 0xa1050000  sb          $a1, 0x0($t0)
    ctx->pc = 0x2262e8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2262ec: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x2262ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x2262f0: 0x91050000  lbu         $a1, 0x0($t0)
    ctx->pc = 0x2262f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2262f4: 0x3421b52a  ori         $at, $at, 0xB52A
    ctx->pc = 0x2262f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46378);
    // 0x2262f8: 0x2217021  addu        $t6, $s1, $at
    ctx->pc = 0x2262f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x2262fc: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x2262fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x226300: 0x3421b52c  ori         $at, $at, 0xB52C
    ctx->pc = 0x226300u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46380);
    // 0x226304: 0x2216821  addu        $t5, $s1, $at
    ctx->pc = 0x226304u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x226308: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x226308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x22630c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x22630cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x226310: 0x3421b52e  ori         $at, $at, 0xB52E
    ctx->pc = 0x226310u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46382);
    // 0x226314: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x226314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x226318: 0x2216021  addu        $t4, $s1, $at
    ctx->pc = 0x226318u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x22631c: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x22631cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x226320: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x226320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x226324: 0x3421b530  ori         $at, $at, 0xB530
    ctx->pc = 0x226324u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46384);
    // 0x226328: 0x2215821  addu        $t3, $s1, $at
    ctx->pc = 0x226328u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x22632c: 0x0  nop
    ctx->pc = 0x22632cu;
    // NOP
label_226330:
    // 0x226330: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x226330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x226334: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x226334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x226338: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x226338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22633c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22633cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x226340: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x226340u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x226344: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x226344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x226348: 0x3245021  addu        $t2, $t9, $a0
    ctx->pc = 0x226348u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 4)));
    // 0x22634c: 0x3034821  addu        $t1, $t8, $v1
    ctx->pc = 0x22634cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x226350: 0x1e34021  addu        $t0, $t7, $v1
    ctx->pc = 0x226350u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x226354: 0x1c33821  addu        $a3, $t6, $v1
    ctx->pc = 0x226354u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x226358: 0x1a33021  addu        $a2, $t5, $v1
    ctx->pc = 0x226358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x22635c: 0x1832821  addu        $a1, $t4, $v1
    ctx->pc = 0x22635cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x226360: 0x1632021  addu        $a0, $t3, $v1
    ctx->pc = 0x226360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x226364: 0x0  nop
    ctx->pc = 0x226364u;
    // NOP
label_226368:
    // 0x226368: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x226368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22636c: 0x143a021  addu        $s4, $t2, $v1
    ctx->pc = 0x22636cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x226370: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x226370u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x226374: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x226374u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x226378: 0x123a021  addu        $s4, $t1, $v1
    ctx->pc = 0x226378u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x22637c: 0x103a821  addu        $s5, $t0, $v1
    ctx->pc = 0x22637cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x226380: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x226380u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x226384: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x226384u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x226388: 0x329400ff  andi        $s4, $s4, 0xFF
    ctx->pc = 0x226388u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22638c: 0x154b021  addu        $s6, $t2, $s4
    ctx->pc = 0x22638cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 20)));
    // 0x226390: 0x26340002  addiu       $s4, $s1, 0x2
    ctx->pc = 0x226390u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x226394: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x226394u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x226398: 0x329400ff  andi        $s4, $s4, 0xFF
    ctx->pc = 0x226398u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x22639c: 0xa6a00000  sh          $zero, 0x0($s5)
    ctx->pc = 0x22639cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2263a0: 0x154a021  addu        $s4, $t2, $s4
    ctx->pc = 0x2263a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 20)));
    // 0x2263a4: 0xc3a821  addu        $s5, $a2, $v1
    ctx->pc = 0x2263a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2263a8: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x2263a8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2263ac: 0xe3a021  addu        $s4, $a3, $v1
    ctx->pc = 0x2263acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2263b0: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x2263b0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2263b4: 0x26340003  addiu       $s4, $s1, 0x3
    ctx->pc = 0x2263b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x2263b8: 0x329400ff  andi        $s4, $s4, 0xFF
    ctx->pc = 0x2263b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2263bc: 0x154b021  addu        $s6, $t2, $s4
    ctx->pc = 0x2263bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 20)));
    // 0x2263c0: 0x26340004  addiu       $s4, $s1, 0x4
    ctx->pc = 0x2263c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2263c4: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x2263c4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2263c8: 0x329400ff  andi        $s4, $s4, 0xFF
    ctx->pc = 0x2263c8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2263cc: 0xa6a00000  sh          $zero, 0x0($s5)
    ctx->pc = 0x2263ccu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2263d0: 0x154a021  addu        $s4, $t2, $s4
    ctx->pc = 0x2263d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 20)));
    // 0x2263d4: 0x26350005  addiu       $s5, $s1, 0x5
    ctx->pc = 0x2263d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 5));
    // 0x2263d8: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x2263d8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2263dc: 0x32b500ff  andi        $s5, $s5, 0xFF
    ctx->pc = 0x2263dcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x2263e0: 0xa3a021  addu        $s4, $a1, $v1
    ctx->pc = 0x2263e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2263e4: 0x155a821  addu        $s5, $t2, $s5
    ctx->pc = 0x2263e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 21)));
    // 0x2263e8: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x2263e8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2263ec: 0x83a021  addu        $s4, $a0, $v1
    ctx->pc = 0x2263ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2263f0: 0xa2a00000  sb          $zero, 0x0($s5)
    ctx->pc = 0x2263f0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2263f4: 0x26230006  addiu       $v1, $s1, 0x6
    ctx->pc = 0x2263f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x2263f8: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x2263f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2263fc: 0x2a230012  slti        $v1, $s1, 0x12
    ctx->pc = 0x2263fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x226400: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x226400u;
    {
        const bool branch_taken_0x226400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x226404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226400u;
        // 0x226404: 0xa6800000  sh          $zero, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226400) {
            ctx->pc = 0x226368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226368;
        }
    }
    ctx->pc = 0x226408u;
    // 0x226408: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x226408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x22640c: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x22640cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226410: 0x2a630002  slti        $v1, $s3, 0x2
    ctx->pc = 0x226410u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x226414: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x226414u;
    {
        const bool branch_taken_0x226414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x226414) {
            ctx->pc = 0x226330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226330;
        }
    }
    ctx->pc = 0x22641Cu;
    // 0x22641c: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x22641cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x226420: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x226420u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x226424: 0x2a430013  slti        $v1, $s2, 0x13
    ctx->pc = 0x226424u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x226428: 0x1460ff8f  bnez        $v1, . + 4 + (-0x71 << 2)
    ctx->pc = 0x226428u;
    {
        const bool branch_taken_0x226428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x226428) {
            ctx->pc = 0x226268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226268;
        }
    }
    ctx->pc = 0x226430u;
label_226430:
    // 0x226430: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x226430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x226434: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x226434u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x226438: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x226438u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22643c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22643cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x226440: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x226440u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x226444: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x226444u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x226448: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x226448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22644c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22644cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x226450: 0x3e00008  jr          $ra
    ctx->pc = 0x226450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226450u;
        // 0x226454: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226458u;
    // 0x226458: 0x0  nop
    ctx->pc = 0x226458u;
    // NOP
    // 0x22645c: 0x0  nop
    ctx->pc = 0x22645cu;
    // NOP
    ctx->pc = 0x226460u;
}
