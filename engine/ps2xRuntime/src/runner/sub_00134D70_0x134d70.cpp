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

// Function: sub_00134D70
// Address: 0x134d70 - 0x135130
void sub_00134D70_0x134d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134D70_0x134d70");
#endif

    switch (ctx->pc) {
        case 0x134e78u: goto label_134e78;
        case 0x134ea8u: goto label_134ea8;
        case 0x134ee0u: goto label_134ee0;
        case 0x134f40u: goto label_134f40;
        case 0x134f90u: goto label_134f90;
        case 0x134fb0u: goto label_134fb0;
        case 0x134fd8u: goto label_134fd8;
        case 0x135000u: goto label_135000;
        case 0x135078u: goto label_135078;
        case 0x1350a8u: goto label_1350a8;
        case 0x1350f0u: goto label_1350f0;
        default: break;
    }

    ctx->pc = 0x134d70u;

    // 0x134d70: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x134d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x134d74: 0x2483007f  addiu       $v1, $a0, 0x7F
    ctx->pc = 0x134d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
    // 0x134d78: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x134d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x134d7c: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x134d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x134d80: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x134d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x134d84: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x134d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x134d88: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x134d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x134d8c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x134d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x134d90: 0x62a824  and         $s5, $v1, $v0
    ctx->pc = 0x134d90u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x134d94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x134d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x134d98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x134d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x134d9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x134d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x134da0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x134da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x134da4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134da8: 0x3c130042  lui         $s3, 0x42
    ctx->pc = 0x134da8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)66 << 16));
    // 0x134dac: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x134dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x134db0: 0x3c19004e  lui         $t9, 0x4E
    ctx->pc = 0x134db0u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)78 << 16));
    // 0x134db4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134db8: 0x3c14004e  lui         $s4, 0x4E
    ctx->pc = 0x134db8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)78 << 16));
    // 0x134dbc: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x134dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x134dc0: 0x2673c300  addiu       $s3, $s3, -0x3D00
    ctx->pc = 0x134dc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294951680));
    // 0x134dc4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134dc8: 0x2739c304  addiu       $t9, $t9, -0x3CFC
    ctx->pc = 0x134dc8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4294951684));
    // 0x134dcc: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x134dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x134dd0: 0x3c08004e  lui         $t0, 0x4E
    ctx->pc = 0x134dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)78 << 16));
    // 0x134dd4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134dd8: 0x2694c300  addiu       $s4, $s4, -0x3D00
    ctx->pc = 0x134dd8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294951680));
    // 0x134ddc: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x134ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    // 0x134de0: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x134de0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x134de4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134de8: 0x3c0b004e  lui         $t3, 0x4E
    ctx->pc = 0x134de8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)78 << 16));
    // 0x134dec: 0x7fa20140  sq          $v0, 0x140($sp)
    ctx->pc = 0x134decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 2));
    // 0x134df0: 0x3c0a004e  lui         $t2, 0x4E
    ctx->pc = 0x134df0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)78 << 16));
    // 0x134df4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134df8: 0x3c09004e  lui         $t1, 0x4E
    ctx->pc = 0x134df8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)78 << 16));
    // 0x134dfc: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x134dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
    // 0x134e00: 0x3c0d004e  lui         $t5, 0x4E
    ctx->pc = 0x134e00u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)78 << 16));
    // 0x134e04: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134e08: 0x3c0c004e  lui         $t4, 0x4E
    ctx->pc = 0x134e08u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)78 << 16));
    // 0x134e0c: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x134e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x134e10: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x134e10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x134e14: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134e18: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x134e18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x134e1c: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x134e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x134e20: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x134e20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x134e24: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134e28: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x134e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x134e2c: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x134e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x134e30: 0x3c0e004e  lui         $t6, 0x4E
    ctx->pc = 0x134e30u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)78 << 16));
    // 0x134e34: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134e38: 0x3c1e004e  lui         $fp, 0x4E
    ctx->pc = 0x134e38u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)78 << 16));
    // 0x134e3c: 0x7fa20120  sq          $v0, 0x120($sp)
    ctx->pc = 0x134e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 2));
    // 0x134e40: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134e44: 0x7fa20150  sq          $v0, 0x150($sp)
    ctx->pc = 0x134e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 2));
    // 0x134e48: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134e4c: 0x7fa20190  sq          $v0, 0x190($sp)
    ctx->pc = 0x134e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 2));
    // 0x134e50: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134e54: 0x7fa20180  sq          $v0, 0x180($sp)
    ctx->pc = 0x134e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 2));
    // 0x134e58: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134e5c: 0x7fa20170  sq          $v0, 0x170($sp)
    ctx->pc = 0x134e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 2));
    // 0x134e60: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134e64: 0x7fa20160  sq          $v0, 0x160($sp)
    ctx->pc = 0x134e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 2));
    // 0x134e68: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134e6c: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x134e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x134e70: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x134e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x134e74: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x134e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
