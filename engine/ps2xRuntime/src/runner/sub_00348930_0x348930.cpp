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

// Function: sub_00348930
// Address: 0x348930 - 0x349f20
void sub_00348930_0x348930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00348930_0x348930");
#endif

    switch (ctx->pc) {
        case 0x348960u: goto label_348960;
        case 0x34898cu: goto label_34898c;
        case 0x348a10u: goto label_348a10;
        case 0x348a88u: goto label_348a88;
        default: break;
    }

    ctx->pc = 0x348930u;

    // 0x348930: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x348930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x348934: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x348934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x348938: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x348938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x34893c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x34893cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x348940: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x348940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x348944: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x348944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x348948: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x348948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34894c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34894cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x348950: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x348950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x348954: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x348954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x348958: 0xc096298  jal         func_258A60
    ctx->pc = 0x348958u;
    SET_GPR_U32(ctx, 31, 0x348960u);
    ctx->pc = 0x34895Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348958u;
    // 0x34895c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A60u, 0x348958u, 0x348960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348960u;
label_348960:
    // 0x348960: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x348960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x348964: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x348964u;
    {
        const bool branch_taken_0x348964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x348964) {
            ctx->pc = 0x34898Cu;
            goto label_34898c;
        }
    }
    ctx->pc = 0x34896Cu;
    // 0x34896c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x34896cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x348970: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x348970u;
    {
        const bool branch_taken_0x348970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x348970) {
            ctx->pc = 0x34898Cu;
            goto label_34898c;
        }
    }
    ctx->pc = 0x348978u;
    // 0x348978: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x348978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34897c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34897Cu;
    {
        const bool branch_taken_0x34897c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x34897c) {
            ctx->pc = 0x34898Cu;
            goto label_34898c;
        }
    }
    ctx->pc = 0x348984u;
    // 0x348984: 0x10000559  b           . + 4 + (0x559 << 2)
    ctx->pc = 0x348984u;
    {
        const bool branch_taken_0x348984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x348988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348984u;
        // 0x348988: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348984) {
            ctx->pc = 0x349EECu;
            goto label_349eec;
        }
    }
    ctx->pc = 0x34898Cu;
label_34898c:
    // 0x34898c: 0x3003000f  andi        $v1, $zero, 0xF
    ctx->pc = 0x34898cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)15);
    // 0x348990: 0x30130001  andi        $s3, $zero, 0x1
    ctx->pc = 0x348990u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x348994: 0x38840  sll         $s1, $v1, 1
    ctx->pc = 0x348994u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x348998: 0x3c150057  lui         $s5, 0x57
    ctx->pc = 0x348998u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)87 << 16));
    // 0x34899c: 0x30030007  andi        $v1, $zero, 0x7
    ctx->pc = 0x34899cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)7);
    // 0x3489a0: 0x13a180  sll         $s4, $s3, 6
    ctx->pc = 0x3489a0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x3489a4: 0x38140  sll         $s0, $v1, 5
    ctx->pc = 0x3489a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x3489a8: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x3489a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x3489ac: 0x30030003  andi        $v1, $zero, 0x3
    ctx->pc = 0x3489acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x3489b0: 0x26b52380  addiu       $s5, $s5, 0x2380
    ctx->pc = 0x3489b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 9088));
    // 0x3489b4: 0x3c880  sll         $t9, $v1, 2
    ctx->pc = 0x3489b4u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3489b8: 0x36180  sll         $t4, $v1, 6
    ctx->pc = 0x3489b8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x3489bc: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x3489bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x3489c0: 0x2412fffe  addiu       $s2, $zero, -0x2
    ctx->pc = 0x3489c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x3489c4: 0x7fa300d0  sq          $v1, 0xD0($sp)
    ctx->pc = 0x3489c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 3));
    // 0x3489c8: 0x64180063  daddiu      $t8, $zero, 0x63
    ctx->pc = 0x3489c8u;
    SET_GPR_S64(ctx, 24, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x3489cc: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x3489ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x3489d0: 0x240fff80  addiu       $t7, $zero, -0x80
    ctx->pc = 0x3489d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x3489d4: 0x7fa300c0  sq          $v1, 0xC0($sp)
    ctx->pc = 0x3489d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 3));
    // 0x3489d8: 0x640e0080  daddiu      $t6, $zero, 0x80
    ctx->pc = 0x3489d8u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
    // 0x3489dc: 0x240dff7f  addiu       $t5, $zero, -0x81
    ctx->pc = 0x3489dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x3489e0: 0x240bff3f  addiu       $t3, $zero, -0xC1
    ctx->pc = 0x3489e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x3489e4: 0x640a0007  daddiu      $t2, $zero, 0x7
    ctx->pc = 0x3489e4u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)7);
    // 0x3489e8: 0x2409fff8  addiu       $t1, $zero, -0x8
    ctx->pc = 0x3489e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x3489ec: 0x64080038  daddiu      $t0, $zero, 0x38
    ctx->pc = 0x3489ecu;
    SET_GPR_S64(ctx, 8, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)56);
    // 0x3489f0: 0x2417ffc7  addiu       $s7, $zero, -0x39
    ctx->pc = 0x3489f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967239));
    // 0x3489f4: 0x241efffd  addiu       $fp, $zero, -0x3
    ctx->pc = 0x3489f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x3489f8: 0x64070032  daddiu      $a3, $zero, 0x32
    ctx->pc = 0x3489f8u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)50);
    // 0x3489fc: 0x1331c0  sll         $a2, $s3, 7
    ctx->pc = 0x3489fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 7));
    // 0x348a00: 0x132840  sll         $a1, $s3, 1
    ctx->pc = 0x348a00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x348a04: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x348a04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x348a08: 0x131940  sll         $v1, $s3, 5
    ctx->pc = 0x348a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x348a0c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x348a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_348a10:
    // 0x348a10: 0x8fb600e0  lw          $s6, 0xE0($sp)
    ctx->pc = 0x348a10u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x348a14: 0x92b40068  lbu         $s4, 0x68($s5)
    ctx->pc = 0x348a14u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 104)));
    // 0x348a18: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x348a18u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x348a1c: 0xafb600e0  sw          $s6, 0xE0($sp)
    ctx->pc = 0x348a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 22));
    // 0x348a20: 0x292a024  and         $s4, $s4, $s2
    ctx->pc = 0x348a20u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x348a24: 0x2ad60020  slti        $s6, $s6, 0x20
    ctx->pc = 0x348a24u;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x348a28: 0x293a025  or          $s4, $s4, $s3
    ctx->pc = 0x348a28u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
    // 0x348a2c: 0xa2b40068  sb          $s4, 0x68($s5)
    ctx->pc = 0x348a2cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 104), (uint8_t)GPR_U32(ctx, 20));
    // 0x348a30: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x348a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x348a34: 0x2414ffe1  addiu       $s4, $zero, -0x1F
    ctx->pc = 0x348a34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
    // 0x348a38: 0x92b60068  lbu         $s6, 0x68($s5)
    ctx->pc = 0x348a38u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 104)));
    // 0x348a3c: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x348a3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348a40: 0x291a025  or          $s4, $s4, $s1
    ctx->pc = 0x348a40u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 17));
    // 0x348a44: 0xa2b40068  sb          $s4, 0x68($s5)
    ctx->pc = 0x348a44u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 104), (uint8_t)GPR_U32(ctx, 20));
    // 0x348a48: 0x92b60068  lbu         $s6, 0x68($s5)
    ctx->pc = 0x348a48u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 104)));
    // 0x348a4c: 0x2414ff1f  addiu       $s4, $zero, -0xE1
    ctx->pc = 0x348a4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967071));
    // 0x348a50: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x348a50u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348a54: 0x290a025  or          $s4, $s4, $s0
    ctx->pc = 0x348a54u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 16));
    // 0x348a58: 0xa2b40068  sb          $s4, 0x68($s5)
    ctx->pc = 0x348a58u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 104), (uint8_t)GPR_U32(ctx, 20));
    // 0x348a5c: 0x92b60069  lbu         $s6, 0x69($s5)
    ctx->pc = 0x348a5cu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 105)));
    // 0x348a60: 0x2414fffc  addiu       $s4, $zero, -0x4
    ctx->pc = 0x348a60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x348a64: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x348a64u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348a68: 0x30140003  andi        $s4, $zero, 0x3
    ctx->pc = 0x348a68u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x348a6c: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348a6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348a70: 0xa2b40069  sb          $s4, 0x69($s5)
    ctx->pc = 0x348a70u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 105), (uint8_t)GPR_U32(ctx, 20));
    // 0x348a74: 0x92b60069  lbu         $s6, 0x69($s5)
    ctx->pc = 0x348a74u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 105)));
    // 0x348a78: 0x2414fff3  addiu       $s4, $zero, -0xD
    ctx->pc = 0x348a78u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x348a7c: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x348a7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348a80: 0x299a025  or          $s4, $s4, $t9
    ctx->pc = 0x348a80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 25));
    // 0x348a84: 0xa2b40069  sb          $s4, 0x69($s5)
    ctx->pc = 0x348a84u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 105), (uint8_t)GPR_U32(ctx, 20));
