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

// Function: sub_00253EF0
// Address: 0x253ef0 - 0x2540b0
void sub_00253EF0_0x253ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253EF0_0x253ef0");
#endif

    switch (ctx->pc) {
        case 0x253f78u: goto label_253f78;
        case 0x253f90u: goto label_253f90;
        case 0x253fe0u: goto label_253fe0;
        case 0x253ff0u: goto label_253ff0;
        case 0x254008u: goto label_254008;
        case 0x254060u: goto label_254060;
        case 0x254068u: goto label_254068;
        case 0x254078u: goto label_254078;
        default: break;
    }

    ctx->pc = 0x253ef0u;

    // 0x253ef0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x253ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x253ef4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x253ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x253ef8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x253ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x253efc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253f00: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x253f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x253f04: 0x24a5cbe8  addiu       $a1, $a1, -0x3418
    ctx->pc = 0x253f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953960));
    // 0x253f08: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x253f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x253f0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x253f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253f10: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x253f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x253f14: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x253f18: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x253f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x253f1c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x253f1cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253f20: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x253f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x253f24: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x253f24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253f28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x253f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x253f2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x253f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x253f30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x253f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x253f34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x253f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x253f38: 0x9048cbfe  lbu         $t0, -0x3402($v0)
    ctx->pc = 0x253f38u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x56CBFEu));
    // 0x253f3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253f40: 0xc83823  subu        $a3, $a2, $t0
    ctx->pc = 0x253f40u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x253f44: 0x8444cbe6  lh          $a0, -0x341A($v0)
    ctx->pc = 0x253f44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294953958)));
    // 0x253f48: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x253f48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x253f4c: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x253f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x253f50: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x253f50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x253f54: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x253f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x253f58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x253f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253f5c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x253f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x253f60: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x253f60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x253f64: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x253f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x253f68: 0x8c570000  lw          $s7, 0x0($v0)
    ctx->pc = 0x253f68u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253f6c: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x253F6Cu;
    {
        const bool branch_taken_0x253f6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x253F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F6Cu;
        // 0x253f70: 0xa067cbfe  sb          $a3, -0x3402($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294953982), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253f6c) {
            ctx->pc = 0x254058u;
            goto label_254058;
        }
    }
    ctx->pc = 0x253F74u;
    // 0x253f74: 0x27be00be  addiu       $fp, $sp, 0xBE
    ctx->pc = 0x253f74u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 190));
label_253f78:
    // 0x253f78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253f7c: 0x8442cbe4  lh          $v0, -0x341C($v0)
    ctx->pc = 0x253f7cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CBE4u));
    // 0x253f80: 0x56a018  mult        $s4, $v0, $s6
    ctx->pc = 0x253f80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x253f84: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x253f84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x253f88: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x253F88u;
    {
        const bool branch_taken_0x253f88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x253F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F88u;
        // 0x253f8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253f88) {
            ctx->pc = 0x254040u;
            goto label_254040;
        }
    }
    ctx->pc = 0x253F90u;
label_253f90:
    // 0x253f90: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x253f90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x253f94: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x253f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x253f98: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x253f98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253f9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x253f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253fa0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x253FA0u;
    {
        const bool branch_taken_0x253fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x253fa0) {
            ctx->pc = 0x253FC0u;
            goto label_253fc0;
        }
    }
    ctx->pc = 0x253FA8u;
    // 0x253fa8: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x253FA8u;
    {
        const bool branch_taken_0x253fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x253fa8) {
            ctx->pc = 0x254028u;
            goto label_254028;
        }
    }
    ctx->pc = 0x253FB0u;
    // 0x253fb0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x253fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x253fb4: 0x2f41021  addu        $v0, $s7, $s4
    ctx->pc = 0x253fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
    // 0x253fb8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x253fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x253fbc: 0x0  nop
    ctx->pc = 0x253fbcu;
    // NOP
label_253fc0:
    // 0x253fc0: 0x2f41821  addu        $v1, $s7, $s4
    ctx->pc = 0x253fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
    // 0x253fc4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x253fc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x253fc8: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x253fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x253fcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x253fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253fd0: 0x26109f28  addiu       $s0, $s0, -0x60D8
    ctx->pc = 0x253fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942504));
    // 0x253fd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x253fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x253fd8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x253fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x253fdc: 0x0  nop
    ctx->pc = 0x253fdcu;
    // NOP