label_134e78:
    // 0x134e78: 0x8dc2cb0c  lw          $v0, -0x34F4($t6)
    ctx->pc = 0x134e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294953740)));
    // 0x134e7c: 0x8fd0cb10  lw          $s0, -0x34F0($fp)
    ctx->pc = 0x134e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294953744)));
    // 0x134e80: 0x2027823  subu        $t7, $s0, $v0
    ctx->pc = 0x134e80u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x134e84: 0x1f5082a  slt         $at, $t7, $s5
    ctx->pc = 0x134e84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x134e88: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x134E88u;
    {
        const bool branch_taken_0x134e88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x134e88) {
            ctx->pc = 0x134EA8u;
            goto label_134ea8;
        }
    }
    ctx->pc = 0x134E90u;
    // 0x134e90: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x134e90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x134e94: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x134e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x134e98: 0x8c84cb0c  lw          $a0, -0x34F4($a0)
    ctx->pc = 0x134e98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DCB0Cu));
    // 0x134e9c: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x134e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x134ea0: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x134EA0u;
    {
        const bool branch_taken_0x134ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134EA0u;
        // 0x134ea4: 0xac64cb0c  sw          $a0, -0x34F4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953740), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ea0) {
            ctx->pc = 0x135100u;
            goto label_135100;
        }
    }
    ctx->pc = 0x134EA8u;
label_134ea8:
    // 0x134ea8: 0x12140029  beq         $s0, $s4, . + 4 + (0x29 << 2)
    ctx->pc = 0x134EA8u;
    {
        const bool branch_taken_0x134ea8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        if (branch_taken_0x134ea8) {
            ctx->pc = 0x134F50u;
            goto label_134f50;
        }
    }
    ctx->pc = 0x134EB0u;
    // 0x134eb0: 0x7baf0190  lq          $t7, 0x190($sp)
    ctx->pc = 0x134eb0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x134eb4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x134eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x134eb8: 0x3c11000c  lui         $s1, 0xC
    ctx->pc = 0x134eb8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12 << 16));
    // 0x134ebc: 0x8c423c30  lw          $v0, 0x3C30($v0)
    ctx->pc = 0x134ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10003C30u)); // MMIO: 0x10003c30
    // 0x134ec0: 0x8df0cb04  lw          $s0, -0x34FC($t7)
    ctx->pc = 0x134ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294953732)));
    // 0x134ec4: 0x1078c0  sll         $t7, $s0, 3
    ctx->pc = 0x134ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x134ec8: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x134ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x134ecc: 0x1f18821  addu        $s1, $t7, $s1
    ctx->pc = 0x134eccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x134ed0: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x134ed0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x134ed4: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x134ed4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x134ed8: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x134ED8u;
    {
        const bool branch_taken_0x134ed8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x134ed8) {
            ctx->pc = 0x134F08u;
            goto label_134f08;
        }
    }
    ctx->pc = 0x134EE0u;
label_134ee0:
    // 0x134ee0: 0x260f0001  addiu       $t7, $s0, 0x1
    ctx->pc = 0x134ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x134ee4: 0x31f000ff  andi        $s0, $t7, 0xFF
    ctx->pc = 0x134ee4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x134ee8: 0x3c11000c  lui         $s1, 0xC
    ctx->pc = 0x134ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12 << 16));
    // 0x134eec: 0x1078c0  sll         $t7, $s0, 3
    ctx->pc = 0x134eecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x134ef0: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x134ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x134ef4: 0x1f18821  addu        $s1, $t7, $s1
    ctx->pc = 0x134ef4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x134ef8: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x134ef8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x134efc: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x134efcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x134f00: 0x1020fff7  beqz        $at, . + 4 + (-0x9 << 2)
    ctx->pc = 0x134F00u;
    {
        const bool branch_taken_0x134f00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x134f00) {
            ctx->pc = 0x134EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134ee0;
        }
    }
    ctx->pc = 0x134F08u;