label_348a88:
    // 0x348a88: 0x92b4006a  lbu         $s4, 0x6A($s5)
    ctx->pc = 0x348a88u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 106)));
    // 0x348a8c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348a8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348a90: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348a90u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348a94: 0xa2b4006a  sb          $s4, 0x6A($s5)
    ctx->pc = 0x348a94u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 106), (uint8_t)GPR_U32(ctx, 20));
    // 0x348a98: 0x92b4006b  lbu         $s4, 0x6B($s5)
    ctx->pc = 0x348a98u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 107)));
    // 0x348a9c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348a9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348aa0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348aa0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348aa4: 0xa2b4006b  sb          $s4, 0x6B($s5)
    ctx->pc = 0x348aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 107), (uint8_t)GPR_U32(ctx, 20));
    // 0x348aa8: 0x92b4006a  lbu         $s4, 0x6A($s5)
    ctx->pc = 0x348aa8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 106)));
    // 0x348aac: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348aacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348ab0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348ab0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348ab4: 0xa2b4006a  sb          $s4, 0x6A($s5)
    ctx->pc = 0x348ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 106), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ab8: 0x92b4006b  lbu         $s4, 0x6B($s5)
    ctx->pc = 0x348ab8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 107)));
    // 0x348abc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348abcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348ac0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348ac0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348ac4: 0xa2b4006b  sb          $s4, 0x6B($s5)
    ctx->pc = 0x348ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 107), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ac8: 0x92b4006c  lbu         $s4, 0x6C($s5)
    ctx->pc = 0x348ac8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 108)));
    // 0x348acc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348accu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348ad0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348ad0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348ad4: 0xa2b4006c  sb          $s4, 0x6C($s5)
    ctx->pc = 0x348ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 108), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ad8: 0x92b4006d  lbu         $s4, 0x6D($s5)
    ctx->pc = 0x348ad8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 109)));
    // 0x348adc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348adcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348ae0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348ae0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348ae4: 0xa2b4006d  sb          $s4, 0x6D($s5)
    ctx->pc = 0x348ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 109), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ae8: 0x92b4006e  lbu         $s4, 0x6E($s5)
    ctx->pc = 0x348ae8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 110)));
    // 0x348aec: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348aecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348af0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348af0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348af4: 0xa2b4006e  sb          $s4, 0x6E($s5)
    ctx->pc = 0x348af4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 110), (uint8_t)GPR_U32(ctx, 20));
    // 0x348af8: 0x92b4006f  lbu         $s4, 0x6F($s5)
    ctx->pc = 0x348af8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 111)));
    // 0x348afc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348afcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348b00: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348b00u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348b04: 0xa2b4006f  sb          $s4, 0x6F($s5)
    ctx->pc = 0x348b04u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 111), (uint8_t)GPR_U32(ctx, 20));
    // 0x348b08: 0x92b4006c  lbu         $s4, 0x6C($s5)
    ctx->pc = 0x348b08u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 108)));
    // 0x348b0c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348b0cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348b10: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348b10u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348b14: 0xa2b4006c  sb          $s4, 0x6C($s5)
    ctx->pc = 0x348b14u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 108), (uint8_t)GPR_U32(ctx, 20));
    // 0x348b18: 0x92b4006d  lbu         $s4, 0x6D($s5)
    ctx->pc = 0x348b18u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 109)));
    // 0x348b1c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348b1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348b20: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348b20u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348b24: 0xa2b4006d  sb          $s4, 0x6D($s5)
    ctx->pc = 0x348b24u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 109), (uint8_t)GPR_U32(ctx, 20));
    // 0x348b28: 0x92b4006e  lbu         $s4, 0x6E($s5)
    ctx->pc = 0x348b28u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 110)));
    // 0x348b2c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348b2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348b30: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348b30u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348b34: 0xa2b4006e  sb          $s4, 0x6E($s5)
    ctx->pc = 0x348b34u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 110), (uint8_t)GPR_U32(ctx, 20));
    // 0x348b38: 0x92b4006f  lbu         $s4, 0x6F($s5)
    ctx->pc = 0x348b38u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 111)));
    // 0x348b3c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348b3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348b40: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348b40u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348b44: 0xa2b4006f  sb          $s4, 0x6F($s5)
    ctx->pc = 0x348b44u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 111), (uint8_t)GPR_U32(ctx, 20));
    // 0x348b48: 0x92b40070  lbu         $s4, 0x70($s5)
    ctx->pc = 0x348b48u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x348b4c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348b4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348b50: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348b50u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348b54: 0xa2b40070  sb          $s4, 0x70($s5)
    ctx->pc = 0x348b54u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 112), (uint8_t)GPR_U32(ctx, 20));
    // 0x348b58: 0x92b40071  lbu         $s4, 0x71($s5)
    ctx->pc = 0x348b58u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 113)));
    // 0x348b5c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348b5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348b60: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348b60u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348b64: 0xa2b40071  sb          $s4, 0x71($s5)
    ctx->pc = 0x348b64u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 113), (uint8_t)GPR_U32(ctx, 20));
    // 0x348b68: 0x92b40072  lbu         $s4, 0x72($s5)
    ctx->pc = 0x348b68u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 114)));
    // 0x348b6c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348b6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348b70: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348b70u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348b74: 0xa2b40072  sb          $s4, 0x72($s5)
    ctx->pc = 0x348b74u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 114), (uint8_t)GPR_U32(ctx, 20));
    // 0x348b78: 0x92b40073  lbu         $s4, 0x73($s5)
    ctx->pc = 0x348b78u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 115)));
    // 0x348b7c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348b7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348b80: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348b80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348b84: 0xa2b40073  sb          $s4, 0x73($s5)
    ctx->pc = 0x348b84u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 115), (uint8_t)GPR_U32(ctx, 20));
    // 0x348b88: 0x92b40070  lbu         $s4, 0x70($s5)
    ctx->pc = 0x348b88u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x348b8c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348b8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348b90: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348b90u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348b94: 0xa2b40070  sb          $s4, 0x70($s5)
    ctx->pc = 0x348b94u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 112), (uint8_t)GPR_U32(ctx, 20));
    // 0x348b98: 0x92b40071  lbu         $s4, 0x71($s5)
    ctx->pc = 0x348b98u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 113)));
    // 0x348b9c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348b9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348ba0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348ba0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348ba4: 0xa2b40071  sb          $s4, 0x71($s5)
    ctx->pc = 0x348ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 113), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ba8: 0x92b40072  lbu         $s4, 0x72($s5)
    ctx->pc = 0x348ba8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 114)));
    // 0x348bac: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348bacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348bb0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348bb0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348bb4: 0xa2b40072  sb          $s4, 0x72($s5)
    ctx->pc = 0x348bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 114), (uint8_t)GPR_U32(ctx, 20));
    // 0x348bb8: 0x92b40073  lbu         $s4, 0x73($s5)
    ctx->pc = 0x348bb8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 115)));
    // 0x348bbc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348bbcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348bc0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348bc0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348bc4: 0xa2b40073  sb          $s4, 0x73($s5)
    ctx->pc = 0x348bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 115), (uint8_t)GPR_U32(ctx, 20));
    // 0x348bc8: 0x92b40074  lbu         $s4, 0x74($s5)
    ctx->pc = 0x348bc8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 116)));
    // 0x348bcc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348bccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348bd0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348bd0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348bd4: 0xa2b40074  sb          $s4, 0x74($s5)
    ctx->pc = 0x348bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 116), (uint8_t)GPR_U32(ctx, 20));
    // 0x348bd8: 0x92b40075  lbu         $s4, 0x75($s5)
    ctx->pc = 0x348bd8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 117)));
    // 0x348bdc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348bdcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348be0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348be0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348be4: 0xa2b40075  sb          $s4, 0x75($s5)
    ctx->pc = 0x348be4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 117), (uint8_t)GPR_U32(ctx, 20));
    // 0x348be8: 0x92b40076  lbu         $s4, 0x76($s5)
    ctx->pc = 0x348be8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 118)));
    // 0x348bec: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348becu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348bf0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348bf0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348bf4: 0xa2b40076  sb          $s4, 0x76($s5)
    ctx->pc = 0x348bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 118), (uint8_t)GPR_U32(ctx, 20));
    // 0x348bf8: 0x92b40077  lbu         $s4, 0x77($s5)
    ctx->pc = 0x348bf8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 119)));
    // 0x348bfc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348bfcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348c00: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348c00u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348c04: 0xa2b40077  sb          $s4, 0x77($s5)
    ctx->pc = 0x348c04u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 119), (uint8_t)GPR_U32(ctx, 20));
    // 0x348c08: 0x92b40074  lbu         $s4, 0x74($s5)
    ctx->pc = 0x348c08u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 116)));
    // 0x348c0c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348c0cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348c10: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348c10u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348c14: 0xa2b40074  sb          $s4, 0x74($s5)
    ctx->pc = 0x348c14u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 116), (uint8_t)GPR_U32(ctx, 20));
    // 0x348c18: 0x92b40075  lbu         $s4, 0x75($s5)
    ctx->pc = 0x348c18u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 117)));
    // 0x348c1c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348c1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348c20: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348c20u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348c24: 0xa2b40075  sb          $s4, 0x75($s5)
    ctx->pc = 0x348c24u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 117), (uint8_t)GPR_U32(ctx, 20));
    // 0x348c28: 0x92b40085  lbu         $s4, 0x85($s5)
    ctx->pc = 0x348c28u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 133)));
    // 0x348c2c: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x348c2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x348c30: 0x28ca025  or          $s4, $s4, $t4
    ctx->pc = 0x348c30u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 12));
    // 0x348c34: 0xa2b40085  sb          $s4, 0x85($s5)
    ctx->pc = 0x348c34u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 133), (uint8_t)GPR_U32(ctx, 20));
    // 0x348c38: 0x92b40078  lbu         $s4, 0x78($s5)
    ctx->pc = 0x348c38u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 120)));
    // 0x348c3c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348c3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348c40: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348c40u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348c44: 0xa2b40078  sb          $s4, 0x78($s5)
    ctx->pc = 0x348c44u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 120), (uint8_t)GPR_U32(ctx, 20));
    // 0x348c48: 0x92b40079  lbu         $s4, 0x79($s5)
    ctx->pc = 0x348c48u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 121)));
    // 0x348c4c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348c4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348c50: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348c50u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348c54: 0xa2b40079  sb          $s4, 0x79($s5)
    ctx->pc = 0x348c54u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 121), (uint8_t)GPR_U32(ctx, 20));
    // 0x348c58: 0x92b4007a  lbu         $s4, 0x7A($s5)
    ctx->pc = 0x348c58u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 122)));
    // 0x348c5c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348c5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348c60: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348c60u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348c64: 0xa2b4007a  sb          $s4, 0x7A($s5)
    ctx->pc = 0x348c64u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 122), (uint8_t)GPR_U32(ctx, 20));
    // 0x348c68: 0x92b4007b  lbu         $s4, 0x7B($s5)
    ctx->pc = 0x348c68u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 123)));
    // 0x348c6c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348c6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348c70: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348c70u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348c74: 0xa2b4007b  sb          $s4, 0x7B($s5)
    ctx->pc = 0x348c74u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 123), (uint8_t)GPR_U32(ctx, 20));
    // 0x348c78: 0x92b40078  lbu         $s4, 0x78($s5)
    ctx->pc = 0x348c78u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 120)));
    // 0x348c7c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348c7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348c80: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348c80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348c84: 0xa2b40078  sb          $s4, 0x78($s5)
    ctx->pc = 0x348c84u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 120), (uint8_t)GPR_U32(ctx, 20));
    // 0x348c88: 0x92b40079  lbu         $s4, 0x79($s5)
    ctx->pc = 0x348c88u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 121)));
    // 0x348c8c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348c8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348c90: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348c90u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348c94: 0xa2b40079  sb          $s4, 0x79($s5)
    ctx->pc = 0x348c94u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 121), (uint8_t)GPR_U32(ctx, 20));
    // 0x348c98: 0x92b4007a  lbu         $s4, 0x7A($s5)
    ctx->pc = 0x348c98u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 122)));
    // 0x348c9c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348c9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348ca0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348ca0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348ca4: 0xa2b4007a  sb          $s4, 0x7A($s5)
    ctx->pc = 0x348ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 122), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ca8: 0x92b4007b  lbu         $s4, 0x7B($s5)
    ctx->pc = 0x348ca8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 123)));
    // 0x348cac: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348cacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348cb0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348cb0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348cb4: 0xa2b4007b  sb          $s4, 0x7B($s5)
    ctx->pc = 0x348cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 123), (uint8_t)GPR_U32(ctx, 20));
    // 0x348cb8: 0x92b4007c  lbu         $s4, 0x7C($s5)
    ctx->pc = 0x348cb8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 124)));
    // 0x348cbc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348cbcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348cc0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348cc0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348cc4: 0xa2b4007c  sb          $s4, 0x7C($s5)
    ctx->pc = 0x348cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 124), (uint8_t)GPR_U32(ctx, 20));
    // 0x348cc8: 0x92b4007d  lbu         $s4, 0x7D($s5)
    ctx->pc = 0x348cc8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 125)));
    // 0x348ccc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348cccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348cd0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348cd0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348cd4: 0xa2b4007d  sb          $s4, 0x7D($s5)
    ctx->pc = 0x348cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 125), (uint8_t)GPR_U32(ctx, 20));
    // 0x348cd8: 0x92b4007e  lbu         $s4, 0x7E($s5)
    ctx->pc = 0x348cd8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 126)));
    // 0x348cdc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348cdcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348ce0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348ce0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348ce4: 0xa2b4007e  sb          $s4, 0x7E($s5)
    ctx->pc = 0x348ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 126), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ce8: 0x92b40084  lbu         $s4, 0x84($s5)
    ctx->pc = 0x348ce8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 132)));
    // 0x348cec: 0x289a024  and         $s4, $s4, $t1
    ctx->pc = 0x348cecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x348cf0: 0x28aa025  or          $s4, $s4, $t2
    ctx->pc = 0x348cf0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 10));
    // 0x348cf4: 0xa2b40084  sb          $s4, 0x84($s5)
    ctx->pc = 0x348cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 132), (uint8_t)GPR_U32(ctx, 20));
    // 0x348cf8: 0x92b4007c  lbu         $s4, 0x7C($s5)
    ctx->pc = 0x348cf8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 124)));
    // 0x348cfc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348cfcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348d00: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348d00u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348d04: 0xa2b4007c  sb          $s4, 0x7C($s5)
    ctx->pc = 0x348d04u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 124), (uint8_t)GPR_U32(ctx, 20));
    // 0x348d08: 0x92b4007d  lbu         $s4, 0x7D($s5)
    ctx->pc = 0x348d08u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 125)));
    // 0x348d0c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348d0cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348d10: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348d10u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348d14: 0xa2b4007d  sb          $s4, 0x7D($s5)
    ctx->pc = 0x348d14u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 125), (uint8_t)GPR_U32(ctx, 20));
    // 0x348d18: 0x92b4007e  lbu         $s4, 0x7E($s5)
    ctx->pc = 0x348d18u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 126)));
    // 0x348d1c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348d1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348d20: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348d20u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348d24: 0xa2b4007e  sb          $s4, 0x7E($s5)
    ctx->pc = 0x348d24u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 126), (uint8_t)GPR_U32(ctx, 20));
    // 0x348d28: 0x92b4007f  lbu         $s4, 0x7F($s5)
    ctx->pc = 0x348d28u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 127)));
    // 0x348d2c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348d2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348d30: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348d30u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348d34: 0xa2b4007f  sb          $s4, 0x7F($s5)
    ctx->pc = 0x348d34u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 127), (uint8_t)GPR_U32(ctx, 20));
    // 0x348d38: 0x92b40080  lbu         $s4, 0x80($s5)
    ctx->pc = 0x348d38u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 128)));
    // 0x348d3c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348d3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348d40: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348d40u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348d44: 0xa2b40080  sb          $s4, 0x80($s5)
    ctx->pc = 0x348d44u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 128), (uint8_t)GPR_U32(ctx, 20));
    // 0x348d48: 0x92b40081  lbu         $s4, 0x81($s5)
    ctx->pc = 0x348d48u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 129)));
    // 0x348d4c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348d4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348d50: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348d50u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348d54: 0xa2b40081  sb          $s4, 0x81($s5)
    ctx->pc = 0x348d54u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 129), (uint8_t)GPR_U32(ctx, 20));
    // 0x348d58: 0x92b40082  lbu         $s4, 0x82($s5)
    ctx->pc = 0x348d58u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 130)));
    // 0x348d5c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348d5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348d60: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348d60u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348d64: 0xa2b40082  sb          $s4, 0x82($s5)
    ctx->pc = 0x348d64u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 130), (uint8_t)GPR_U32(ctx, 20));
    // 0x348d68: 0x92b40083  lbu         $s4, 0x83($s5)
    ctx->pc = 0x348d68u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 131)));
    // 0x348d6c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348d6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348d70: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348d70u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348d74: 0xa2b40083  sb          $s4, 0x83($s5)
    ctx->pc = 0x348d74u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 131), (uint8_t)GPR_U32(ctx, 20));
    // 0x348d78: 0x92b40080  lbu         $s4, 0x80($s5)
    ctx->pc = 0x348d78u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 128)));
    // 0x348d7c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348d7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348d80: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348d80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348d84: 0xa2b40080  sb          $s4, 0x80($s5)
    ctx->pc = 0x348d84u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 128), (uint8_t)GPR_U32(ctx, 20));
    // 0x348d88: 0x92b40081  lbu         $s4, 0x81($s5)
    ctx->pc = 0x348d88u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 129)));
    // 0x348d8c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348d8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348d90: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348d90u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348d94: 0xa2b40081  sb          $s4, 0x81($s5)
    ctx->pc = 0x348d94u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 129), (uint8_t)GPR_U32(ctx, 20));
    // 0x348d98: 0x92b40082  lbu         $s4, 0x82($s5)
    ctx->pc = 0x348d98u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 130)));
    // 0x348d9c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348d9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348da0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348da0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348da4: 0xa2b40082  sb          $s4, 0x82($s5)
    ctx->pc = 0x348da4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 130), (uint8_t)GPR_U32(ctx, 20));
    // 0x348da8: 0x92b40083  lbu         $s4, 0x83($s5)
    ctx->pc = 0x348da8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 131)));
    // 0x348dac: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348dacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348db0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348db0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348db4: 0xa2b40083  sb          $s4, 0x83($s5)
    ctx->pc = 0x348db4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 131), (uint8_t)GPR_U32(ctx, 20));
    // 0x348db8: 0x92b4007f  lbu         $s4, 0x7F($s5)
    ctx->pc = 0x348db8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 127)));
    // 0x348dbc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348dbcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348dc0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348dc0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348dc4: 0xa2b4007f  sb          $s4, 0x7F($s5)
    ctx->pc = 0x348dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 127), (uint8_t)GPR_U32(ctx, 20));
    // 0x348dc8: 0x92b40085  lbu         $s4, 0x85($s5)
    ctx->pc = 0x348dc8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 133)));
    // 0x348dcc: 0x289a024  and         $s4, $s4, $t1
    ctx->pc = 0x348dccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x348dd0: 0x28aa025  or          $s4, $s4, $t2
    ctx->pc = 0x348dd0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 10));
    // 0x348dd4: 0xa2b40085  sb          $s4, 0x85($s5)
    ctx->pc = 0x348dd4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 133), (uint8_t)GPR_U32(ctx, 20));
    // 0x348dd8: 0x92b40085  lbu         $s4, 0x85($s5)
    ctx->pc = 0x348dd8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 133)));
    // 0x348ddc: 0x297a024  and         $s4, $s4, $s7
    ctx->pc = 0x348ddcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 23));
    // 0x348de0: 0x288a025  or          $s4, $s4, $t0
    ctx->pc = 0x348de0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 8));
    // 0x348de4: 0xa2b40085  sb          $s4, 0x85($s5)
    ctx->pc = 0x348de4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 133), (uint8_t)GPR_U32(ctx, 20));
    // 0x348de8: 0x92b40084  lbu         $s4, 0x84($s5)
    ctx->pc = 0x348de8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 132)));
    // 0x348dec: 0x297a024  and         $s4, $s4, $s7
    ctx->pc = 0x348decu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 23));
    // 0x348df0: 0x288a025  or          $s4, $s4, $t0
    ctx->pc = 0x348df0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 8));
    // 0x348df4: 0xa2b40084  sb          $s4, 0x84($s5)
    ctx->pc = 0x348df4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 132), (uint8_t)GPR_U32(ctx, 20));
    // 0x348df8: 0x92b40084  lbu         $s4, 0x84($s5)
    ctx->pc = 0x348df8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 132)));
    // 0x348dfc: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x348dfcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x348e00: 0x28ca025  or          $s4, $s4, $t4
    ctx->pc = 0x348e00u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 12));
    // 0x348e04: 0xa2b40084  sb          $s4, 0x84($s5)
    ctx->pc = 0x348e04u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 132), (uint8_t)GPR_U32(ctx, 20));
    // 0x348e08: 0x92b40077  lbu         $s4, 0x77($s5)
    ctx->pc = 0x348e08u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 119)));
    // 0x348e0c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348e0cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348e10: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348e10u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348e14: 0xa2b40077  sb          $s4, 0x77($s5)
    ctx->pc = 0x348e14u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 119), (uint8_t)GPR_U32(ctx, 20));
    // 0x348e18: 0x92b40076  lbu         $s4, 0x76($s5)
    ctx->pc = 0x348e18u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 118)));
    // 0x348e1c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348e1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348e20: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348e20u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348e24: 0xa2b40076  sb          $s4, 0x76($s5)
    ctx->pc = 0x348e24u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 118), (uint8_t)GPR_U32(ctx, 20));
    // 0x348e28: 0x92b40086  lbu         $s4, 0x86($s5)
    ctx->pc = 0x348e28u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 134)));
    // 0x348e2c: 0x292b024  and         $s6, $s4, $s2
    ctx->pc = 0x348e2cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x348e30: 0x64140001  daddiu      $s4, $zero, 0x1
    ctx->pc = 0x348e30u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x348e34: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348e34u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348e38: 0xa2b40086  sb          $s4, 0x86($s5)
    ctx->pc = 0x348e38u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 134), (uint8_t)GPR_U32(ctx, 20));
    // 0x348e3c: 0x92b40086  lbu         $s4, 0x86($s5)
    ctx->pc = 0x348e3cu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 134)));
    // 0x348e40: 0x29eb024  and         $s6, $s4, $fp
    ctx->pc = 0x348e40u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & GPR_U64(ctx, 30));
    // 0x348e44: 0x64140002  daddiu      $s4, $zero, 0x2
    ctx->pc = 0x348e44u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x348e48: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348e48u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348e4c: 0xa2b40086  sb          $s4, 0x86($s5)
    ctx->pc = 0x348e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 134), (uint8_t)GPR_U32(ctx, 20));
    // 0x348e50: 0x92b60086  lbu         $s6, 0x86($s5)
    ctx->pc = 0x348e50u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 134)));
    // 0x348e54: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x348e54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x348e58: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x348e58u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348e5c: 0x64140004  daddiu      $s4, $zero, 0x4
    ctx->pc = 0x348e5cu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x348e60: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348e60u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348e64: 0xa2b40086  sb          $s4, 0x86($s5)
    ctx->pc = 0x348e64u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 134), (uint8_t)GPR_U32(ctx, 20));
    // 0x348e68: 0x92b60086  lbu         $s6, 0x86($s5)
    ctx->pc = 0x348e68u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 134)));
    // 0x348e6c: 0x2414fff7  addiu       $s4, $zero, -0x9
    ctx->pc = 0x348e6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x348e70: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x348e70u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348e74: 0x64140008  daddiu      $s4, $zero, 0x8
    ctx->pc = 0x348e74u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
    // 0x348e78: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348e78u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348e7c: 0xa2b40086  sb          $s4, 0x86($s5)
    ctx->pc = 0x348e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 134), (uint8_t)GPR_U32(ctx, 20));
    // 0x348e80: 0x92b60086  lbu         $s6, 0x86($s5)
    ctx->pc = 0x348e80u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 134)));
    // 0x348e84: 0x2414ffef  addiu       $s4, $zero, -0x11
    ctx->pc = 0x348e84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x348e88: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x348e88u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348e8c: 0x64140010  daddiu      $s4, $zero, 0x10
    ctx->pc = 0x348e8cu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x348e90: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348e90u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348e94: 0xa2b40086  sb          $s4, 0x86($s5)
    ctx->pc = 0x348e94u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 134), (uint8_t)GPR_U32(ctx, 20));
    // 0x348e98: 0x92b60086  lbu         $s6, 0x86($s5)
    ctx->pc = 0x348e98u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 134)));
    // 0x348e9c: 0x2414ffdf  addiu       $s4, $zero, -0x21
    ctx->pc = 0x348e9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x348ea0: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x348ea0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348ea4: 0x64140020  daddiu      $s4, $zero, 0x20
    ctx->pc = 0x348ea4u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)32);
    // 0x348ea8: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348ea8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348eac: 0xa2b40086  sb          $s4, 0x86($s5)
    ctx->pc = 0x348eacu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 134), (uint8_t)GPR_U32(ctx, 20));
    // 0x348eb0: 0x92b60086  lbu         $s6, 0x86($s5)
    ctx->pc = 0x348eb0u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 134)));
    // 0x348eb4: 0x2414ffbf  addiu       $s4, $zero, -0x41
    ctx->pc = 0x348eb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x348eb8: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x348eb8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348ebc: 0x64140040  daddiu      $s4, $zero, 0x40
    ctx->pc = 0x348ebcu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)64);
    // 0x348ec0: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348ec0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348ec4: 0xa2b40086  sb          $s4, 0x86($s5)
    ctx->pc = 0x348ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 134), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ec8: 0x92b40086  lbu         $s4, 0x86($s5)
    ctx->pc = 0x348ec8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 134)));
    // 0x348ecc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348eccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348ed0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348ed0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348ed4: 0xa2b40086  sb          $s4, 0x86($s5)
    ctx->pc = 0x348ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 134), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ed8: 0x92b40088  lbu         $s4, 0x88($s5)
    ctx->pc = 0x348ed8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 136)));
    // 0x348edc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348edcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348ee0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348ee0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348ee4: 0xa2b40088  sb          $s4, 0x88($s5)
    ctx->pc = 0x348ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 136), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ee8: 0x92b40087  lbu         $s4, 0x87($s5)
    ctx->pc = 0x348ee8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 135)));
    // 0x348eec: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348eecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348ef0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348ef0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348ef4: 0xa2b40087  sb          $s4, 0x87($s5)
    ctx->pc = 0x348ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 135), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ef8: 0x92b4008b  lbu         $s4, 0x8B($s5)
    ctx->pc = 0x348ef8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 139)));
    // 0x348efc: 0x292b024  and         $s6, $s4, $s2
    ctx->pc = 0x348efcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x348f00: 0x64140001  daddiu      $s4, $zero, 0x1
    ctx->pc = 0x348f00u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x348f04: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348f04u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348f08: 0xa2b4008b  sb          $s4, 0x8B($s5)
    ctx->pc = 0x348f08u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 139), (uint8_t)GPR_U32(ctx, 20));
    // 0x348f0c: 0x92b60089  lbu         $s6, 0x89($s5)
    ctx->pc = 0x348f0cu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 137)));
    // 0x348f10: 0x2414ffdf  addiu       $s4, $zero, -0x21
    ctx->pc = 0x348f10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x348f14: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x348f14u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348f18: 0x64140020  daddiu      $s4, $zero, 0x20
    ctx->pc = 0x348f18u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)32);
    // 0x348f1c: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348f1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348f20: 0xa2b40089  sb          $s4, 0x89($s5)
    ctx->pc = 0x348f20u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 137), (uint8_t)GPR_U32(ctx, 20));
    // 0x348f24: 0x92b4008b  lbu         $s4, 0x8B($s5)
    ctx->pc = 0x348f24u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 139)));
    // 0x348f28: 0x29eb024  and         $s6, $s4, $fp
    ctx->pc = 0x348f28u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & GPR_U64(ctx, 30));
    // 0x348f2c: 0x64140002  daddiu      $s4, $zero, 0x2
    ctx->pc = 0x348f2cu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x348f30: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348f30u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348f34: 0xa2b4008b  sb          $s4, 0x8B($s5)
    ctx->pc = 0x348f34u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 139), (uint8_t)GPR_U32(ctx, 20));
    // 0x348f38: 0x92b6008b  lbu         $s6, 0x8B($s5)
    ctx->pc = 0x348f38u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 139)));
    // 0x348f3c: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x348f3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x348f40: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x348f40u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348f44: 0x64140004  daddiu      $s4, $zero, 0x4
    ctx->pc = 0x348f44u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x348f48: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348f48u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348f4c: 0xa2b4008b  sb          $s4, 0x8B($s5)
    ctx->pc = 0x348f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 139), (uint8_t)GPR_U32(ctx, 20));
    // 0x348f50: 0x92b40089  lbu         $s4, 0x89($s5)
    ctx->pc = 0x348f50u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 137)));
    // 0x348f54: 0x28bb024  and         $s6, $s4, $t3
    ctx->pc = 0x348f54u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x348f58: 0x64140040  daddiu      $s4, $zero, 0x40
    ctx->pc = 0x348f58u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)64);
    // 0x348f5c: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348f5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348f60: 0xa2b40089  sb          $s4, 0x89($s5)
    ctx->pc = 0x348f60u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 137), (uint8_t)GPR_U32(ctx, 20));
    // 0x348f64: 0x92b40094  lbu         $s4, 0x94($s5)
    ctx->pc = 0x348f64u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 148)));
    // 0x348f68: 0x292a024  and         $s4, $s4, $s2
    ctx->pc = 0x348f68u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x348f6c: 0x293a025  or          $s4, $s4, $s3
    ctx->pc = 0x348f6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
    // 0x348f70: 0xa2b40094  sb          $s4, 0x94($s5)
    ctx->pc = 0x348f70u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 148), (uint8_t)GPR_U32(ctx, 20));
    // 0x348f74: 0x92b60094  lbu         $s6, 0x94($s5)
    ctx->pc = 0x348f74u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 148)));
    // 0x348f78: 0x2414ffe1  addiu       $s4, $zero, -0x1F
    ctx->pc = 0x348f78u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
    // 0x348f7c: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x348f7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348f80: 0x291a025  or          $s4, $s4, $s1
    ctx->pc = 0x348f80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 17));
    // 0x348f84: 0xa2b40094  sb          $s4, 0x94($s5)
    ctx->pc = 0x348f84u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 148), (uint8_t)GPR_U32(ctx, 20));
    // 0x348f88: 0x92b60094  lbu         $s6, 0x94($s5)
    ctx->pc = 0x348f88u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 148)));
    // 0x348f8c: 0x2414ff1f  addiu       $s4, $zero, -0xE1
    ctx->pc = 0x348f8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967071));
    // 0x348f90: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x348f90u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348f94: 0x290a025  or          $s4, $s4, $s0
    ctx->pc = 0x348f94u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 16));
    // 0x348f98: 0xa2b40094  sb          $s4, 0x94($s5)
    ctx->pc = 0x348f98u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 148), (uint8_t)GPR_U32(ctx, 20));
    // 0x348f9c: 0x92b60095  lbu         $s6, 0x95($s5)
    ctx->pc = 0x348f9cu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 149)));
    // 0x348fa0: 0x2414fffc  addiu       $s4, $zero, -0x4
    ctx->pc = 0x348fa0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x348fa4: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x348fa4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348fa8: 0x30140003  andi        $s4, $zero, 0x3
    ctx->pc = 0x348fa8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x348fac: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x348facu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x348fb0: 0xa2b40095  sb          $s4, 0x95($s5)
    ctx->pc = 0x348fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 149), (uint8_t)GPR_U32(ctx, 20));
    // 0x348fb4: 0x92b60095  lbu         $s6, 0x95($s5)
    ctx->pc = 0x348fb4u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 149)));
    // 0x348fb8: 0x2414fff3  addiu       $s4, $zero, -0xD
    ctx->pc = 0x348fb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x348fbc: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x348fbcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x348fc0: 0x299a025  or          $s4, $s4, $t9
    ctx->pc = 0x348fc0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 25));
    // 0x348fc4: 0xa2b40095  sb          $s4, 0x95($s5)
    ctx->pc = 0x348fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 149), (uint8_t)GPR_U32(ctx, 20));
    // 0x348fc8: 0x92b40096  lbu         $s4, 0x96($s5)
    ctx->pc = 0x348fc8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 150)));
    // 0x348fcc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348fccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348fd0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348fd0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348fd4: 0xa2b40096  sb          $s4, 0x96($s5)
    ctx->pc = 0x348fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 150), (uint8_t)GPR_U32(ctx, 20));
    // 0x348fd8: 0x92b40097  lbu         $s4, 0x97($s5)
    ctx->pc = 0x348fd8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 151)));
    // 0x348fdc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x348fdcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x348fe0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x348fe0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x348fe4: 0xa2b40097  sb          $s4, 0x97($s5)
    ctx->pc = 0x348fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 151), (uint8_t)GPR_U32(ctx, 20));
    // 0x348fe8: 0x92b40096  lbu         $s4, 0x96($s5)
    ctx->pc = 0x348fe8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 150)));
    // 0x348fec: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348fecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x348ff0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x348ff0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x348ff4: 0xa2b40096  sb          $s4, 0x96($s5)
    ctx->pc = 0x348ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 150), (uint8_t)GPR_U32(ctx, 20));
    // 0x348ff8: 0x92b40097  lbu         $s4, 0x97($s5)
    ctx->pc = 0x348ff8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 151)));
    // 0x348ffc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x348ffcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349000: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349000u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349004: 0xa2b40097  sb          $s4, 0x97($s5)
    ctx->pc = 0x349004u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 151), (uint8_t)GPR_U32(ctx, 20));
    // 0x349008: 0x92b40098  lbu         $s4, 0x98($s5)
    ctx->pc = 0x349008u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 152)));
    // 0x34900c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34900cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349010: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349010u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349014: 0xa2b40098  sb          $s4, 0x98($s5)
    ctx->pc = 0x349014u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 152), (uint8_t)GPR_U32(ctx, 20));
    // 0x349018: 0x92b40099  lbu         $s4, 0x99($s5)
    ctx->pc = 0x349018u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 153)));
    // 0x34901c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34901cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349020: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349020u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349024: 0xa2b40099  sb          $s4, 0x99($s5)
    ctx->pc = 0x349024u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 153), (uint8_t)GPR_U32(ctx, 20));
    // 0x349028: 0x92b4009a  lbu         $s4, 0x9A($s5)
    ctx->pc = 0x349028u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 154)));
    // 0x34902c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34902cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349030: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349030u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349034: 0xa2b4009a  sb          $s4, 0x9A($s5)
    ctx->pc = 0x349034u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 154), (uint8_t)GPR_U32(ctx, 20));
    // 0x349038: 0x92b4009b  lbu         $s4, 0x9B($s5)
    ctx->pc = 0x349038u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 155)));
    // 0x34903c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34903cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349040: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349040u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349044: 0xa2b4009b  sb          $s4, 0x9B($s5)
    ctx->pc = 0x349044u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 155), (uint8_t)GPR_U32(ctx, 20));
    // 0x349048: 0x92b40098  lbu         $s4, 0x98($s5)
    ctx->pc = 0x349048u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 152)));
    // 0x34904c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34904cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349050: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349050u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349054: 0xa2b40098  sb          $s4, 0x98($s5)
    ctx->pc = 0x349054u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 152), (uint8_t)GPR_U32(ctx, 20));
    // 0x349058: 0x92b40099  lbu         $s4, 0x99($s5)
    ctx->pc = 0x349058u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 153)));
    // 0x34905c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34905cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349060: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349060u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349064: 0xa2b40099  sb          $s4, 0x99($s5)
    ctx->pc = 0x349064u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 153), (uint8_t)GPR_U32(ctx, 20));
    // 0x349068: 0x92b4009a  lbu         $s4, 0x9A($s5)
    ctx->pc = 0x349068u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 154)));
    // 0x34906c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34906cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349070: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349070u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349074: 0xa2b4009a  sb          $s4, 0x9A($s5)
    ctx->pc = 0x349074u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 154), (uint8_t)GPR_U32(ctx, 20));
    // 0x349078: 0x92b4009b  lbu         $s4, 0x9B($s5)
    ctx->pc = 0x349078u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 155)));
    // 0x34907c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34907cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349080: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349080u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349084: 0xa2b4009b  sb          $s4, 0x9B($s5)
    ctx->pc = 0x349084u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 155), (uint8_t)GPR_U32(ctx, 20));
    // 0x349088: 0x92b4009c  lbu         $s4, 0x9C($s5)
    ctx->pc = 0x349088u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 156)));
    // 0x34908c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34908cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349090: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349090u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349094: 0xa2b4009c  sb          $s4, 0x9C($s5)
    ctx->pc = 0x349094u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 156), (uint8_t)GPR_U32(ctx, 20));
    // 0x349098: 0x92b4009d  lbu         $s4, 0x9D($s5)
    ctx->pc = 0x349098u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 157)));
    // 0x34909c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34909cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3490a0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x3490a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x3490a4: 0xa2b4009d  sb          $s4, 0x9D($s5)
    ctx->pc = 0x3490a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 157), (uint8_t)GPR_U32(ctx, 20));
    // 0x3490a8: 0x92b4009e  lbu         $s4, 0x9E($s5)
    ctx->pc = 0x3490a8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 158)));
    // 0x3490ac: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3490acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3490b0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x3490b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x3490b4: 0xa2b4009e  sb          $s4, 0x9E($s5)
    ctx->pc = 0x3490b4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 158), (uint8_t)GPR_U32(ctx, 20));
    // 0x3490b8: 0x92b4009f  lbu         $s4, 0x9F($s5)
    ctx->pc = 0x3490b8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 159)));
    // 0x3490bc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3490bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3490c0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x3490c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x3490c4: 0xa2b4009f  sb          $s4, 0x9F($s5)
    ctx->pc = 0x3490c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 159), (uint8_t)GPR_U32(ctx, 20));
    // 0x3490c8: 0x92b4009c  lbu         $s4, 0x9C($s5)
    ctx->pc = 0x3490c8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 156)));
    // 0x3490cc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3490ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3490d0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x3490d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x3490d4: 0xa2b4009c  sb          $s4, 0x9C($s5)
    ctx->pc = 0x3490d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 156), (uint8_t)GPR_U32(ctx, 20));
    // 0x3490d8: 0x92b4009d  lbu         $s4, 0x9D($s5)
    ctx->pc = 0x3490d8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 157)));
    // 0x3490dc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3490dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3490e0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x3490e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x3490e4: 0xa2b4009d  sb          $s4, 0x9D($s5)
    ctx->pc = 0x3490e4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 157), (uint8_t)GPR_U32(ctx, 20));
    // 0x3490e8: 0x92b4009e  lbu         $s4, 0x9E($s5)
    ctx->pc = 0x3490e8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 158)));
    // 0x3490ec: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3490ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3490f0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x3490f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x3490f4: 0xa2b4009e  sb          $s4, 0x9E($s5)
    ctx->pc = 0x3490f4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 158), (uint8_t)GPR_U32(ctx, 20));
    // 0x3490f8: 0x92b4009f  lbu         $s4, 0x9F($s5)
    ctx->pc = 0x3490f8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 159)));
    // 0x3490fc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3490fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349100: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349100u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349104: 0xa2b4009f  sb          $s4, 0x9F($s5)
    ctx->pc = 0x349104u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 159), (uint8_t)GPR_U32(ctx, 20));
    // 0x349108: 0x92b400a0  lbu         $s4, 0xA0($s5)
    ctx->pc = 0x349108u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 160)));
    // 0x34910c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34910cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349110: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349110u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349114: 0xa2b400a0  sb          $s4, 0xA0($s5)
    ctx->pc = 0x349114u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 160), (uint8_t)GPR_U32(ctx, 20));
    // 0x349118: 0x92b400a1  lbu         $s4, 0xA1($s5)
    ctx->pc = 0x349118u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 161)));
    // 0x34911c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34911cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349120: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349120u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349124: 0xa2b400a1  sb          $s4, 0xA1($s5)
    ctx->pc = 0x349124u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 161), (uint8_t)GPR_U32(ctx, 20));
    // 0x349128: 0x92b400a2  lbu         $s4, 0xA2($s5)
    ctx->pc = 0x349128u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 162)));
    // 0x34912c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34912cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349130: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349130u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349134: 0xa2b400a2  sb          $s4, 0xA2($s5)
    ctx->pc = 0x349134u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 162), (uint8_t)GPR_U32(ctx, 20));
    // 0x349138: 0x92b400a3  lbu         $s4, 0xA3($s5)
    ctx->pc = 0x349138u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 163)));
    // 0x34913c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34913cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349140: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349140u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349144: 0xa2b400a3  sb          $s4, 0xA3($s5)
    ctx->pc = 0x349144u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 163), (uint8_t)GPR_U32(ctx, 20));
    // 0x349148: 0x92b400a0  lbu         $s4, 0xA0($s5)
    ctx->pc = 0x349148u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 160)));
    // 0x34914c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34914cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349150: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349150u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349154: 0xa2b400a0  sb          $s4, 0xA0($s5)
    ctx->pc = 0x349154u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 160), (uint8_t)GPR_U32(ctx, 20));
    // 0x349158: 0x92b400a1  lbu         $s4, 0xA1($s5)
    ctx->pc = 0x349158u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 161)));
    // 0x34915c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34915cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349160: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349160u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349164: 0xa2b400a1  sb          $s4, 0xA1($s5)
    ctx->pc = 0x349164u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 161), (uint8_t)GPR_U32(ctx, 20));
    // 0x349168: 0x92b400b1  lbu         $s4, 0xB1($s5)
    ctx->pc = 0x349168u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 177)));
    // 0x34916c: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x34916cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x349170: 0x28ca025  or          $s4, $s4, $t4
    ctx->pc = 0x349170u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 12));
    // 0x349174: 0xa2b400b1  sb          $s4, 0xB1($s5)
    ctx->pc = 0x349174u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 177), (uint8_t)GPR_U32(ctx, 20));
    // 0x349178: 0x92b400a4  lbu         $s4, 0xA4($s5)
    ctx->pc = 0x349178u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 164)));
    // 0x34917c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34917cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349180: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349180u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349184: 0xa2b400a4  sb          $s4, 0xA4($s5)
    ctx->pc = 0x349184u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 164), (uint8_t)GPR_U32(ctx, 20));
    // 0x349188: 0x92b400a5  lbu         $s4, 0xA5($s5)
    ctx->pc = 0x349188u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 165)));
    // 0x34918c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34918cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349190: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349190u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349194: 0xa2b400a5  sb          $s4, 0xA5($s5)
    ctx->pc = 0x349194u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 165), (uint8_t)GPR_U32(ctx, 20));
    // 0x349198: 0x92b400a6  lbu         $s4, 0xA6($s5)
    ctx->pc = 0x349198u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 166)));
    // 0x34919c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34919cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3491a0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x3491a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x3491a4: 0xa2b400a6  sb          $s4, 0xA6($s5)
    ctx->pc = 0x3491a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 166), (uint8_t)GPR_U32(ctx, 20));
    // 0x3491a8: 0x92b400a7  lbu         $s4, 0xA7($s5)
    ctx->pc = 0x3491a8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 167)));
    // 0x3491ac: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3491acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3491b0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x3491b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x3491b4: 0xa2b400a7  sb          $s4, 0xA7($s5)
    ctx->pc = 0x3491b4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 167), (uint8_t)GPR_U32(ctx, 20));
    // 0x3491b8: 0x92b400a4  lbu         $s4, 0xA4($s5)
    ctx->pc = 0x3491b8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 164)));
    // 0x3491bc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3491bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3491c0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x3491c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x3491c4: 0xa2b400a4  sb          $s4, 0xA4($s5)
    ctx->pc = 0x3491c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 164), (uint8_t)GPR_U32(ctx, 20));
    // 0x3491c8: 0x92b400a5  lbu         $s4, 0xA5($s5)
    ctx->pc = 0x3491c8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 165)));
    // 0x3491cc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3491ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3491d0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x3491d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x3491d4: 0xa2b400a5  sb          $s4, 0xA5($s5)
    ctx->pc = 0x3491d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 165), (uint8_t)GPR_U32(ctx, 20));
    // 0x3491d8: 0x92b400a6  lbu         $s4, 0xA6($s5)
    ctx->pc = 0x3491d8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 166)));
    // 0x3491dc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3491dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3491e0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x3491e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x3491e4: 0xa2b400a6  sb          $s4, 0xA6($s5)
    ctx->pc = 0x3491e4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 166), (uint8_t)GPR_U32(ctx, 20));
    // 0x3491e8: 0x92b400a7  lbu         $s4, 0xA7($s5)
    ctx->pc = 0x3491e8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 167)));
    // 0x3491ec: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3491ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3491f0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x3491f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x3491f4: 0xa2b400a7  sb          $s4, 0xA7($s5)
    ctx->pc = 0x3491f4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 167), (uint8_t)GPR_U32(ctx, 20));
    // 0x3491f8: 0x92b400a8  lbu         $s4, 0xA8($s5)
    ctx->pc = 0x3491f8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 168)));
    // 0x3491fc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3491fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349200: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349200u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349204: 0xa2b400a8  sb          $s4, 0xA8($s5)
    ctx->pc = 0x349204u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 168), (uint8_t)GPR_U32(ctx, 20));
    // 0x349208: 0x92b400a9  lbu         $s4, 0xA9($s5)
    ctx->pc = 0x349208u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 169)));
    // 0x34920c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34920cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349210: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349210u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349214: 0xa2b400a9  sb          $s4, 0xA9($s5)
    ctx->pc = 0x349214u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 169), (uint8_t)GPR_U32(ctx, 20));
    // 0x349218: 0x92b400aa  lbu         $s4, 0xAA($s5)
    ctx->pc = 0x349218u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 170)));
    // 0x34921c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34921cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349220: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349220u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349224: 0xa2b400aa  sb          $s4, 0xAA($s5)
    ctx->pc = 0x349224u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 170), (uint8_t)GPR_U32(ctx, 20));
    // 0x349228: 0x92b400b0  lbu         $s4, 0xB0($s5)
    ctx->pc = 0x349228u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 176)));
    // 0x34922c: 0x289a024  and         $s4, $s4, $t1
    ctx->pc = 0x34922cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x349230: 0x28aa025  or          $s4, $s4, $t2
    ctx->pc = 0x349230u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 10));
    // 0x349234: 0xa2b400b0  sb          $s4, 0xB0($s5)
    ctx->pc = 0x349234u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 176), (uint8_t)GPR_U32(ctx, 20));
    // 0x349238: 0x92b400a8  lbu         $s4, 0xA8($s5)
    ctx->pc = 0x349238u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 168)));
    // 0x34923c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34923cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349240: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349240u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349244: 0xa2b400a8  sb          $s4, 0xA8($s5)
    ctx->pc = 0x349244u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 168), (uint8_t)GPR_U32(ctx, 20));
    // 0x349248: 0x92b400a9  lbu         $s4, 0xA9($s5)
    ctx->pc = 0x349248u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 169)));
    // 0x34924c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34924cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349250: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349250u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349254: 0xa2b400a9  sb          $s4, 0xA9($s5)
    ctx->pc = 0x349254u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 169), (uint8_t)GPR_U32(ctx, 20));
    // 0x349258: 0x92b400aa  lbu         $s4, 0xAA($s5)
    ctx->pc = 0x349258u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 170)));
    // 0x34925c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34925cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349260: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349260u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349264: 0xa2b400aa  sb          $s4, 0xAA($s5)
    ctx->pc = 0x349264u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 170), (uint8_t)GPR_U32(ctx, 20));
    // 0x349268: 0x92b400ab  lbu         $s4, 0xAB($s5)
    ctx->pc = 0x349268u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 171)));
    // 0x34926c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34926cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349270: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349270u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349274: 0xa2b400ab  sb          $s4, 0xAB($s5)
    ctx->pc = 0x349274u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 171), (uint8_t)GPR_U32(ctx, 20));
    // 0x349278: 0x92b400ac  lbu         $s4, 0xAC($s5)
    ctx->pc = 0x349278u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 172)));
    // 0x34927c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34927cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349280: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349280u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349284: 0xa2b400ac  sb          $s4, 0xAC($s5)
    ctx->pc = 0x349284u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 172), (uint8_t)GPR_U32(ctx, 20));
    // 0x349288: 0x92b400ad  lbu         $s4, 0xAD($s5)
    ctx->pc = 0x349288u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 173)));
    // 0x34928c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34928cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349290: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349290u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349294: 0xa2b400ad  sb          $s4, 0xAD($s5)
    ctx->pc = 0x349294u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 173), (uint8_t)GPR_U32(ctx, 20));
    // 0x349298: 0x92b400ae  lbu         $s4, 0xAE($s5)
    ctx->pc = 0x349298u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 174)));
    // 0x34929c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34929cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3492a0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x3492a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x3492a4: 0xa2b400ae  sb          $s4, 0xAE($s5)
    ctx->pc = 0x3492a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 174), (uint8_t)GPR_U32(ctx, 20));
    // 0x3492a8: 0x92b400af  lbu         $s4, 0xAF($s5)
    ctx->pc = 0x3492a8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 175)));
    // 0x3492ac: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3492acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3492b0: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x3492b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x3492b4: 0xa2b400af  sb          $s4, 0xAF($s5)
    ctx->pc = 0x3492b4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 175), (uint8_t)GPR_U32(ctx, 20));
    // 0x3492b8: 0x92b400ac  lbu         $s4, 0xAC($s5)
    ctx->pc = 0x3492b8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 172)));
    // 0x3492bc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3492bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3492c0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x3492c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x3492c4: 0xa2b400ac  sb          $s4, 0xAC($s5)
    ctx->pc = 0x3492c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 172), (uint8_t)GPR_U32(ctx, 20));
    // 0x3492c8: 0x92b400ad  lbu         $s4, 0xAD($s5)
    ctx->pc = 0x3492c8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 173)));
    // 0x3492cc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3492ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3492d0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x3492d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x3492d4: 0xa2b400ad  sb          $s4, 0xAD($s5)
    ctx->pc = 0x3492d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 173), (uint8_t)GPR_U32(ctx, 20));
    // 0x3492d8: 0x92b400ae  lbu         $s4, 0xAE($s5)
    ctx->pc = 0x3492d8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 174)));
    // 0x3492dc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3492dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3492e0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x3492e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x3492e4: 0xa2b400ae  sb          $s4, 0xAE($s5)
    ctx->pc = 0x3492e4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 174), (uint8_t)GPR_U32(ctx, 20));
    // 0x3492e8: 0x92b400af  lbu         $s4, 0xAF($s5)
    ctx->pc = 0x3492e8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 175)));
    // 0x3492ec: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3492ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3492f0: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x3492f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x3492f4: 0xa2b400af  sb          $s4, 0xAF($s5)
    ctx->pc = 0x3492f4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 175), (uint8_t)GPR_U32(ctx, 20));
    // 0x3492f8: 0x92b400ab  lbu         $s4, 0xAB($s5)
    ctx->pc = 0x3492f8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 171)));
    // 0x3492fc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3492fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349300: 0x298a025  or          $s4, $s4, $t8
    ctx->pc = 0x349300u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 24));
    // 0x349304: 0xa2b400ab  sb          $s4, 0xAB($s5)
    ctx->pc = 0x349304u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 171), (uint8_t)GPR_U32(ctx, 20));
    // 0x349308: 0x92b400b1  lbu         $s4, 0xB1($s5)
    ctx->pc = 0x349308u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 177)));
    // 0x34930c: 0x289a024  and         $s4, $s4, $t1
    ctx->pc = 0x34930cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x349310: 0x28aa025  or          $s4, $s4, $t2
    ctx->pc = 0x349310u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 10));
    // 0x349314: 0xa2b400b1  sb          $s4, 0xB1($s5)
    ctx->pc = 0x349314u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 177), (uint8_t)GPR_U32(ctx, 20));
    // 0x349318: 0x92b400b1  lbu         $s4, 0xB1($s5)
    ctx->pc = 0x349318u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 177)));
    // 0x34931c: 0x297a024  and         $s4, $s4, $s7
    ctx->pc = 0x34931cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 23));
    // 0x349320: 0x288a025  or          $s4, $s4, $t0
    ctx->pc = 0x349320u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 8));
    // 0x349324: 0xa2b400b1  sb          $s4, 0xB1($s5)
    ctx->pc = 0x349324u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 177), (uint8_t)GPR_U32(ctx, 20));
    // 0x349328: 0x92b400b0  lbu         $s4, 0xB0($s5)
    ctx->pc = 0x349328u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 176)));
    // 0x34932c: 0x297a024  and         $s4, $s4, $s7
    ctx->pc = 0x34932cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 23));
    // 0x349330: 0x288a025  or          $s4, $s4, $t0
    ctx->pc = 0x349330u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 8));
    // 0x349334: 0xa2b400b0  sb          $s4, 0xB0($s5)
    ctx->pc = 0x349334u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 176), (uint8_t)GPR_U32(ctx, 20));
    // 0x349338: 0x92b400b0  lbu         $s4, 0xB0($s5)
    ctx->pc = 0x349338u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 176)));
    // 0x34933c: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x34933cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x349340: 0x28ca025  or          $s4, $s4, $t4
    ctx->pc = 0x349340u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 12));
    // 0x349344: 0xa2b400b0  sb          $s4, 0xB0($s5)
    ctx->pc = 0x349344u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 176), (uint8_t)GPR_U32(ctx, 20));
    // 0x349348: 0x92b400a3  lbu         $s4, 0xA3($s5)
    ctx->pc = 0x349348u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 163)));
    // 0x34934c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34934cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349350: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349350u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349354: 0xa2b400a3  sb          $s4, 0xA3($s5)
    ctx->pc = 0x349354u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 163), (uint8_t)GPR_U32(ctx, 20));
    // 0x349358: 0x92b400a2  lbu         $s4, 0xA2($s5)
    ctx->pc = 0x349358u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 162)));
    // 0x34935c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34935cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349360: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349360u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349364: 0xa2b400a2  sb          $s4, 0xA2($s5)
    ctx->pc = 0x349364u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 162), (uint8_t)GPR_U32(ctx, 20));
    // 0x349368: 0x92b400b2  lbu         $s4, 0xB2($s5)
    ctx->pc = 0x349368u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 178)));
    // 0x34936c: 0x292b024  and         $s6, $s4, $s2
    ctx->pc = 0x34936cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x349370: 0x64140001  daddiu      $s4, $zero, 0x1
    ctx->pc = 0x349370u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x349374: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349374u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x349378: 0xa2b400b2  sb          $s4, 0xB2($s5)
    ctx->pc = 0x349378u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 178), (uint8_t)GPR_U32(ctx, 20));
    // 0x34937c: 0x92b400b2  lbu         $s4, 0xB2($s5)
    ctx->pc = 0x34937cu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 178)));
    // 0x349380: 0x29eb024  and         $s6, $s4, $fp
    ctx->pc = 0x349380u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & GPR_U64(ctx, 30));
    // 0x349384: 0x64140002  daddiu      $s4, $zero, 0x2
    ctx->pc = 0x349384u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x349388: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349388u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x34938c: 0xa2b400b2  sb          $s4, 0xB2($s5)
    ctx->pc = 0x34938cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 178), (uint8_t)GPR_U32(ctx, 20));
    // 0x349390: 0x92b600b2  lbu         $s6, 0xB2($s5)
    ctx->pc = 0x349390u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 178)));
    // 0x349394: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x349394u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x349398: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x349398u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x34939c: 0x64140004  daddiu      $s4, $zero, 0x4
    ctx->pc = 0x34939cu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x3493a0: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x3493a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x3493a4: 0xa2b400b2  sb          $s4, 0xB2($s5)
    ctx->pc = 0x3493a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 178), (uint8_t)GPR_U32(ctx, 20));
    // 0x3493a8: 0x92b600b2  lbu         $s6, 0xB2($s5)
    ctx->pc = 0x3493a8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 178)));
    // 0x3493ac: 0x2414fff7  addiu       $s4, $zero, -0x9
    ctx->pc = 0x3493acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x3493b0: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x3493b0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3493b4: 0x64140008  daddiu      $s4, $zero, 0x8
    ctx->pc = 0x3493b4u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
    // 0x3493b8: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x3493b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x3493bc: 0xa2b400b2  sb          $s4, 0xB2($s5)
    ctx->pc = 0x3493bcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 178), (uint8_t)GPR_U32(ctx, 20));
    // 0x3493c0: 0x92b600b2  lbu         $s6, 0xB2($s5)
    ctx->pc = 0x3493c0u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 178)));
    // 0x3493c4: 0x2414ffef  addiu       $s4, $zero, -0x11
    ctx->pc = 0x3493c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x3493c8: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x3493c8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3493cc: 0x64140010  daddiu      $s4, $zero, 0x10
    ctx->pc = 0x3493ccu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x3493d0: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x3493d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x3493d4: 0xa2b400b2  sb          $s4, 0xB2($s5)
    ctx->pc = 0x3493d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 178), (uint8_t)GPR_U32(ctx, 20));
    // 0x3493d8: 0x92b600b2  lbu         $s6, 0xB2($s5)
    ctx->pc = 0x3493d8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 178)));
    // 0x3493dc: 0x2414ffdf  addiu       $s4, $zero, -0x21
    ctx->pc = 0x3493dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x3493e0: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x3493e0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3493e4: 0x64140020  daddiu      $s4, $zero, 0x20
    ctx->pc = 0x3493e4u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)32);
    // 0x3493e8: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x3493e8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x3493ec: 0xa2b400b2  sb          $s4, 0xB2($s5)
    ctx->pc = 0x3493ecu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 178), (uint8_t)GPR_U32(ctx, 20));
    // 0x3493f0: 0x92b600b2  lbu         $s6, 0xB2($s5)
    ctx->pc = 0x3493f0u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 178)));
    // 0x3493f4: 0x2414ffbf  addiu       $s4, $zero, -0x41
    ctx->pc = 0x3493f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x3493f8: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x3493f8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3493fc: 0x64140040  daddiu      $s4, $zero, 0x40
    ctx->pc = 0x3493fcu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)64);
    // 0x349400: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349400u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x349404: 0xa2b400b2  sb          $s4, 0xB2($s5)
    ctx->pc = 0x349404u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 178), (uint8_t)GPR_U32(ctx, 20));
    // 0x349408: 0x92b400b2  lbu         $s4, 0xB2($s5)
    ctx->pc = 0x349408u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 178)));
    // 0x34940c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34940cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349410: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349410u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349414: 0xa2b400b2  sb          $s4, 0xB2($s5)
    ctx->pc = 0x349414u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 178), (uint8_t)GPR_U32(ctx, 20));
    // 0x349418: 0x92b400b4  lbu         $s4, 0xB4($s5)
    ctx->pc = 0x349418u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 180)));
    // 0x34941c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34941cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349420: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349420u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349424: 0xa2b400b4  sb          $s4, 0xB4($s5)
    ctx->pc = 0x349424u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 180), (uint8_t)GPR_U32(ctx, 20));
    // 0x349428: 0x92b400b3  lbu         $s4, 0xB3($s5)
    ctx->pc = 0x349428u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 179)));
    // 0x34942c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34942cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349430: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x349430u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x349434: 0xa2b400b3  sb          $s4, 0xB3($s5)
    ctx->pc = 0x349434u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 179), (uint8_t)GPR_U32(ctx, 20));
    // 0x349438: 0x92b400b7  lbu         $s4, 0xB7($s5)
    ctx->pc = 0x349438u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 183)));
    // 0x34943c: 0x292b024  and         $s6, $s4, $s2
    ctx->pc = 0x34943cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x349440: 0x64140001  daddiu      $s4, $zero, 0x1
    ctx->pc = 0x349440u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x349444: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349444u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x349448: 0xa2b400b7  sb          $s4, 0xB7($s5)
    ctx->pc = 0x349448u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 183), (uint8_t)GPR_U32(ctx, 20));
    // 0x34944c: 0x92b600b5  lbu         $s6, 0xB5($s5)
    ctx->pc = 0x34944cu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 181)));
    // 0x349450: 0x2414ffdf  addiu       $s4, $zero, -0x21
    ctx->pc = 0x349450u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x349454: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x349454u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349458: 0x64140020  daddiu      $s4, $zero, 0x20
    ctx->pc = 0x349458u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)32);
    // 0x34945c: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x34945cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x349460: 0xa2b400b5  sb          $s4, 0xB5($s5)
    ctx->pc = 0x349460u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 181), (uint8_t)GPR_U32(ctx, 20));
    // 0x349464: 0x92b400b7  lbu         $s4, 0xB7($s5)
    ctx->pc = 0x349464u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 183)));
    // 0x349468: 0x29eb024  and         $s6, $s4, $fp
    ctx->pc = 0x349468u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & GPR_U64(ctx, 30));
    // 0x34946c: 0x64140002  daddiu      $s4, $zero, 0x2
    ctx->pc = 0x34946cu;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x349470: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349470u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x349474: 0xa2b400b7  sb          $s4, 0xB7($s5)
    ctx->pc = 0x349474u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 183), (uint8_t)GPR_U32(ctx, 20));
    // 0x349478: 0x92b600b7  lbu         $s6, 0xB7($s5)
    ctx->pc = 0x349478u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 183)));
    // 0x34947c: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x34947cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x349480: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x349480u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349484: 0x64140004  daddiu      $s4, $zero, 0x4
    ctx->pc = 0x349484u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x349488: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349488u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x34948c: 0xa2b400b7  sb          $s4, 0xB7($s5)
    ctx->pc = 0x34948cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 183), (uint8_t)GPR_U32(ctx, 20));
    // 0x349490: 0x92b400b5  lbu         $s4, 0xB5($s5)
    ctx->pc = 0x349490u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 181)));
    // 0x349494: 0x28bb024  and         $s6, $s4, $t3
    ctx->pc = 0x349494u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x349498: 0x64140040  daddiu      $s4, $zero, 0x40
    ctx->pc = 0x349498u;
    SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)64);
    // 0x34949c: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x34949cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x3494a0: 0xa2b400b5  sb          $s4, 0xB5($s5)
    ctx->pc = 0x3494a0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 181), (uint8_t)GPR_U32(ctx, 20));
    // 0x3494a4: 0x92b46968  lbu         $s4, 0x6968($s5)
    ctx->pc = 0x3494a4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26984)));
    // 0x3494a8: 0x292a024  and         $s4, $s4, $s2
    ctx->pc = 0x3494a8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x3494ac: 0x293a025  or          $s4, $s4, $s3
    ctx->pc = 0x3494acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
    // 0x3494b0: 0xa2b46968  sb          $s4, 0x6968($s5)
    ctx->pc = 0x3494b0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26984), (uint8_t)GPR_U32(ctx, 20));
    // 0x3494b4: 0x92b66968  lbu         $s6, 0x6968($s5)
    ctx->pc = 0x3494b4u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26984)));
    // 0x3494b8: 0x2414ffe1  addiu       $s4, $zero, -0x1F
    ctx->pc = 0x3494b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
    // 0x3494bc: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x3494bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3494c0: 0x291a025  or          $s4, $s4, $s1
    ctx->pc = 0x3494c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 17));
    // 0x3494c4: 0xa2b46968  sb          $s4, 0x6968($s5)
    ctx->pc = 0x3494c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26984), (uint8_t)GPR_U32(ctx, 20));
    // 0x3494c8: 0x92b66968  lbu         $s6, 0x6968($s5)
    ctx->pc = 0x3494c8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26984)));
    // 0x3494cc: 0x2414ff1f  addiu       $s4, $zero, -0xE1
    ctx->pc = 0x3494ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967071));
    // 0x3494d0: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x3494d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3494d4: 0x290a025  or          $s4, $s4, $s0
    ctx->pc = 0x3494d4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 16));
    // 0x3494d8: 0xa2b46968  sb          $s4, 0x6968($s5)
    ctx->pc = 0x3494d8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26984), (uint8_t)GPR_U32(ctx, 20));
    // 0x3494dc: 0x92b66969  lbu         $s6, 0x6969($s5)
    ctx->pc = 0x3494dcu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26985)));
    // 0x3494e0: 0x2414fffc  addiu       $s4, $zero, -0x4
    ctx->pc = 0x3494e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x3494e4: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x3494e4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3494e8: 0x30140003  andi        $s4, $zero, 0x3
    ctx->pc = 0x3494e8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x3494ec: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x3494ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x3494f0: 0xa2b46969  sb          $s4, 0x6969($s5)
    ctx->pc = 0x3494f0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26985), (uint8_t)GPR_U32(ctx, 20));
    // 0x3494f4: 0x92b66969  lbu         $s6, 0x6969($s5)
    ctx->pc = 0x3494f4u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26985)));
    // 0x3494f8: 0x2414fff3  addiu       $s4, $zero, -0xD
    ctx->pc = 0x3494f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x3494fc: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x3494fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349500: 0x299a025  or          $s4, $s4, $t9
    ctx->pc = 0x349500u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 25));
    // 0x349504: 0xa2b46969  sb          $s4, 0x6969($s5)
    ctx->pc = 0x349504u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26985), (uint8_t)GPR_U32(ctx, 20));
    // 0x349508: 0x92b4696a  lbu         $s4, 0x696A($s5)
    ctx->pc = 0x349508u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26986)));
    // 0x34950c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34950cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349510: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349510u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349514: 0xa2b4696a  sb          $s4, 0x696A($s5)
    ctx->pc = 0x349514u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26986), (uint8_t)GPR_U32(ctx, 20));
    // 0x349518: 0x92b4696b  lbu         $s4, 0x696B($s5)
    ctx->pc = 0x349518u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26987)));
    // 0x34951c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34951cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349520: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349520u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349524: 0xa2b4696b  sb          $s4, 0x696B($s5)
    ctx->pc = 0x349524u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26987), (uint8_t)GPR_U32(ctx, 20));
    // 0x349528: 0x92b4696a  lbu         $s4, 0x696A($s5)
    ctx->pc = 0x349528u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26986)));
    // 0x34952c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34952cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349530: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349530u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349534: 0xa2b4696a  sb          $s4, 0x696A($s5)
    ctx->pc = 0x349534u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26986), (uint8_t)GPR_U32(ctx, 20));
    // 0x349538: 0x92b4696b  lbu         $s4, 0x696B($s5)
    ctx->pc = 0x349538u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26987)));
    // 0x34953c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34953cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349540: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349540u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349544: 0xa2b4696b  sb          $s4, 0x696B($s5)
    ctx->pc = 0x349544u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26987), (uint8_t)GPR_U32(ctx, 20));
    // 0x349548: 0x92b4696c  lbu         $s4, 0x696C($s5)
    ctx->pc = 0x349548u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26988)));
    // 0x34954c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34954cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349550: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349550u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349554: 0xa2b4696c  sb          $s4, 0x696C($s5)
    ctx->pc = 0x349554u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26988), (uint8_t)GPR_U32(ctx, 20));
    // 0x349558: 0x92b4696d  lbu         $s4, 0x696D($s5)
    ctx->pc = 0x349558u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26989)));
    // 0x34955c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34955cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349560: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349560u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349564: 0xa2b4696d  sb          $s4, 0x696D($s5)
    ctx->pc = 0x349564u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26989), (uint8_t)GPR_U32(ctx, 20));
    // 0x349568: 0x92b4696e  lbu         $s4, 0x696E($s5)
    ctx->pc = 0x349568u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26990)));
    // 0x34956c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34956cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349570: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349570u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349574: 0xa2b4696e  sb          $s4, 0x696E($s5)
    ctx->pc = 0x349574u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26990), (uint8_t)GPR_U32(ctx, 20));
    // 0x349578: 0x92b4696f  lbu         $s4, 0x696F($s5)
    ctx->pc = 0x349578u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26991)));
    // 0x34957c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34957cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349580: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349580u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349584: 0xa2b4696f  sb          $s4, 0x696F($s5)
    ctx->pc = 0x349584u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26991), (uint8_t)GPR_U32(ctx, 20));
    // 0x349588: 0x92b4696c  lbu         $s4, 0x696C($s5)
    ctx->pc = 0x349588u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26988)));
    // 0x34958c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34958cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349590: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349590u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349594: 0xa2b4696c  sb          $s4, 0x696C($s5)
    ctx->pc = 0x349594u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26988), (uint8_t)GPR_U32(ctx, 20));
    // 0x349598: 0x92b4696d  lbu         $s4, 0x696D($s5)
    ctx->pc = 0x349598u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26989)));
    // 0x34959c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34959cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3495a0: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x3495a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x3495a4: 0xa2b4696d  sb          $s4, 0x696D($s5)
    ctx->pc = 0x3495a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26989), (uint8_t)GPR_U32(ctx, 20));
    // 0x3495a8: 0x92b4696e  lbu         $s4, 0x696E($s5)
    ctx->pc = 0x3495a8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26990)));
    // 0x3495ac: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3495acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3495b0: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x3495b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x3495b4: 0xa2b4696e  sb          $s4, 0x696E($s5)
    ctx->pc = 0x3495b4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26990), (uint8_t)GPR_U32(ctx, 20));
    // 0x3495b8: 0x92b4696f  lbu         $s4, 0x696F($s5)
    ctx->pc = 0x3495b8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26991)));
    // 0x3495bc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3495bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3495c0: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x3495c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x3495c4: 0xa2b4696f  sb          $s4, 0x696F($s5)
    ctx->pc = 0x3495c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26991), (uint8_t)GPR_U32(ctx, 20));
    // 0x3495c8: 0x92b46970  lbu         $s4, 0x6970($s5)
    ctx->pc = 0x3495c8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26992)));
    // 0x3495cc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3495ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3495d0: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x3495d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x3495d4: 0xa2b46970  sb          $s4, 0x6970($s5)
    ctx->pc = 0x3495d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26992), (uint8_t)GPR_U32(ctx, 20));
    // 0x3495d8: 0x92b46971  lbu         $s4, 0x6971($s5)
    ctx->pc = 0x3495d8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26993)));
    // 0x3495dc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3495dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3495e0: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x3495e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x3495e4: 0xa2b46971  sb          $s4, 0x6971($s5)
    ctx->pc = 0x3495e4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26993), (uint8_t)GPR_U32(ctx, 20));
    // 0x3495e8: 0x92b46972  lbu         $s4, 0x6972($s5)
    ctx->pc = 0x3495e8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26994)));
    // 0x3495ec: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3495ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3495f0: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x3495f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x3495f4: 0xa2b46972  sb          $s4, 0x6972($s5)
    ctx->pc = 0x3495f4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26994), (uint8_t)GPR_U32(ctx, 20));
    // 0x3495f8: 0x92b46973  lbu         $s4, 0x6973($s5)
    ctx->pc = 0x3495f8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26995)));
    // 0x3495fc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3495fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349600: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349600u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349604: 0xa2b46973  sb          $s4, 0x6973($s5)
    ctx->pc = 0x349604u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26995), (uint8_t)GPR_U32(ctx, 20));
    // 0x349608: 0x92b46970  lbu         $s4, 0x6970($s5)
    ctx->pc = 0x349608u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26992)));
    // 0x34960c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34960cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349610: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349610u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349614: 0xa2b46970  sb          $s4, 0x6970($s5)
    ctx->pc = 0x349614u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26992), (uint8_t)GPR_U32(ctx, 20));
    // 0x349618: 0x92b46971  lbu         $s4, 0x6971($s5)
    ctx->pc = 0x349618u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26993)));
    // 0x34961c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34961cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349620: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349620u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349624: 0xa2b46971  sb          $s4, 0x6971($s5)
    ctx->pc = 0x349624u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26993), (uint8_t)GPR_U32(ctx, 20));
    // 0x349628: 0x92b46972  lbu         $s4, 0x6972($s5)
    ctx->pc = 0x349628u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26994)));
    // 0x34962c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34962cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349630: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349630u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349634: 0xa2b46972  sb          $s4, 0x6972($s5)
    ctx->pc = 0x349634u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26994), (uint8_t)GPR_U32(ctx, 20));
    // 0x349638: 0x92b46973  lbu         $s4, 0x6973($s5)
    ctx->pc = 0x349638u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26995)));
    // 0x34963c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34963cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349640: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349640u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349644: 0xa2b46973  sb          $s4, 0x6973($s5)
    ctx->pc = 0x349644u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26995), (uint8_t)GPR_U32(ctx, 20));
    // 0x349648: 0x92b46974  lbu         $s4, 0x6974($s5)
    ctx->pc = 0x349648u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26996)));
    // 0x34964c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34964cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349650: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349650u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349654: 0xa2b46974  sb          $s4, 0x6974($s5)
    ctx->pc = 0x349654u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26996), (uint8_t)GPR_U32(ctx, 20));
    // 0x349658: 0x92b46975  lbu         $s4, 0x6975($s5)
    ctx->pc = 0x349658u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26997)));
    // 0x34965c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34965cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349660: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349660u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349664: 0xa2b46975  sb          $s4, 0x6975($s5)
    ctx->pc = 0x349664u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26997), (uint8_t)GPR_U32(ctx, 20));
    // 0x349668: 0x92b46976  lbu         $s4, 0x6976($s5)
    ctx->pc = 0x349668u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26998)));
    // 0x34966c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34966cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349670: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349670u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349674: 0xa2b46976  sb          $s4, 0x6976($s5)
    ctx->pc = 0x349674u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26998), (uint8_t)GPR_U32(ctx, 20));
    // 0x349678: 0x92b46977  lbu         $s4, 0x6977($s5)
    ctx->pc = 0x349678u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26999)));
    // 0x34967c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34967cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349680: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349680u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349684: 0xa2b46977  sb          $s4, 0x6977($s5)
    ctx->pc = 0x349684u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26999), (uint8_t)GPR_U32(ctx, 20));
    // 0x349688: 0x92b46974  lbu         $s4, 0x6974($s5)
    ctx->pc = 0x349688u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26996)));
    // 0x34968c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34968cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349690: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349690u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349694: 0xa2b46974  sb          $s4, 0x6974($s5)
    ctx->pc = 0x349694u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26996), (uint8_t)GPR_U32(ctx, 20));
    // 0x349698: 0x92b46975  lbu         $s4, 0x6975($s5)
    ctx->pc = 0x349698u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26997)));
    // 0x34969c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34969cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3496a0: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x3496a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x3496a4: 0xa2b46975  sb          $s4, 0x6975($s5)
    ctx->pc = 0x3496a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26997), (uint8_t)GPR_U32(ctx, 20));
    // 0x3496a8: 0x92b46985  lbu         $s4, 0x6985($s5)
    ctx->pc = 0x3496a8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27013)));
    // 0x3496ac: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x3496acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x3496b0: 0x28ca025  or          $s4, $s4, $t4
    ctx->pc = 0x3496b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 12));
    // 0x3496b4: 0xa2b46985  sb          $s4, 0x6985($s5)
    ctx->pc = 0x3496b4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27013), (uint8_t)GPR_U32(ctx, 20));
    // 0x3496b8: 0x92b46978  lbu         $s4, 0x6978($s5)
    ctx->pc = 0x3496b8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27000)));
    // 0x3496bc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3496bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3496c0: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x3496c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x3496c4: 0xa2b46978  sb          $s4, 0x6978($s5)
    ctx->pc = 0x3496c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27000), (uint8_t)GPR_U32(ctx, 20));
    // 0x3496c8: 0x92b46979  lbu         $s4, 0x6979($s5)
    ctx->pc = 0x3496c8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27001)));
    // 0x3496cc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3496ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3496d0: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x3496d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x3496d4: 0xa2b46979  sb          $s4, 0x6979($s5)
    ctx->pc = 0x3496d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27001), (uint8_t)GPR_U32(ctx, 20));
    // 0x3496d8: 0x92b4697a  lbu         $s4, 0x697A($s5)
    ctx->pc = 0x3496d8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27002)));
    // 0x3496dc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3496dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3496e0: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x3496e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x3496e4: 0xa2b4697a  sb          $s4, 0x697A($s5)
    ctx->pc = 0x3496e4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27002), (uint8_t)GPR_U32(ctx, 20));
    // 0x3496e8: 0x92b4697b  lbu         $s4, 0x697B($s5)
    ctx->pc = 0x3496e8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27003)));
    // 0x3496ec: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3496ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3496f0: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x3496f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x3496f4: 0xa2b4697b  sb          $s4, 0x697B($s5)
    ctx->pc = 0x3496f4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27003), (uint8_t)GPR_U32(ctx, 20));
    // 0x3496f8: 0x92b46978  lbu         $s4, 0x6978($s5)
    ctx->pc = 0x3496f8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27000)));
    // 0x3496fc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3496fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349700: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349700u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349704: 0xa2b46978  sb          $s4, 0x6978($s5)
    ctx->pc = 0x349704u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27000), (uint8_t)GPR_U32(ctx, 20));
    // 0x349708: 0x92b46979  lbu         $s4, 0x6979($s5)
    ctx->pc = 0x349708u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27001)));
    // 0x34970c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34970cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349710: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349710u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349714: 0xa2b46979  sb          $s4, 0x6979($s5)
    ctx->pc = 0x349714u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27001), (uint8_t)GPR_U32(ctx, 20));
    // 0x349718: 0x92b4697a  lbu         $s4, 0x697A($s5)
    ctx->pc = 0x349718u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27002)));
    // 0x34971c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34971cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349720: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349720u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349724: 0xa2b4697a  sb          $s4, 0x697A($s5)
    ctx->pc = 0x349724u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27002), (uint8_t)GPR_U32(ctx, 20));
    // 0x349728: 0x92b4697b  lbu         $s4, 0x697B($s5)
    ctx->pc = 0x349728u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27003)));
    // 0x34972c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34972cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349730: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349730u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349734: 0xa2b4697b  sb          $s4, 0x697B($s5)
    ctx->pc = 0x349734u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27003), (uint8_t)GPR_U32(ctx, 20));
    // 0x349738: 0x92b4697c  lbu         $s4, 0x697C($s5)
    ctx->pc = 0x349738u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27004)));
    // 0x34973c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34973cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349740: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349740u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349744: 0xa2b4697c  sb          $s4, 0x697C($s5)
    ctx->pc = 0x349744u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27004), (uint8_t)GPR_U32(ctx, 20));
    // 0x349748: 0x92b4697d  lbu         $s4, 0x697D($s5)
    ctx->pc = 0x349748u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27005)));
    // 0x34974c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34974cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349750: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349750u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349754: 0xa2b4697d  sb          $s4, 0x697D($s5)
    ctx->pc = 0x349754u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27005), (uint8_t)GPR_U32(ctx, 20));
    // 0x349758: 0x92b4697e  lbu         $s4, 0x697E($s5)
    ctx->pc = 0x349758u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27006)));
    // 0x34975c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34975cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349760: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349760u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349764: 0xa2b4697e  sb          $s4, 0x697E($s5)
    ctx->pc = 0x349764u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27006), (uint8_t)GPR_U32(ctx, 20));
    // 0x349768: 0x92b46984  lbu         $s4, 0x6984($s5)
    ctx->pc = 0x349768u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27012)));
    // 0x34976c: 0x289a024  and         $s4, $s4, $t1
    ctx->pc = 0x34976cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x349770: 0x28aa025  or          $s4, $s4, $t2
    ctx->pc = 0x349770u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 10));
    // 0x349774: 0xa2b46984  sb          $s4, 0x6984($s5)
    ctx->pc = 0x349774u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27012), (uint8_t)GPR_U32(ctx, 20));
    // 0x349778: 0x92b4697c  lbu         $s4, 0x697C($s5)
    ctx->pc = 0x349778u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27004)));
    // 0x34977c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34977cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349780: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349780u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349784: 0xa2b4697c  sb          $s4, 0x697C($s5)
    ctx->pc = 0x349784u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27004), (uint8_t)GPR_U32(ctx, 20));
    // 0x349788: 0x92b4697d  lbu         $s4, 0x697D($s5)
    ctx->pc = 0x349788u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27005)));
    // 0x34978c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34978cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349790: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349790u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349794: 0xa2b4697d  sb          $s4, 0x697D($s5)
    ctx->pc = 0x349794u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27005), (uint8_t)GPR_U32(ctx, 20));
    // 0x349798: 0x92b4697e  lbu         $s4, 0x697E($s5)
    ctx->pc = 0x349798u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27006)));
    // 0x34979c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34979cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3497a0: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x3497a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x3497a4: 0xa2b4697e  sb          $s4, 0x697E($s5)
    ctx->pc = 0x3497a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27006), (uint8_t)GPR_U32(ctx, 20));
    // 0x3497a8: 0x92b4697f  lbu         $s4, 0x697F($s5)
    ctx->pc = 0x3497a8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27007)));
    // 0x3497ac: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3497acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3497b0: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x3497b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x3497b4: 0xa2b4697f  sb          $s4, 0x697F($s5)
    ctx->pc = 0x3497b4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27007), (uint8_t)GPR_U32(ctx, 20));
    // 0x3497b8: 0x92b46980  lbu         $s4, 0x6980($s5)
    ctx->pc = 0x3497b8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27008)));
    // 0x3497bc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3497bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3497c0: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x3497c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x3497c4: 0xa2b46980  sb          $s4, 0x6980($s5)
    ctx->pc = 0x3497c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27008), (uint8_t)GPR_U32(ctx, 20));
    // 0x3497c8: 0x92b46981  lbu         $s4, 0x6981($s5)
    ctx->pc = 0x3497c8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27009)));
    // 0x3497cc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3497ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3497d0: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x3497d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x3497d4: 0xa2b46981  sb          $s4, 0x6981($s5)
    ctx->pc = 0x3497d4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27009), (uint8_t)GPR_U32(ctx, 20));
    // 0x3497d8: 0x92b46982  lbu         $s4, 0x6982($s5)
    ctx->pc = 0x3497d8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27010)));
    // 0x3497dc: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3497dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3497e0: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x3497e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x3497e4: 0xa2b46982  sb          $s4, 0x6982($s5)
    ctx->pc = 0x3497e4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27010), (uint8_t)GPR_U32(ctx, 20));
    // 0x3497e8: 0x92b46983  lbu         $s4, 0x6983($s5)
    ctx->pc = 0x3497e8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27011)));
    // 0x3497ec: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x3497ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x3497f0: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x3497f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x3497f4: 0xa2b46983  sb          $s4, 0x6983($s5)
    ctx->pc = 0x3497f4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27011), (uint8_t)GPR_U32(ctx, 20));
    // 0x3497f8: 0x92b46980  lbu         $s4, 0x6980($s5)
    ctx->pc = 0x3497f8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27008)));
    // 0x3497fc: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x3497fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349800: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349800u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349804: 0xa2b46980  sb          $s4, 0x6980($s5)
    ctx->pc = 0x349804u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27008), (uint8_t)GPR_U32(ctx, 20));
    // 0x349808: 0x92b46981  lbu         $s4, 0x6981($s5)
    ctx->pc = 0x349808u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27009)));
    // 0x34980c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34980cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349810: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349810u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349814: 0xa2b46981  sb          $s4, 0x6981($s5)
    ctx->pc = 0x349814u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27009), (uint8_t)GPR_U32(ctx, 20));
    // 0x349818: 0x92b46982  lbu         $s4, 0x6982($s5)
    ctx->pc = 0x349818u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27010)));
    // 0x34981c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34981cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349820: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349820u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349824: 0xa2b46982  sb          $s4, 0x6982($s5)
    ctx->pc = 0x349824u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27010), (uint8_t)GPR_U32(ctx, 20));
    // 0x349828: 0x92b46983  lbu         $s4, 0x6983($s5)
    ctx->pc = 0x349828u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27011)));
    // 0x34982c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34982cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349830: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349830u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349834: 0xa2b46983  sb          $s4, 0x6983($s5)
    ctx->pc = 0x349834u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27011), (uint8_t)GPR_U32(ctx, 20));
    // 0x349838: 0x92b4697f  lbu         $s4, 0x697F($s5)
    ctx->pc = 0x349838u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27007)));
    // 0x34983c: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x34983cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349840: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349840u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349844: 0xa2b4697f  sb          $s4, 0x697F($s5)
    ctx->pc = 0x349844u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27007), (uint8_t)GPR_U32(ctx, 20));
    // 0x349848: 0x92b46985  lbu         $s4, 0x6985($s5)
    ctx->pc = 0x349848u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27013)));
    // 0x34984c: 0x289a024  and         $s4, $s4, $t1
    ctx->pc = 0x34984cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x349850: 0x28aa025  or          $s4, $s4, $t2
    ctx->pc = 0x349850u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 10));
    // 0x349854: 0xa2b46985  sb          $s4, 0x6985($s5)
    ctx->pc = 0x349854u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27013), (uint8_t)GPR_U32(ctx, 20));
    // 0x349858: 0x92b46985  lbu         $s4, 0x6985($s5)
    ctx->pc = 0x349858u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27013)));
    // 0x34985c: 0x297a024  and         $s4, $s4, $s7
    ctx->pc = 0x34985cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 23));
    // 0x349860: 0x288a025  or          $s4, $s4, $t0
    ctx->pc = 0x349860u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 8));
    // 0x349864: 0xa2b46985  sb          $s4, 0x6985($s5)
    ctx->pc = 0x349864u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27013), (uint8_t)GPR_U32(ctx, 20));
    // 0x349868: 0x92b46984  lbu         $s4, 0x6984($s5)
    ctx->pc = 0x349868u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27012)));
    // 0x34986c: 0x297a024  and         $s4, $s4, $s7
    ctx->pc = 0x34986cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 23));
    // 0x349870: 0x288a025  or          $s4, $s4, $t0
    ctx->pc = 0x349870u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 8));
    // 0x349874: 0xa2b46984  sb          $s4, 0x6984($s5)
    ctx->pc = 0x349874u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27012), (uint8_t)GPR_U32(ctx, 20));
    // 0x349878: 0x92b46984  lbu         $s4, 0x6984($s5)
    ctx->pc = 0x349878u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27012)));
    // 0x34987c: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x34987cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x349880: 0x28ca025  or          $s4, $s4, $t4
    ctx->pc = 0x349880u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 12));
    // 0x349884: 0xa2b46984  sb          $s4, 0x6984($s5)
    ctx->pc = 0x349884u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27012), (uint8_t)GPR_U32(ctx, 20));
    // 0x349888: 0x92b46977  lbu         $s4, 0x6977($s5)
    ctx->pc = 0x349888u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26999)));
    // 0x34988c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34988cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349890: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349890u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349894: 0xa2b46977  sb          $s4, 0x6977($s5)
    ctx->pc = 0x349894u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26999), (uint8_t)GPR_U32(ctx, 20));
    // 0x349898: 0x92b46976  lbu         $s4, 0x6976($s5)
    ctx->pc = 0x349898u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26998)));
    // 0x34989c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34989cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x3498a0: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x3498a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x3498a4: 0xa2b46976  sb          $s4, 0x6976($s5)
    ctx->pc = 0x3498a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26998), (uint8_t)GPR_U32(ctx, 20));
    // 0x3498a8: 0x92b46986  lbu         $s4, 0x6986($s5)
    ctx->pc = 0x3498a8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27014)));
    // 0x3498ac: 0x292a024  and         $s4, $s4, $s2
    ctx->pc = 0x3498acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x3498b0: 0x293a025  or          $s4, $s4, $s3
    ctx->pc = 0x3498b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
    // 0x3498b4: 0xa2b46986  sb          $s4, 0x6986($s5)
    ctx->pc = 0x3498b4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27014), (uint8_t)GPR_U32(ctx, 20));
    // 0x3498b8: 0x92b46986  lbu         $s4, 0x6986($s5)
    ctx->pc = 0x3498b8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27014)));
    // 0x3498bc: 0x29ea024  and         $s4, $s4, $fp
    ctx->pc = 0x3498bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 30));
    // 0x3498c0: 0x285a025  or          $s4, $s4, $a1
    ctx->pc = 0x3498c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 5));
    // 0x3498c4: 0xa2b46986  sb          $s4, 0x6986($s5)
    ctx->pc = 0x3498c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27014), (uint8_t)GPR_U32(ctx, 20));
    // 0x3498c8: 0x92b66986  lbu         $s6, 0x6986($s5)
    ctx->pc = 0x3498c8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27014)));
    // 0x3498cc: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x3498ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x3498d0: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x3498d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3498d4: 0x284a025  or          $s4, $s4, $a0
    ctx->pc = 0x3498d4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 4));
    // 0x3498d8: 0xa2b46986  sb          $s4, 0x6986($s5)
    ctx->pc = 0x3498d8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27014), (uint8_t)GPR_U32(ctx, 20));
    // 0x3498dc: 0x92b66986  lbu         $s6, 0x6986($s5)
    ctx->pc = 0x3498dcu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27014)));
    // 0x3498e0: 0x2414fff7  addiu       $s4, $zero, -0x9
    ctx->pc = 0x3498e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x3498e4: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x3498e4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3498e8: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x3498e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3498ec: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x3498ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x3498f0: 0xa2b46986  sb          $s4, 0x6986($s5)
    ctx->pc = 0x3498f0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27014), (uint8_t)GPR_U32(ctx, 20));
    // 0x3498f4: 0x92b66986  lbu         $s6, 0x6986($s5)
    ctx->pc = 0x3498f4u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27014)));
    // 0x3498f8: 0x2414ffef  addiu       $s4, $zero, -0x11
    ctx->pc = 0x3498f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x3498fc: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x3498fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349900: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x349900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x349904: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349904u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x349908: 0xa2b46986  sb          $s4, 0x6986($s5)
    ctx->pc = 0x349908u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27014), (uint8_t)GPR_U32(ctx, 20));
    // 0x34990c: 0x92b66986  lbu         $s6, 0x6986($s5)
    ctx->pc = 0x34990cu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27014)));
    // 0x349910: 0x2414ffdf  addiu       $s4, $zero, -0x21
    ctx->pc = 0x349910u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x349914: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x349914u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349918: 0x283a025  or          $s4, $s4, $v1
    ctx->pc = 0x349918u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 3));
    // 0x34991c: 0xa2b46986  sb          $s4, 0x6986($s5)
    ctx->pc = 0x34991cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27014), (uint8_t)GPR_U32(ctx, 20));
    // 0x349920: 0x92b66986  lbu         $s6, 0x6986($s5)
    ctx->pc = 0x349920u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27014)));
    // 0x349924: 0x2414ffbf  addiu       $s4, $zero, -0x41
    ctx->pc = 0x349924u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x349928: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x349928u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x34992c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x34992cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x349930: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349930u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x349934: 0xa2b46986  sb          $s4, 0x6986($s5)
    ctx->pc = 0x349934u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27014), (uint8_t)GPR_U32(ctx, 20));
    // 0x349938: 0x92b46986  lbu         $s4, 0x6986($s5)
    ctx->pc = 0x349938u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27014)));
    // 0x34993c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34993cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349940: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349940u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349944: 0xa2b46986  sb          $s4, 0x6986($s5)
    ctx->pc = 0x349944u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27014), (uint8_t)GPR_U32(ctx, 20));
    // 0x349948: 0x92b46988  lbu         $s4, 0x6988($s5)
    ctx->pc = 0x349948u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27016)));
    // 0x34994c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34994cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349950: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349950u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349954: 0xa2b46988  sb          $s4, 0x6988($s5)
    ctx->pc = 0x349954u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27016), (uint8_t)GPR_U32(ctx, 20));
    // 0x349958: 0x92b46987  lbu         $s4, 0x6987($s5)
    ctx->pc = 0x349958u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27015)));
    // 0x34995c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x34995cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349960: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349960u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349964: 0xa2b46987  sb          $s4, 0x6987($s5)
    ctx->pc = 0x349964u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27015), (uint8_t)GPR_U32(ctx, 20));
    // 0x349968: 0x92b4698b  lbu         $s4, 0x698B($s5)
    ctx->pc = 0x349968u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27019)));
    // 0x34996c: 0x292a024  and         $s4, $s4, $s2
    ctx->pc = 0x34996cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x349970: 0x293a025  or          $s4, $s4, $s3
    ctx->pc = 0x349970u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
    // 0x349974: 0xa2b4698b  sb          $s4, 0x698B($s5)
    ctx->pc = 0x349974u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27019), (uint8_t)GPR_U32(ctx, 20));
    // 0x349978: 0x92b66989  lbu         $s6, 0x6989($s5)
    ctx->pc = 0x349978u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27017)));
    // 0x34997c: 0x2414ffdf  addiu       $s4, $zero, -0x21
    ctx->pc = 0x34997cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x349980: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x349980u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349984: 0x283a025  or          $s4, $s4, $v1
    ctx->pc = 0x349984u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 3));
    // 0x349988: 0xa2b46989  sb          $s4, 0x6989($s5)
    ctx->pc = 0x349988u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27017), (uint8_t)GPR_U32(ctx, 20));
    // 0x34998c: 0x92b4698b  lbu         $s4, 0x698B($s5)
    ctx->pc = 0x34998cu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27019)));
    // 0x349990: 0x29ea024  and         $s4, $s4, $fp
    ctx->pc = 0x349990u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 30));
    // 0x349994: 0x285a025  or          $s4, $s4, $a1
    ctx->pc = 0x349994u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 5));
    // 0x349998: 0xa2b4698b  sb          $s4, 0x698B($s5)
    ctx->pc = 0x349998u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27019), (uint8_t)GPR_U32(ctx, 20));
    // 0x34999c: 0x92b6698b  lbu         $s6, 0x698B($s5)
    ctx->pc = 0x34999cu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27019)));
    // 0x3499a0: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x3499a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x3499a4: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x3499a4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3499a8: 0x284a025  or          $s4, $s4, $a0
    ctx->pc = 0x3499a8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 4));
    // 0x3499ac: 0xa2b4698b  sb          $s4, 0x698B($s5)
    ctx->pc = 0x3499acu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27019), (uint8_t)GPR_U32(ctx, 20));
    // 0x3499b0: 0x92b46989  lbu         $s4, 0x6989($s5)
    ctx->pc = 0x3499b0u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27017)));
    // 0x3499b4: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x3499b4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x3499b8: 0x28ca025  or          $s4, $s4, $t4
    ctx->pc = 0x3499b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 12));
    // 0x3499bc: 0xa2b46989  sb          $s4, 0x6989($s5)
    ctx->pc = 0x3499bcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27017), (uint8_t)GPR_U32(ctx, 20));
    // 0x3499c0: 0x92b46994  lbu         $s4, 0x6994($s5)
    ctx->pc = 0x3499c0u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27028)));
    // 0x3499c4: 0x292a024  and         $s4, $s4, $s2
    ctx->pc = 0x3499c4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x3499c8: 0x293a025  or          $s4, $s4, $s3
    ctx->pc = 0x3499c8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
    // 0x3499cc: 0xa2b46994  sb          $s4, 0x6994($s5)
    ctx->pc = 0x3499ccu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27028), (uint8_t)GPR_U32(ctx, 20));
    // 0x3499d0: 0x92b66994  lbu         $s6, 0x6994($s5)
    ctx->pc = 0x3499d0u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27028)));
    // 0x3499d4: 0x2414ffe1  addiu       $s4, $zero, -0x1F
    ctx->pc = 0x3499d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
    // 0x3499d8: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x3499d8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3499dc: 0x291a025  or          $s4, $s4, $s1
    ctx->pc = 0x3499dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 17));
    // 0x3499e0: 0xa2b46994  sb          $s4, 0x6994($s5)
    ctx->pc = 0x3499e0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27028), (uint8_t)GPR_U32(ctx, 20));
    // 0x3499e4: 0x92b66994  lbu         $s6, 0x6994($s5)
    ctx->pc = 0x3499e4u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27028)));
    // 0x3499e8: 0x2414ff1f  addiu       $s4, $zero, -0xE1
    ctx->pc = 0x3499e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967071));
    // 0x3499ec: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x3499ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x3499f0: 0x290a025  or          $s4, $s4, $s0
    ctx->pc = 0x3499f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 16));
    // 0x3499f4: 0xa2b46994  sb          $s4, 0x6994($s5)
    ctx->pc = 0x3499f4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27028), (uint8_t)GPR_U32(ctx, 20));
    // 0x3499f8: 0x92b66995  lbu         $s6, 0x6995($s5)
    ctx->pc = 0x3499f8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27029)));
    // 0x3499fc: 0x2414fffc  addiu       $s4, $zero, -0x4
    ctx->pc = 0x3499fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x349a00: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x349a00u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349a04: 0x30140003  andi        $s4, $zero, 0x3
    ctx->pc = 0x349a04u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x349a08: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349a08u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x349a0c: 0xa2b46995  sb          $s4, 0x6995($s5)
    ctx->pc = 0x349a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27029), (uint8_t)GPR_U32(ctx, 20));
    // 0x349a10: 0x92b66995  lbu         $s6, 0x6995($s5)
    ctx->pc = 0x349a10u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27029)));
    // 0x349a14: 0x2414fff3  addiu       $s4, $zero, -0xD
    ctx->pc = 0x349a14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x349a18: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x349a18u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349a1c: 0x299a025  or          $s4, $s4, $t9
    ctx->pc = 0x349a1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 25));
    // 0x349a20: 0xa2b46995  sb          $s4, 0x6995($s5)
    ctx->pc = 0x349a20u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27029), (uint8_t)GPR_U32(ctx, 20));
    // 0x349a24: 0x92b46996  lbu         $s4, 0x6996($s5)
    ctx->pc = 0x349a24u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27030)));
    // 0x349a28: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349a28u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349a2c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349a2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349a30: 0xa2b46996  sb          $s4, 0x6996($s5)
    ctx->pc = 0x349a30u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27030), (uint8_t)GPR_U32(ctx, 20));
    // 0x349a34: 0x92b46997  lbu         $s4, 0x6997($s5)
    ctx->pc = 0x349a34u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27031)));
    // 0x349a38: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349a38u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349a3c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349a3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349a40: 0xa2b46997  sb          $s4, 0x6997($s5)
    ctx->pc = 0x349a40u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27031), (uint8_t)GPR_U32(ctx, 20));
    // 0x349a44: 0x92b46996  lbu         $s4, 0x6996($s5)
    ctx->pc = 0x349a44u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27030)));
    // 0x349a48: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349a48u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349a4c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349a4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349a50: 0xa2b46996  sb          $s4, 0x6996($s5)
    ctx->pc = 0x349a50u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27030), (uint8_t)GPR_U32(ctx, 20));
    // 0x349a54: 0x92b46997  lbu         $s4, 0x6997($s5)
    ctx->pc = 0x349a54u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27031)));
    // 0x349a58: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349a58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349a5c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349a5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349a60: 0xa2b46997  sb          $s4, 0x6997($s5)
    ctx->pc = 0x349a60u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27031), (uint8_t)GPR_U32(ctx, 20));
    // 0x349a64: 0x92b46998  lbu         $s4, 0x6998($s5)
    ctx->pc = 0x349a64u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27032)));
    // 0x349a68: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349a68u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349a6c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349a6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349a70: 0xa2b46998  sb          $s4, 0x6998($s5)
    ctx->pc = 0x349a70u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27032), (uint8_t)GPR_U32(ctx, 20));
    // 0x349a74: 0x92b46999  lbu         $s4, 0x6999($s5)
    ctx->pc = 0x349a74u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27033)));
    // 0x349a78: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349a78u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349a7c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349a7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349a80: 0xa2b46999  sb          $s4, 0x6999($s5)
    ctx->pc = 0x349a80u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27033), (uint8_t)GPR_U32(ctx, 20));
    // 0x349a84: 0x92b4699a  lbu         $s4, 0x699A($s5)
    ctx->pc = 0x349a84u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27034)));
    // 0x349a88: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349a88u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349a8c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349a8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349a90: 0xa2b4699a  sb          $s4, 0x699A($s5)
    ctx->pc = 0x349a90u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27034), (uint8_t)GPR_U32(ctx, 20));
    // 0x349a94: 0x92b4699b  lbu         $s4, 0x699B($s5)
    ctx->pc = 0x349a94u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27035)));
    // 0x349a98: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349a98u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349a9c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349a9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349aa0: 0xa2b4699b  sb          $s4, 0x699B($s5)
    ctx->pc = 0x349aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27035), (uint8_t)GPR_U32(ctx, 20));
    // 0x349aa4: 0x92b46998  lbu         $s4, 0x6998($s5)
    ctx->pc = 0x349aa4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27032)));
    // 0x349aa8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349aa8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349aac: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349aacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349ab0: 0xa2b46998  sb          $s4, 0x6998($s5)
    ctx->pc = 0x349ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27032), (uint8_t)GPR_U32(ctx, 20));
    // 0x349ab4: 0x92b46999  lbu         $s4, 0x6999($s5)
    ctx->pc = 0x349ab4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27033)));
    // 0x349ab8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349ab8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349abc: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349abcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349ac0: 0xa2b46999  sb          $s4, 0x6999($s5)
    ctx->pc = 0x349ac0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27033), (uint8_t)GPR_U32(ctx, 20));
    // 0x349ac4: 0x92b4699a  lbu         $s4, 0x699A($s5)
    ctx->pc = 0x349ac4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27034)));
    // 0x349ac8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349ac8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349acc: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349accu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349ad0: 0xa2b4699a  sb          $s4, 0x699A($s5)
    ctx->pc = 0x349ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27034), (uint8_t)GPR_U32(ctx, 20));
    // 0x349ad4: 0x92b4699b  lbu         $s4, 0x699B($s5)
    ctx->pc = 0x349ad4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27035)));
    // 0x349ad8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349ad8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349adc: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349adcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349ae0: 0xa2b4699b  sb          $s4, 0x699B($s5)
    ctx->pc = 0x349ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27035), (uint8_t)GPR_U32(ctx, 20));
    // 0x349ae4: 0x92b4699c  lbu         $s4, 0x699C($s5)
    ctx->pc = 0x349ae4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27036)));
    // 0x349ae8: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349ae8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349aec: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349aecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349af0: 0xa2b4699c  sb          $s4, 0x699C($s5)
    ctx->pc = 0x349af0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27036), (uint8_t)GPR_U32(ctx, 20));
    // 0x349af4: 0x92b4699d  lbu         $s4, 0x699D($s5)
    ctx->pc = 0x349af4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27037)));
    // 0x349af8: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349af8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349afc: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349afcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349b00: 0xa2b4699d  sb          $s4, 0x699D($s5)
    ctx->pc = 0x349b00u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27037), (uint8_t)GPR_U32(ctx, 20));
    // 0x349b04: 0x92b4699e  lbu         $s4, 0x699E($s5)
    ctx->pc = 0x349b04u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27038)));
    // 0x349b08: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349b08u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349b0c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349b0cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349b10: 0xa2b4699e  sb          $s4, 0x699E($s5)
    ctx->pc = 0x349b10u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27038), (uint8_t)GPR_U32(ctx, 20));
    // 0x349b14: 0x92b4699f  lbu         $s4, 0x699F($s5)
    ctx->pc = 0x349b14u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27039)));
    // 0x349b18: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349b18u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349b1c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349b1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349b20: 0xa2b4699f  sb          $s4, 0x699F($s5)
    ctx->pc = 0x349b20u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27039), (uint8_t)GPR_U32(ctx, 20));
    // 0x349b24: 0x92b4699c  lbu         $s4, 0x699C($s5)
    ctx->pc = 0x349b24u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27036)));
    // 0x349b28: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349b28u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349b2c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349b2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349b30: 0xa2b4699c  sb          $s4, 0x699C($s5)
    ctx->pc = 0x349b30u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27036), (uint8_t)GPR_U32(ctx, 20));
    // 0x349b34: 0x92b4699d  lbu         $s4, 0x699D($s5)
    ctx->pc = 0x349b34u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27037)));
    // 0x349b38: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349b38u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349b3c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349b3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349b40: 0xa2b4699d  sb          $s4, 0x699D($s5)
    ctx->pc = 0x349b40u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27037), (uint8_t)GPR_U32(ctx, 20));
    // 0x349b44: 0x92b4699e  lbu         $s4, 0x699E($s5)
    ctx->pc = 0x349b44u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27038)));
    // 0x349b48: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349b48u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349b4c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349b4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349b50: 0xa2b4699e  sb          $s4, 0x699E($s5)
    ctx->pc = 0x349b50u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27038), (uint8_t)GPR_U32(ctx, 20));
    // 0x349b54: 0x92b4699f  lbu         $s4, 0x699F($s5)
    ctx->pc = 0x349b54u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27039)));
    // 0x349b58: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349b58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349b5c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349b5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349b60: 0xa2b4699f  sb          $s4, 0x699F($s5)
    ctx->pc = 0x349b60u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27039), (uint8_t)GPR_U32(ctx, 20));
    // 0x349b64: 0x92b469a0  lbu         $s4, 0x69A0($s5)
    ctx->pc = 0x349b64u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27040)));
    // 0x349b68: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349b68u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349b6c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349b6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349b70: 0xa2b469a0  sb          $s4, 0x69A0($s5)
    ctx->pc = 0x349b70u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27040), (uint8_t)GPR_U32(ctx, 20));
    // 0x349b74: 0x92b469a1  lbu         $s4, 0x69A1($s5)
    ctx->pc = 0x349b74u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27041)));
    // 0x349b78: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349b78u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349b7c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349b7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349b80: 0xa2b469a1  sb          $s4, 0x69A1($s5)
    ctx->pc = 0x349b80u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27041), (uint8_t)GPR_U32(ctx, 20));
    // 0x349b84: 0x92b469a2  lbu         $s4, 0x69A2($s5)
    ctx->pc = 0x349b84u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27042)));
    // 0x349b88: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349b88u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349b8c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349b8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349b90: 0xa2b469a2  sb          $s4, 0x69A2($s5)
    ctx->pc = 0x349b90u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27042), (uint8_t)GPR_U32(ctx, 20));
    // 0x349b94: 0x92b469a3  lbu         $s4, 0x69A3($s5)
    ctx->pc = 0x349b94u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27043)));
    // 0x349b98: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349b98u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349b9c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349b9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349ba0: 0xa2b469a3  sb          $s4, 0x69A3($s5)
    ctx->pc = 0x349ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27043), (uint8_t)GPR_U32(ctx, 20));
    // 0x349ba4: 0x92b469a0  lbu         $s4, 0x69A0($s5)
    ctx->pc = 0x349ba4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27040)));
    // 0x349ba8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349ba8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349bac: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349bacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349bb0: 0xa2b469a0  sb          $s4, 0x69A0($s5)
    ctx->pc = 0x349bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27040), (uint8_t)GPR_U32(ctx, 20));
    // 0x349bb4: 0x92b469a1  lbu         $s4, 0x69A1($s5)
    ctx->pc = 0x349bb4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27041)));
    // 0x349bb8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349bb8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349bbc: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349bbcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349bc0: 0xa2b469a1  sb          $s4, 0x69A1($s5)
    ctx->pc = 0x349bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27041), (uint8_t)GPR_U32(ctx, 20));
    // 0x349bc4: 0x92b469b1  lbu         $s4, 0x69B1($s5)
    ctx->pc = 0x349bc4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27057)));
    // 0x349bc8: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x349bc8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x349bcc: 0x28ca025  or          $s4, $s4, $t4
    ctx->pc = 0x349bccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 12));
    // 0x349bd0: 0xa2b469b1  sb          $s4, 0x69B1($s5)
    ctx->pc = 0x349bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27057), (uint8_t)GPR_U32(ctx, 20));
    // 0x349bd4: 0x92b469a4  lbu         $s4, 0x69A4($s5)
    ctx->pc = 0x349bd4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27044)));
    // 0x349bd8: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349bd8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349bdc: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349bdcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349be0: 0xa2b469a4  sb          $s4, 0x69A4($s5)
    ctx->pc = 0x349be0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27044), (uint8_t)GPR_U32(ctx, 20));
    // 0x349be4: 0x92b469a5  lbu         $s4, 0x69A5($s5)
    ctx->pc = 0x349be4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27045)));
    // 0x349be8: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349be8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349bec: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349becu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349bf0: 0xa2b469a5  sb          $s4, 0x69A5($s5)
    ctx->pc = 0x349bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27045), (uint8_t)GPR_U32(ctx, 20));
    // 0x349bf4: 0x92b469a6  lbu         $s4, 0x69A6($s5)
    ctx->pc = 0x349bf4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27046)));
    // 0x349bf8: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349bf8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349bfc: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349bfcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349c00: 0xa2b469a6  sb          $s4, 0x69A6($s5)
    ctx->pc = 0x349c00u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27046), (uint8_t)GPR_U32(ctx, 20));
    // 0x349c04: 0x92b469a7  lbu         $s4, 0x69A7($s5)
    ctx->pc = 0x349c04u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27047)));
    // 0x349c08: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349c08u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349c0c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349c0cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349c10: 0xa2b469a7  sb          $s4, 0x69A7($s5)
    ctx->pc = 0x349c10u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27047), (uint8_t)GPR_U32(ctx, 20));
    // 0x349c14: 0x92b469a4  lbu         $s4, 0x69A4($s5)
    ctx->pc = 0x349c14u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27044)));
    // 0x349c18: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349c18u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349c1c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349c1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349c20: 0xa2b469a4  sb          $s4, 0x69A4($s5)
    ctx->pc = 0x349c20u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27044), (uint8_t)GPR_U32(ctx, 20));
    // 0x349c24: 0x92b469a5  lbu         $s4, 0x69A5($s5)
    ctx->pc = 0x349c24u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27045)));
    // 0x349c28: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349c28u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349c2c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349c2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349c30: 0xa2b469a5  sb          $s4, 0x69A5($s5)
    ctx->pc = 0x349c30u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27045), (uint8_t)GPR_U32(ctx, 20));
    // 0x349c34: 0x92b469a6  lbu         $s4, 0x69A6($s5)
    ctx->pc = 0x349c34u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27046)));
    // 0x349c38: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349c38u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349c3c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349c3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349c40: 0xa2b469a6  sb          $s4, 0x69A6($s5)
    ctx->pc = 0x349c40u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27046), (uint8_t)GPR_U32(ctx, 20));
    // 0x349c44: 0x92b469a7  lbu         $s4, 0x69A7($s5)
    ctx->pc = 0x349c44u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27047)));
    // 0x349c48: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349c48u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349c4c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349c4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349c50: 0xa2b469a7  sb          $s4, 0x69A7($s5)
    ctx->pc = 0x349c50u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27047), (uint8_t)GPR_U32(ctx, 20));
    // 0x349c54: 0x92b469a8  lbu         $s4, 0x69A8($s5)
    ctx->pc = 0x349c54u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27048)));
    // 0x349c58: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349c58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349c5c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349c5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349c60: 0xa2b469a8  sb          $s4, 0x69A8($s5)
    ctx->pc = 0x349c60u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27048), (uint8_t)GPR_U32(ctx, 20));
    // 0x349c64: 0x92b469a9  lbu         $s4, 0x69A9($s5)
    ctx->pc = 0x349c64u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27049)));
    // 0x349c68: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349c68u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349c6c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349c6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349c70: 0xa2b469a9  sb          $s4, 0x69A9($s5)
    ctx->pc = 0x349c70u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27049), (uint8_t)GPR_U32(ctx, 20));
    // 0x349c74: 0x92b469aa  lbu         $s4, 0x69AA($s5)
    ctx->pc = 0x349c74u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27050)));
    // 0x349c78: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349c78u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349c7c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349c7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349c80: 0xa2b469aa  sb          $s4, 0x69AA($s5)
    ctx->pc = 0x349c80u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27050), (uint8_t)GPR_U32(ctx, 20));
    // 0x349c84: 0x92b469b0  lbu         $s4, 0x69B0($s5)
    ctx->pc = 0x349c84u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27056)));
    // 0x349c88: 0x289a024  and         $s4, $s4, $t1
    ctx->pc = 0x349c88u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x349c8c: 0x28aa025  or          $s4, $s4, $t2
    ctx->pc = 0x349c8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 10));
    // 0x349c90: 0xa2b469b0  sb          $s4, 0x69B0($s5)
    ctx->pc = 0x349c90u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27056), (uint8_t)GPR_U32(ctx, 20));
    // 0x349c94: 0x92b469a8  lbu         $s4, 0x69A8($s5)
    ctx->pc = 0x349c94u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27048)));
    // 0x349c98: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349c98u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349c9c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349c9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349ca0: 0xa2b469a8  sb          $s4, 0x69A8($s5)
    ctx->pc = 0x349ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27048), (uint8_t)GPR_U32(ctx, 20));
    // 0x349ca4: 0x92b469a9  lbu         $s4, 0x69A9($s5)
    ctx->pc = 0x349ca4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27049)));
    // 0x349ca8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349ca8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349cac: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349cacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349cb0: 0xa2b469a9  sb          $s4, 0x69A9($s5)
    ctx->pc = 0x349cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27049), (uint8_t)GPR_U32(ctx, 20));
    // 0x349cb4: 0x92b469aa  lbu         $s4, 0x69AA($s5)
    ctx->pc = 0x349cb4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27050)));
    // 0x349cb8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349cb8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349cbc: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349cbcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349cc0: 0xa2b469aa  sb          $s4, 0x69AA($s5)
    ctx->pc = 0x349cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27050), (uint8_t)GPR_U32(ctx, 20));
    // 0x349cc4: 0x92b469ab  lbu         $s4, 0x69AB($s5)
    ctx->pc = 0x349cc4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27051)));
    // 0x349cc8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349cc8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349ccc: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349cccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349cd0: 0xa2b469ab  sb          $s4, 0x69AB($s5)
    ctx->pc = 0x349cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27051), (uint8_t)GPR_U32(ctx, 20));
    // 0x349cd4: 0x92b469ac  lbu         $s4, 0x69AC($s5)
    ctx->pc = 0x349cd4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27052)));
    // 0x349cd8: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349cd8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349cdc: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349cdcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349ce0: 0xa2b469ac  sb          $s4, 0x69AC($s5)
    ctx->pc = 0x349ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27052), (uint8_t)GPR_U32(ctx, 20));
    // 0x349ce4: 0x92b469ad  lbu         $s4, 0x69AD($s5)
    ctx->pc = 0x349ce4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27053)));
    // 0x349ce8: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349ce8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349cec: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349cecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349cf0: 0xa2b469ad  sb          $s4, 0x69AD($s5)
    ctx->pc = 0x349cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27053), (uint8_t)GPR_U32(ctx, 20));
    // 0x349cf4: 0x92b469ae  lbu         $s4, 0x69AE($s5)
    ctx->pc = 0x349cf4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27054)));
    // 0x349cf8: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349cf8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349cfc: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349cfcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349d00: 0xa2b469ae  sb          $s4, 0x69AE($s5)
    ctx->pc = 0x349d00u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27054), (uint8_t)GPR_U32(ctx, 20));
    // 0x349d04: 0x92b469af  lbu         $s4, 0x69AF($s5)
    ctx->pc = 0x349d04u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27055)));
    // 0x349d08: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349d08u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349d0c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349d0cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349d10: 0xa2b469af  sb          $s4, 0x69AF($s5)
    ctx->pc = 0x349d10u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27055), (uint8_t)GPR_U32(ctx, 20));
    // 0x349d14: 0x92b469ac  lbu         $s4, 0x69AC($s5)
    ctx->pc = 0x349d14u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27052)));
    // 0x349d18: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349d18u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349d1c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349d1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349d20: 0xa2b469ac  sb          $s4, 0x69AC($s5)
    ctx->pc = 0x349d20u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27052), (uint8_t)GPR_U32(ctx, 20));
    // 0x349d24: 0x92b469ad  lbu         $s4, 0x69AD($s5)
    ctx->pc = 0x349d24u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27053)));
    // 0x349d28: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349d28u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349d2c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349d2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349d30: 0xa2b469ad  sb          $s4, 0x69AD($s5)
    ctx->pc = 0x349d30u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27053), (uint8_t)GPR_U32(ctx, 20));
    // 0x349d34: 0x92b469ae  lbu         $s4, 0x69AE($s5)
    ctx->pc = 0x349d34u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27054)));
    // 0x349d38: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349d38u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349d3c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349d3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349d40: 0xa2b469ae  sb          $s4, 0x69AE($s5)
    ctx->pc = 0x349d40u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27054), (uint8_t)GPR_U32(ctx, 20));
    // 0x349d44: 0x92b469af  lbu         $s4, 0x69AF($s5)
    ctx->pc = 0x349d44u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27055)));
    // 0x349d48: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349d48u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349d4c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349d4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349d50: 0xa2b469af  sb          $s4, 0x69AF($s5)
    ctx->pc = 0x349d50u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27055), (uint8_t)GPR_U32(ctx, 20));
    // 0x349d54: 0x92b469ab  lbu         $s4, 0x69AB($s5)
    ctx->pc = 0x349d54u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27051)));
    // 0x349d58: 0x28fa024  and         $s4, $s4, $t7
    ctx->pc = 0x349d58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x349d5c: 0x287a025  or          $s4, $s4, $a3
    ctx->pc = 0x349d5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x349d60: 0xa2b469ab  sb          $s4, 0x69AB($s5)
    ctx->pc = 0x349d60u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27051), (uint8_t)GPR_U32(ctx, 20));
    // 0x349d64: 0x92b469b1  lbu         $s4, 0x69B1($s5)
    ctx->pc = 0x349d64u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27057)));
    // 0x349d68: 0x289a024  and         $s4, $s4, $t1
    ctx->pc = 0x349d68u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x349d6c: 0x28aa025  or          $s4, $s4, $t2
    ctx->pc = 0x349d6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 10));
    // 0x349d70: 0xa2b469b1  sb          $s4, 0x69B1($s5)
    ctx->pc = 0x349d70u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27057), (uint8_t)GPR_U32(ctx, 20));
    // 0x349d74: 0x92b469b1  lbu         $s4, 0x69B1($s5)
    ctx->pc = 0x349d74u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27057)));
    // 0x349d78: 0x297a024  and         $s4, $s4, $s7
    ctx->pc = 0x349d78u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 23));
    // 0x349d7c: 0x288a025  or          $s4, $s4, $t0
    ctx->pc = 0x349d7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 8));
    // 0x349d80: 0xa2b469b1  sb          $s4, 0x69B1($s5)
    ctx->pc = 0x349d80u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27057), (uint8_t)GPR_U32(ctx, 20));
    // 0x349d84: 0x92b469b0  lbu         $s4, 0x69B0($s5)
    ctx->pc = 0x349d84u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27056)));
    // 0x349d88: 0x297a024  and         $s4, $s4, $s7
    ctx->pc = 0x349d88u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 23));
    // 0x349d8c: 0x288a025  or          $s4, $s4, $t0
    ctx->pc = 0x349d8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 8));
    // 0x349d90: 0xa2b469b0  sb          $s4, 0x69B0($s5)
    ctx->pc = 0x349d90u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27056), (uint8_t)GPR_U32(ctx, 20));
    // 0x349d94: 0x92b469b0  lbu         $s4, 0x69B0($s5)
    ctx->pc = 0x349d94u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27056)));
    // 0x349d98: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x349d98u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x349d9c: 0x28ca025  or          $s4, $s4, $t4
    ctx->pc = 0x349d9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 12));
    // 0x349da0: 0xa2b469b0  sb          $s4, 0x69B0($s5)
    ctx->pc = 0x349da0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27056), (uint8_t)GPR_U32(ctx, 20));
    // 0x349da4: 0x92b469a3  lbu         $s4, 0x69A3($s5)
    ctx->pc = 0x349da4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27043)));
    // 0x349da8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349da8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349dac: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349dacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349db0: 0xa2b469a3  sb          $s4, 0x69A3($s5)
    ctx->pc = 0x349db0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27043), (uint8_t)GPR_U32(ctx, 20));
    // 0x349db4: 0x92b469a2  lbu         $s4, 0x69A2($s5)
    ctx->pc = 0x349db4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27042)));
    // 0x349db8: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349db8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349dbc: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349dbcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349dc0: 0xa2b469a2  sb          $s4, 0x69A2($s5)
    ctx->pc = 0x349dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27042), (uint8_t)GPR_U32(ctx, 20));
    // 0x349dc4: 0x92b469b2  lbu         $s4, 0x69B2($s5)
    ctx->pc = 0x349dc4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27058)));
    // 0x349dc8: 0x292a024  and         $s4, $s4, $s2
    ctx->pc = 0x349dc8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x349dcc: 0x293a025  or          $s4, $s4, $s3
    ctx->pc = 0x349dccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
    // 0x349dd0: 0xa2b469b2  sb          $s4, 0x69B2($s5)
    ctx->pc = 0x349dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27058), (uint8_t)GPR_U32(ctx, 20));
    // 0x349dd4: 0x92b469b2  lbu         $s4, 0x69B2($s5)
    ctx->pc = 0x349dd4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27058)));
    // 0x349dd8: 0x29ea024  and         $s4, $s4, $fp
    ctx->pc = 0x349dd8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 30));
    // 0x349ddc: 0x285a025  or          $s4, $s4, $a1
    ctx->pc = 0x349ddcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 5));
    // 0x349de0: 0xa2b469b2  sb          $s4, 0x69B2($s5)
    ctx->pc = 0x349de0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27058), (uint8_t)GPR_U32(ctx, 20));
    // 0x349de4: 0x92b669b2  lbu         $s6, 0x69B2($s5)
    ctx->pc = 0x349de4u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27058)));
    // 0x349de8: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x349de8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x349dec: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x349decu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349df0: 0x284a025  or          $s4, $s4, $a0
    ctx->pc = 0x349df0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 4));
    // 0x349df4: 0xa2b469b2  sb          $s4, 0x69B2($s5)
    ctx->pc = 0x349df4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27058), (uint8_t)GPR_U32(ctx, 20));
    // 0x349df8: 0x92b669b2  lbu         $s6, 0x69B2($s5)
    ctx->pc = 0x349df8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27058)));
    // 0x349dfc: 0x2414fff7  addiu       $s4, $zero, -0x9
    ctx->pc = 0x349dfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x349e00: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x349e00u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349e04: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x349e04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x349e08: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349e08u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x349e0c: 0xa2b469b2  sb          $s4, 0x69B2($s5)
    ctx->pc = 0x349e0cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27058), (uint8_t)GPR_U32(ctx, 20));
    // 0x349e10: 0x92b669b2  lbu         $s6, 0x69B2($s5)
    ctx->pc = 0x349e10u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27058)));
    // 0x349e14: 0x2414ffef  addiu       $s4, $zero, -0x11
    ctx->pc = 0x349e14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x349e18: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x349e18u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349e1c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x349e1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x349e20: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349e20u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x349e24: 0xa2b469b2  sb          $s4, 0x69B2($s5)
    ctx->pc = 0x349e24u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27058), (uint8_t)GPR_U32(ctx, 20));
    // 0x349e28: 0x92b669b2  lbu         $s6, 0x69B2($s5)
    ctx->pc = 0x349e28u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27058)));
    // 0x349e2c: 0x2414ffdf  addiu       $s4, $zero, -0x21
    ctx->pc = 0x349e2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x349e30: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x349e30u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349e34: 0x283a025  or          $s4, $s4, $v1
    ctx->pc = 0x349e34u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 3));
    // 0x349e38: 0xa2b469b2  sb          $s4, 0x69B2($s5)
    ctx->pc = 0x349e38u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27058), (uint8_t)GPR_U32(ctx, 20));
    // 0x349e3c: 0x92b669b2  lbu         $s6, 0x69B2($s5)
    ctx->pc = 0x349e3cu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27058)));
    // 0x349e40: 0x2414ffbf  addiu       $s4, $zero, -0x41
    ctx->pc = 0x349e40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x349e44: 0x2d4b024  and         $s6, $s6, $s4
    ctx->pc = 0x349e44u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349e48: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x349e48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x349e4c: 0x2d4a025  or          $s4, $s6, $s4
    ctx->pc = 0x349e4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) | GPR_U64(ctx, 20));
    // 0x349e50: 0xa2b469b2  sb          $s4, 0x69B2($s5)
    ctx->pc = 0x349e50u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27058), (uint8_t)GPR_U32(ctx, 20));
    // 0x349e54: 0x92b469b2  lbu         $s4, 0x69B2($s5)
    ctx->pc = 0x349e54u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27058)));
    // 0x349e58: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349e58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349e5c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349e5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349e60: 0xa2b469b2  sb          $s4, 0x69B2($s5)
    ctx->pc = 0x349e60u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27058), (uint8_t)GPR_U32(ctx, 20));
    // 0x349e64: 0x92b469b4  lbu         $s4, 0x69B4($s5)
    ctx->pc = 0x349e64u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27060)));
    // 0x349e68: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349e68u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349e6c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349e6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349e70: 0xa2b469b4  sb          $s4, 0x69B4($s5)
    ctx->pc = 0x349e70u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27060), (uint8_t)GPR_U32(ctx, 20));
    // 0x349e74: 0x92b469b3  lbu         $s4, 0x69B3($s5)
    ctx->pc = 0x349e74u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27059)));
    // 0x349e78: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x349e78u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x349e7c: 0x286a025  or          $s4, $s4, $a2
    ctx->pc = 0x349e7cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 6));
    // 0x349e80: 0xa2b469b3  sb          $s4, 0x69B3($s5)
    ctx->pc = 0x349e80u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27059), (uint8_t)GPR_U32(ctx, 20));
    // 0x349e84: 0x92b469b7  lbu         $s4, 0x69B7($s5)
    ctx->pc = 0x349e84u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27063)));
    // 0x349e88: 0x292a024  and         $s4, $s4, $s2
    ctx->pc = 0x349e88u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 18));
    // 0x349e8c: 0x293a025  or          $s4, $s4, $s3
    ctx->pc = 0x349e8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 19));
    // 0x349e90: 0xa2b469b7  sb          $s4, 0x69B7($s5)
    ctx->pc = 0x349e90u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27063), (uint8_t)GPR_U32(ctx, 20));
    // 0x349e94: 0x92b669b5  lbu         $s6, 0x69B5($s5)
    ctx->pc = 0x349e94u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27061)));
    // 0x349e98: 0x2414ffdf  addiu       $s4, $zero, -0x21
    ctx->pc = 0x349e98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x349e9c: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x349e9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349ea0: 0x283a025  or          $s4, $s4, $v1
    ctx->pc = 0x349ea0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 3));
    // 0x349ea4: 0xa2b469b5  sb          $s4, 0x69B5($s5)
    ctx->pc = 0x349ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27061), (uint8_t)GPR_U32(ctx, 20));
    // 0x349ea8: 0x92b469b7  lbu         $s4, 0x69B7($s5)
    ctx->pc = 0x349ea8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27063)));
    // 0x349eac: 0x29ea024  and         $s4, $s4, $fp
    ctx->pc = 0x349eacu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 30));
    // 0x349eb0: 0x285a025  or          $s4, $s4, $a1
    ctx->pc = 0x349eb0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 5));
    // 0x349eb4: 0xa2b469b7  sb          $s4, 0x69B7($s5)
    ctx->pc = 0x349eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27063), (uint8_t)GPR_U32(ctx, 20));
    // 0x349eb8: 0x92b669b7  lbu         $s6, 0x69B7($s5)
    ctx->pc = 0x349eb8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27063)));
    // 0x349ebc: 0x2414fffb  addiu       $s4, $zero, -0x5
    ctx->pc = 0x349ebcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x349ec0: 0x2d4a024  and         $s4, $s6, $s4
    ctx->pc = 0x349ec0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x349ec4: 0x284a025  or          $s4, $s4, $a0
    ctx->pc = 0x349ec4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 4));
    // 0x349ec8: 0xa2b469b7  sb          $s4, 0x69B7($s5)
    ctx->pc = 0x349ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27063), (uint8_t)GPR_U32(ctx, 20));
    // 0x349ecc: 0x92b469b5  lbu         $s4, 0x69B5($s5)
    ctx->pc = 0x349eccu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27061)));
    // 0x349ed0: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x349ed0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x349ed4: 0x28ca025  or          $s4, $s4, $t4
    ctx->pc = 0x349ed4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 12));
    // 0x349ed8: 0xa2b469b5  sb          $s4, 0x69B5($s5)
    ctx->pc = 0x349ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27061), (uint8_t)GPR_U32(ctx, 20));
    // 0x349edc: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x349edcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x349ee0: 0x1680facb  bnez        $s4, . + 4 + (-0x535 << 2)
    ctx->pc = 0x349EE0u;
    {
        const bool branch_taken_0x349ee0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x349EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EE0u;
        // 0x349ee4: 0x26b50348  addiu       $s5, $s5, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ee0) {
            ctx->pc = 0x348A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_348a10;
        }
    }
    ctx->pc = 0x349EE8u;
    // 0x349ee8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x349ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_349eec:
    // 0x349eec: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x349eecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x349ef0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x349ef0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x349ef4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x349ef4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x349ef8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x349ef8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x349efc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x349efcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x349f00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x349f00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x349f04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x349f04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x349f08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x349f08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x349f0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x349f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x349f10: 0x3e00008  jr          $ra
    ctx->pc = 0x349F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F10u;
        // 0x349f14: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349F18u;
    // 0x349f18: 0x0  nop
    ctx->pc = 0x349f18u;
    // NOP
    // 0x349f1c: 0x0  nop
    ctx->pc = 0x349f1cu;
    // NOP
    ctx->pc = 0x349f20u;
}