label_253fe0:
    // 0x253fe0: 0x26c2ffff  addiu       $v0, $s6, -0x1
    ctx->pc = 0x253fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x253fe4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x253fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x253fe8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x253fe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253fec: 0xa7c20000  sh          $v0, 0x0($fp)
    ctx->pc = 0x253fecu;
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 2));
label_253ff0:
    // 0x253ff0: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x253ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x253ff4: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x253ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x253ff8: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x253ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x253ffc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x253ffcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254000: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x254000u;
    {
        const bool branch_taken_0x254000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x254004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254000u;
        // 0x254004: 0xa7a300bc  sh          $v1, 0xBC($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 188), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254000) {
            ctx->pc = 0x254060u;
            goto label_254060;
        }
    }
    ctx->pc = 0x254008u;
label_254008:
    // 0x254008: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x254008u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25400c: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x25400cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x254010: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x254010u;
    {
        const bool branch_taken_0x254010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x254010) {
            ctx->pc = 0x253FF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253ff0;
        }
    }
    ctx->pc = 0x254018u;
    // 0x254018: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x254018u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25401c: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x25401cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x254020: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x254020u;
    {
        const bool branch_taken_0x254020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x254024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254020u;
        // 0x254024: 0x26100003  addiu       $s0, $s0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254020) {
            ctx->pc = 0x253FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253fe0;
        }
    }
    ctx->pc = 0x254028u;
label_254028:
    // 0x254028: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25402c: 0x8442cbe4  lh          $v0, -0x341C($v0)
    ctx->pc = 0x25402cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CBE4u));
    // 0x254030: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x254030u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x254034: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x254034u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x254038: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x254038u;
    {
        const bool branch_taken_0x254038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254038u;
        // 0x25403c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254038) {
            ctx->pc = 0x253F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253f90;
        }
    }
    ctx->pc = 0x254040u;
label_254040:
    // 0x254040: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254044: 0x8442cbe6  lh          $v0, -0x341A($v0)
    ctx->pc = 0x254044u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56CBE6u));
    // 0x254048: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x254048u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x25404c: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x25404cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x254050: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x254050u;
    {
        const bool branch_taken_0x254050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x254050) {
            ctx->pc = 0x253F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253f78;
        }
    }
    ctx->pc = 0x254058u;
label_254058:
    // 0x254058: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x254058u;
    {
        const bool branch_taken_0x254058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254058u;
        // 0x25405c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254058) {
            ctx->pc = 0x254078u;
            goto label_254078;
        }
    }
    ctx->pc = 0x254060u;
label_254060:
    // 0x254060: 0xc09502c  jal         func_2540B0
    ctx->pc = 0x254060u;
    SET_GPR_U32(ctx, 31, 0x254068u);
    ctx->pc = 0x254064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254060u;
    // 0x254064: 0x27a400bc  addiu       $a0, $sp, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2540B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2540B0u, 0x254060u, 0x254068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254068u;
label_254068:
    // 0x254068: 0x1040ffe7  beqz        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x254068u;
    {
        const bool branch_taken_0x254068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x254068) {
            ctx->pc = 0x254008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254008;
        }
    }
    ctx->pc = 0x254070u;
    // 0x254070: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x254070u;
    {
        const bool branch_taken_0x254070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254070u;
        // 0x254074: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254070) {
            ctx->pc = 0x254008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254008;
        }
    }
    ctx->pc = 0x254078u;
label_254078:
    // 0x254078: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x254078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25407c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x25407cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x254080: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x254080u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x254084: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x254084u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x254088: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x254088u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25408c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25408cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x254090: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x254090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x254094: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x254094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x254098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25409c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25409cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2540a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2540A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2540A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2540A0u;
        // 0x2540a4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2540A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2540A8u;
    // 0x2540a8: 0x0  nop
    ctx->pc = 0x2540a8u;
    // NOP
    // 0x2540ac: 0x0  nop
    ctx->pc = 0x2540acu;
    // NOP
    ctx->pc = 0x2540b0u;
}