label_134f08:
    // 0x134f08: 0x8d82cb00  lw          $v0, -0x3500($t4)
    ctx->pc = 0x134f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294953728)));
    // 0x134f0c: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x134F0Cu;
    {
        const bool branch_taken_0x134f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x134F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134F0Cu;
        // 0x134f10: 0xadb0cb04  sw          $s0, -0x34FC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4294953732), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134f0c) {
            ctx->pc = 0x134F40u;
            goto label_134f40;
        }
    }
    ctx->pc = 0x134F14u;
    // 0x134f14: 0x7ba20180  lq          $v0, 0x180($sp)
    ctx->pc = 0x134f14u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x134f18: 0x3c10000c  lui         $s0, 0xC
    ctx->pc = 0x134f18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12 << 16));
    // 0x134f1c: 0x1f08021  addu        $s0, $t7, $s0
    ctx->pc = 0x134f1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x134f20: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x134f20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x134f24: 0x8c42cb0c  lw          $v0, -0x34F4($v0)
    ctx->pc = 0x134f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953740)));
    // 0x134f28: 0x1e2102b  sltu        $v0, $t7, $v0
    ctx->pc = 0x134f28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x134f2c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x134F2Cu;
    {
        const bool branch_taken_0x134f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x134f2c) {
            ctx->pc = 0x134F40u;
            goto label_134f40;
        }
    }
    ctx->pc = 0x134F34u;
    // 0x134f34: 0x7ba20170  lq          $v0, 0x170($sp)
    ctx->pc = 0x134f34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x134f38: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x134F38u;
    {
        const bool branch_taken_0x134f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134F38u;
        // 0x134f3c: 0xac4fcb10  sw          $t7, -0x34F0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953744), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134f38) {
            ctx->pc = 0x134E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e78;
        }
    }
    ctx->pc = 0x134F40u;
label_134f40:
    // 0x134f40: 0x7ba20160  lq          $v0, 0x160($sp)
    ctx->pc = 0x134f40u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x134f44: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x134F44u;
    {
        const bool branch_taken_0x134f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134F44u;
        // 0x134f48: 0xac54cb10  sw          $s4, -0x34F0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953744), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134f44) {
            ctx->pc = 0x134E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e78;
        }
    }
    ctx->pc = 0x134F4Cu;
    // 0x134f4c: 0x0  nop
    ctx->pc = 0x134f4cu;
    // NOP
label_134f50:
    // 0x134f50: 0x7baf0150  lq          $t7, 0x150($sp)
    ctx->pc = 0x134f50u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x134f54: 0x3c01000c  lui         $at, 0xC
    ctx->pc = 0x134f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12 << 16));
    // 0x134f58: 0x8defcb00  lw          $t7, -0x3500($t7)
    ctx->pc = 0x134f58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294953728)));
    // 0x134f5c: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x134f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x134f60: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x134f60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x134f64: 0x1e18021  addu        $s0, $t7, $at
    ctx->pc = 0x134f64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 1)));
    // 0x134f68: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x134f68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x134f6c: 0x104f0024  beq         $v0, $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x134F6Cu;
    {
        const bool branch_taken_0x134f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        if (branch_taken_0x134f6c) {
            ctx->pc = 0x135000u;
            goto label_135000;
        }
    }
    ctx->pc = 0x134F74u;
    // 0x134f74: 0x7ba20140  lq          $v0, 0x140($sp)
    ctx->pc = 0x134f74u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x134f78: 0xac54cb0c  sw          $s4, -0x34F4($v0)
    ctx->pc = 0x134f78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953740), GPR_U32(ctx, 20));
    // 0x134f7c: 0x7ba20130  lq          $v0, 0x130($sp)
    ctx->pc = 0x134f7cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x134f80: 0x8c42cb00  lw          $v0, -0x3500($v0)
    ctx->pc = 0x134f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953728)));
    // 0x134f84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x134f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x134f88: 0x1294002f  beq         $s4, $s4, . + 4 + (0x2F << 2)
    ctx->pc = 0x134F88u;
    {
        const bool branch_taken_0x134f88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 20));
        ctx->pc = 0x134F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134F88u;
        // 0x134f8c: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x134f88) {
            ctx->pc = 0x135048u;
            goto label_135048;
        }
    }
    ctx->pc = 0x134F90u;
label_134f90:
    // 0x134f90: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x134f90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x134f94: 0x8c57cb04  lw          $s7, -0x34FC($v0)
    ctx->pc = 0x134f94u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953732)));
    // 0x134f98: 0x16570047  bne         $s2, $s7, . + 4 + (0x47 << 2)
    ctx->pc = 0x134F98u;
    {
        const bool branch_taken_0x134f98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 23));
        if (branch_taken_0x134f98) {
            ctx->pc = 0x1350B8u;
            goto label_1350b8;
        }
    }
    ctx->pc = 0x134FA0u;
    // 0x134fa0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x134fa0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x134fa4: 0x8c58cb00  lw          $t8, -0x3500($v0)
    ctx->pc = 0x134fa4u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953728)));
    // 0x134fa8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x134fa8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x134fac: 0x8c4fcb0c  lw          $t7, -0x34F4($v0)
    ctx->pc = 0x134facu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953740)));
label_134fb0:
    // 0x134fb0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x134fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x134fb4: 0x8c513c30  lw          $s1, 0x3C30($v0)
    ctx->pc = 0x134fb4u;
    SET_GPR_S32(ctx, 17, (int32_t)runtime->Load32(rdram, ctx, 0x10003C30u)); // MMIO: 0x10003c30
    // 0x134fb8: 0x17b0c0  sll         $s6, $s7, 3
    ctx->pc = 0x134fb8u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x134fbc: 0x2768021  addu        $s0, $s3, $s6
    ctx->pc = 0x134fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x134fc0: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x134fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x134fc4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x134fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x134fc8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x134fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x134fcc: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x134fccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x134fd0: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x134FD0u;
    {
        const bool branch_taken_0x134fd0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x134fd0) {
            ctx->pc = 0x135078u;
            goto label_135078;
        }
    }
    ctx->pc = 0x134FD8u;
label_134fd8:
    // 0x134fd8: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x134fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x134fdc: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x134fdcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x134fe0: 0x17b0c0  sll         $s6, $s7, 3
    ctx->pc = 0x134fe0u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x134fe4: 0x3361021  addu        $v0, $t9, $s6
    ctx->pc = 0x134fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 22)));
    // 0x134fe8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x134fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x134fec: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x134fecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x134ff0: 0x1020fff9  beqz        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x134FF0u;
    {
        const bool branch_taken_0x134ff0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x134ff0) {
            ctx->pc = 0x134FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134fd8;
        }
    }
    ctx->pc = 0x134FF8u;
    // 0x134ff8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x134FF8u;
    {
        const bool branch_taken_0x134ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134ff8) {
            ctx->pc = 0x135078u;
            goto label_135078;
        }
    }
    ctx->pc = 0x135000u;
label_135000:
    // 0x135000: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x135000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x135004: 0x8d4fcb04  lw          $t7, -0x34FC($t2)
    ctx->pc = 0x135004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294953732)));
    // 0x135008: 0x8d22cb00  lw          $v0, -0x3500($t1)
    ctx->pc = 0x135008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294953728)));
    // 0x13500c: 0x104f000a  beq         $v0, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x13500Cu;
    {
        const bool branch_taken_0x13500c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x135010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13500Cu;
        // 0x135010: 0xad73cb0c  sw          $s3, -0x34F4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4294953740), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13500c) {
            ctx->pc = 0x135038u;
            goto label_135038;
        }
    }
    ctx->pc = 0x135014u;
    // 0x135014: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x135014u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x135018: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x135018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x13501c: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x13501cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x135020: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x135020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x135024: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x135024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x135028: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x135028u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x13502c: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x13502Cu;
    {
        const bool branch_taken_0x13502c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13502Cu;
        // 0x135030: 0xac4fcb10  sw          $t7, -0x34F0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953744), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13502c) {
            ctx->pc = 0x134E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e78;
        }
    }
    ctx->pc = 0x135034u;
    // 0x135034: 0x0  nop
    ctx->pc = 0x135034u;
    // NOP
label_135038:
    // 0x135038: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x135038u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x13503c: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x13503Cu;
    {
        const bool branch_taken_0x13503c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13503Cu;
        // 0x135040: 0xac54cb10  sw          $s4, -0x34F0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953744), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13503c) {
            ctx->pc = 0x134E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e78;
        }
    }
    ctx->pc = 0x135044u;
    // 0x135044: 0x0  nop
    ctx->pc = 0x135044u;
    // NOP
label_135048:
    // 0x135048: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x135048u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x13504c: 0xac53cb0c  sw          $s3, -0x34F4($v0)
    ctx->pc = 0x13504cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953740), GPR_U32(ctx, 19));
    // 0x135050: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x135050u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x135054: 0x8c4fcb04  lw          $t7, -0x34FC($v0)
    ctx->pc = 0x135054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953732)));
    // 0x135058: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x135058u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x13505c: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x13505cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x135060: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x135060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x135064: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x135064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x135068: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x135068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13506c: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x13506cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x135070: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x135070u;
    {
        const bool branch_taken_0x135070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135070u;
        // 0x135074: 0xac4fcb10  sw          $t7, -0x34F0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953744), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135070) {
            ctx->pc = 0x134F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134f90;
        }
    }
    ctx->pc = 0x135078u;
label_135078:
    // 0x135078: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x135078u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x13507c: 0x1317001c  beq         $t8, $s7, . + 4 + (0x1C << 2)
    ctx->pc = 0x13507Cu;
    {
        const bool branch_taken_0x13507c = (GPR_U64(ctx, 24) == GPR_U64(ctx, 23));
        ctx->pc = 0x135080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13507Cu;
        // 0x135080: 0xac57cb04  sw          $s7, -0x34FC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953732), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13507c) {
            ctx->pc = 0x1350F0u;
            goto label_1350f0;
        }
    }
    ctx->pc = 0x135084u;
    // 0x135084: 0x2768021  addu        $s0, $s3, $s6
    ctx->pc = 0x135084u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x135088: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x135088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x13508c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x13508cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x135090: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x135090u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x135094: 0x20f102b  sltu        $v0, $s0, $t7
    ctx->pc = 0x135094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x135098: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x135098u;
    {
        const bool branch_taken_0x135098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x135098) {
            ctx->pc = 0x1350F0u;
            goto label_1350f0;
        }
    }
    ctx->pc = 0x1350A0u;
    // 0x1350a0: 0xad10cb10  sw          $s0, -0x34F0($t0)
    ctx->pc = 0x1350a0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294953744), GPR_U32(ctx, 16));
    // 0x1350a4: 0x0  nop
    ctx->pc = 0x1350a4u;
    // NOP
label_1350a8:
    // 0x1350a8: 0x8cf7cb04  lw          $s7, -0x34FC($a3)
    ctx->pc = 0x1350a8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294953732)));
    // 0x1350ac: 0x1257ffc0  beq         $s2, $s7, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1350ACu;
    {
        const bool branch_taken_0x1350ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 23));
        if (branch_taken_0x1350ac) {
            ctx->pc = 0x134FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134fb0;
        }
    }
    ctx->pc = 0x1350B4u;
    // 0x1350b4: 0x0  nop
    ctx->pc = 0x1350b4u;
    // NOP
label_1350b8:
    // 0x1350b8: 0x8cb0cb0c  lw          $s0, -0x34F4($a1)
    ctx->pc = 0x1350b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294953740)));
    // 0x1350bc: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x1350bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x1350c0: 0x3c0f000c  lui         $t7, 0xC
    ctx->pc = 0x1350c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12 << 16));
    // 0x1350c4: 0x2628821  addu        $s1, $s3, $v0
    ctx->pc = 0x1350c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1350c8: 0xacd2cb00  sw          $s2, -0x3500($a2)
    ctx->pc = 0x1350c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294953728), GPR_U32(ctx, 18));
    // 0x1350cc: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x1350ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x1350d0: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x1350d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x1350d4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1350d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1350d8: 0xadf00000  sw          $s0, 0x0($t7)
    ctx->pc = 0x1350d8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 16));
    // 0x1350dc: 0x8c8fcb08  lw          $t7, -0x34F8($a0)
    ctx->pc = 0x1350dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294953736)));
    // 0x1350e0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1350e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1350e4: 0xac6fcb08  sw          $t7, -0x34F8($v1)
    ctx->pc = 0x1350e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953736), GPR_U32(ctx, 15));
    // 0x1350e8: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x1350E8u;
    {
        const bool branch_taken_0x1350e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1350ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1350E8u;
        // 0x1350ec: 0xac4f0004  sw          $t7, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1350e8) {
            ctx->pc = 0x134E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e78;
        }
    }
    ctx->pc = 0x1350F0u;
label_1350f0:
    // 0x1350f0: 0x7ba20090  lq          $v0, 0x90($sp)
    ctx->pc = 0x1350f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1350f4: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1350F4u;
    {
        const bool branch_taken_0x1350f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1350F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1350F4u;
        // 0x1350f8: 0xac54cb10  sw          $s4, -0x34F0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953744), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1350f4) {
            ctx->pc = 0x1350A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350a8;
        }
    }
    ctx->pc = 0x1350FCu;
    // 0x1350fc: 0x0  nop
    ctx->pc = 0x1350fcu;
    // NOP
label_135100:
    // 0x135100: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x135100u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x135104: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x135104u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x135108: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x135108u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13510c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13510cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x135110: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x135110u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x135114: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x135114u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x135118: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x135118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13511c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13511cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x135120: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x135120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x135124: 0x3e00008  jr          $ra
    ctx->pc = 0x135124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135124u;
        // 0x135128: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13512Cu;
    // 0x13512c: 0x0  nop
    ctx->pc = 0x13512cu;
    // NOP
    ctx->pc = 0x135130u;
}
