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

// Function: sub_002F9E70
// Address: 0x2f9e70 - 0x2fac70
void sub_002F9E70_0x2f9e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F9E70_0x2f9e70");
#endif

    switch (ctx->pc) {
        case 0x2f9eb4u: goto label_2f9eb4;
        case 0x2f9ec4u: goto label_2f9ec4;
        case 0x2f9ed8u: goto label_2f9ed8;
        case 0x2f9ee8u: goto label_2f9ee8;
        case 0x2f9f14u: goto label_2f9f14;
        case 0x2f9f24u: goto label_2f9f24;
        case 0x2f9f3cu: goto label_2f9f3c;
        case 0x2fa0a4u: goto label_2fa0a4;
        case 0x2fa0b4u: goto label_2fa0b4;
        case 0x2fa0d0u: goto label_2fa0d0;
        case 0x2fa0dcu: goto label_2fa0dc;
        case 0x2fa0e8u: goto label_2fa0e8;
        case 0x2fa0fcu: goto label_2fa0fc;
        case 0x2fa108u: goto label_2fa108;
        case 0x2fa110u: goto label_2fa110;
        case 0x2fa124u: goto label_2fa124;
        case 0x2fa134u: goto label_2fa134;
        case 0x2fa144u: goto label_2fa144;
        case 0x2fa154u: goto label_2fa154;
        case 0x2fa178u: goto label_2fa178;
        case 0x2fa198u: goto label_2fa198;
        case 0x2fa1d4u: goto label_2fa1d4;
        case 0x2fa1e8u: goto label_2fa1e8;
        case 0x2fa1f8u: goto label_2fa1f8;
        case 0x2fa20cu: goto label_2fa20c;
        case 0x2fa298u: goto label_2fa298;
        case 0x2fa2a8u: goto label_2fa2a8;
        case 0x2fa2b8u: goto label_2fa2b8;
        case 0x2fa300u: goto label_2fa300;
        case 0x2fa310u: goto label_2fa310;
        case 0x2fa328u: goto label_2fa328;
        case 0x2fa340u: goto label_2fa340;
        case 0x2fa358u: goto label_2fa358;
        case 0x2fa364u: goto label_2fa364;
        case 0x2fa374u: goto label_2fa374;
        case 0x2fa38cu: goto label_2fa38c;
        case 0x2fa3a0u: goto label_2fa3a0;
        case 0x2fa3acu: goto label_2fa3ac;
        case 0x2fa3bcu: goto label_2fa3bc;
        case 0x2fa3e0u: goto label_2fa3e0;
        case 0x2fa3f8u: goto label_2fa3f8;
        case 0x2fa414u: goto label_2fa414;
        case 0x2fa41cu: goto label_2fa41c;
        case 0x2fa450u: goto label_2fa450;
        case 0x2fa474u: goto label_2fa474;
        case 0x2fa4b4u: goto label_2fa4b4;
        case 0x2fa4e0u: goto label_2fa4e0;
        case 0x2fa504u: goto label_2fa504;
        case 0x2fa52cu: goto label_2fa52c;
        case 0x2fa550u: goto label_2fa550;
        case 0x2fa578u: goto label_2fa578;
        case 0x2fa588u: goto label_2fa588;
        case 0x2fa5a0u: goto label_2fa5a0;
        case 0x2fa5b0u: goto label_2fa5b0;
        case 0x2fa5ccu: goto label_2fa5cc;
        case 0x2fa5dcu: goto label_2fa5dc;
        case 0x2fa5f4u: goto label_2fa5f4;
        case 0x2fa60cu: goto label_2fa60c;
        case 0x2fa654u: goto label_2fa654;
        case 0x2fa670u: goto label_2fa670;
        case 0x2fa680u: goto label_2fa680;
        case 0x2fa690u: goto label_2fa690;
        case 0x2fa6c4u: goto label_2fa6c4;
        case 0x2fa6d4u: goto label_2fa6d4;
        case 0x2fa6fcu: goto label_2fa6fc;
        case 0x2fa71cu: goto label_2fa71c;
        case 0x2fa72cu: goto label_2fa72c;
        case 0x2fa73cu: goto label_2fa73c;
        case 0x2fa754u: goto label_2fa754;
        case 0x2fa770u: goto label_2fa770;
        case 0x2fa780u: goto label_2fa780;
        case 0x2fa790u: goto label_2fa790;
        case 0x2fa7acu: goto label_2fa7ac;
        case 0x2fa7ccu: goto label_2fa7cc;
        case 0x2fa7dcu: goto label_2fa7dc;
        case 0x2fa7f4u: goto label_2fa7f4;
        case 0x2fa80cu: goto label_2fa80c;
        case 0x2fa828u: goto label_2fa828;
        case 0x2fa838u: goto label_2fa838;
        case 0x2fa848u: goto label_2fa848;
        case 0x2fa858u: goto label_2fa858;
        case 0x2fa874u: goto label_2fa874;
        case 0x2fa890u: goto label_2fa890;
        case 0x2fa8a0u: goto label_2fa8a0;
        case 0x2fa8b0u: goto label_2fa8b0;
        case 0x2fa8c0u: goto label_2fa8c0;
        case 0x2fa8d4u: goto label_2fa8d4;
        case 0x2fa8e4u: goto label_2fa8e4;
        case 0x2fa900u: goto label_2fa900;
        case 0x2fa91cu: goto label_2fa91c;
        case 0x2fa92cu: goto label_2fa92c;
        case 0x2fa940u: goto label_2fa940;
        case 0x2fa94cu: goto label_2fa94c;
        case 0x2fa95cu: goto label_2fa95c;
        case 0x2fa96cu: goto label_2fa96c;
        case 0x2fa97cu: goto label_2fa97c;
        case 0x2fa98cu: goto label_2fa98c;
        case 0x2fa99cu: goto label_2fa99c;
        case 0x2fa9acu: goto label_2fa9ac;
        case 0x2fa9b8u: goto label_2fa9b8;
        case 0x2fa9ccu: goto label_2fa9cc;
        case 0x2fa9d8u: goto label_2fa9d8;
        case 0x2fa9e8u: goto label_2fa9e8;
        case 0x2faa00u: goto label_2faa00;
        case 0x2faa10u: goto label_2faa10;
        case 0x2faa2cu: goto label_2faa2c;
        case 0x2faa38u: goto label_2faa38;
        case 0x2faa48u: goto label_2faa48;
        case 0x2faa60u: goto label_2faa60;
        case 0x2faa70u: goto label_2faa70;
        case 0x2faa80u: goto label_2faa80;
        case 0x2faa90u: goto label_2faa90;
        case 0x2faaa0u: goto label_2faaa0;
        case 0x2faaacu: goto label_2faaac;
        case 0x2faabcu: goto label_2faabc;
        case 0x2faaccu: goto label_2faacc;
        case 0x2faadcu: goto label_2faadc;
        case 0x2faaecu: goto label_2faaec;
        case 0x2fab2cu: goto label_2fab2c;
        case 0x2fab3cu: goto label_2fab3c;
        case 0x2fab50u: goto label_2fab50;
        case 0x2fab5cu: goto label_2fab5c;
        case 0x2fab6cu: goto label_2fab6c;
        case 0x2fab7cu: goto label_2fab7c;
        case 0x2fab8cu: goto label_2fab8c;
        case 0x2fab9cu: goto label_2fab9c;
        case 0x2fabacu: goto label_2fabac;
        case 0x2fabbcu: goto label_2fabbc;
        case 0x2fabccu: goto label_2fabcc;
        case 0x2fabdcu: goto label_2fabdc;
        case 0x2fabecu: goto label_2fabec;
        case 0x2fac08u: goto label_2fac08;
        case 0x2fac1cu: goto label_2fac1c;
        case 0x2fac2cu: goto label_2fac2c;
        case 0x2fac34u: goto label_2fac34;
        default: break;
    }

    ctx->pc = 0x2f9e70u;

    // 0x2f9e70: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x2f9e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x2f9e74: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2f9e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2f9e78: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2f9e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2f9e7c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2f9e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2f9e80: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f9e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2f9e84: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f9e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f9e88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f9e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f9e8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f9e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f9e90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f9e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f9e94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f9e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f9e98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f9e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f9e9c: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x2f9e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2f9ea0: 0x8c960040  lw          $s6, 0x40($a0)
    ctx->pc = 0x2f9ea0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x2f9ea4: 0x8c940044  lw          $s4, 0x44($a0)
    ctx->pc = 0x2f9ea4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2f9ea8: 0xafa4025c  sw          $a0, 0x25C($sp)
    ctx->pc = 0x2f9ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 604), GPR_U32(ctx, 4));
    // 0x2f9eac: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2F9EACu;
    SET_GPR_U32(ctx, 31, 0x2F9EB4u);
    ctx->pc = 0x2F9EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9EACu;
    // 0x2f9eb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2F9EACu, 0x2F9EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9EB4u;
label_2f9eb4:
    // 0x2f9eb4: 0xa7a20288  sh          $v0, 0x288($sp)
    ctx->pc = 0x2f9eb4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 648), (uint16_t)GPR_U32(ctx, 2));
    // 0x2f9eb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f9eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f9ebc: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2F9EBCu;
    SET_GPR_U32(ctx, 31, 0x2F9EC4u);
    ctx->pc = 0x2F9EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9EBCu;
    // 0x2f9ec0: 0x27b1028a  addiu       $s1, $sp, 0x28A (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 650));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2F9EBCu, 0x2F9EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9EC4u;
label_2f9ec4:
    // 0x2f9ec4: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x2f9ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2f9ec8: 0x27a40284  addiu       $a0, $sp, 0x284
    ctx->pc = 0x2f9ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 644));
    // 0x2f9ecc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2f9eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9ed0: 0xc0c29d0  jal         func_30A740
    ctx->pc = 0x2F9ED0u;
    SET_GPR_U32(ctx, 31, 0x2F9ED8u);
    ctx->pc = 0x2F9ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9ED0u;
    // 0x2f9ed4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A740u, 0x2F9ED0u, 0x2F9ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9ED8u;
label_2f9ed8:
    // 0x2f9ed8: 0x27a40284  addiu       $a0, $sp, 0x284
    ctx->pc = 0x2f9ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 644));
    // 0x2f9edc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2f9edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9ee0: 0xc0c29d0  jal         func_30A740
    ctx->pc = 0x2F9EE0u;
    SET_GPR_U32(ctx, 31, 0x2F9EE8u);
    ctx->pc = 0x2F9EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9EE0u;
    // 0x2f9ee4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A740u, 0x2F9EE0u, 0x2F9EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9EE8u;
label_2f9ee8:
    // 0x2f9ee8: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x2f9ee8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f9eec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2f9eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9ef0: 0x87a30288  lh          $v1, 0x288($sp)
    ctx->pc = 0x2f9ef0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 648)));
    // 0x2f9ef4: 0x92110005  lbu         $s1, 0x5($s0)
    ctx->pc = 0x2f9ef4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2f9ef8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2f9ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f9efc: 0x7fa201f0  sq          $v0, 0x1F0($sp)
    ctx->pc = 0x2f9efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 2));
    // 0x2f9f00: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f9f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f9f04: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f9f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9f08: 0x7fa201e0  sq          $v0, 0x1E0($sp)
    ctx->pc = 0x2f9f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 2));
    // 0x2f9f0c: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x2F9F0Cu;
    SET_GPR_U32(ctx, 31, 0x2F9F14u);
    ctx->pc = 0x2F9F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9F0Cu;
    // 0x2f9f10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x2F9F0Cu, 0x2F9F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9F14u;
label_2f9f14:
    // 0x2f9f14: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x2f9f14u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2f9f18: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2f9f18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9f1c: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x2F9F1Cu;
    SET_GPR_U32(ctx, 31, 0x2F9F24u);
    ctx->pc = 0x2F9F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9F1Cu;
    // 0x2f9f20: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x2F9F1Cu, 0x2F9F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9F24u;
label_2f9f24:
    // 0x2f9f24: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2f9f24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9f28: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x2f9f28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2f9f2c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2f9f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2f9f30: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2f9f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2f9f34: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x2F9F34u;
    SET_GPR_U32(ctx, 31, 0x2F9F3Cu);
    ctx->pc = 0x2F9F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9F34u;
    // 0x2f9f38: 0x90570038  lbu         $s7, 0x38($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x2F9F34u, 0x2F9F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9F3Cu;
label_2f9f3c:
    // 0x2f9f3c: 0x2a63000e  slti        $v1, $s3, 0xE
    ctx->pc = 0x2f9f3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x2f9f40: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2f9f40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f9f44: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2f9f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f9f48: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x2f9f48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2f9f4c: 0x7fa301b0  sq          $v1, 0x1B0($sp)
    ctx->pc = 0x2f9f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 3));
    // 0x2f9f50: 0x2a63000d  slti        $v1, $s3, 0xD
    ctx->pc = 0x2f9f50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2f9f54: 0x92060009  lbu         $a2, 0x9($s0)
    ctx->pc = 0x2f9f54u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x2f9f58: 0x7fa301a0  sq          $v1, 0x1A0($sp)
    ctx->pc = 0x2f9f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 3));
    // 0x2f9f5c: 0x801826  xor         $v1, $a0, $zero
    ctx->pc = 0x2f9f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 0));
    // 0x2f9f60: 0x9205001d  lbu         $a1, 0x1D($s0)
    ctx->pc = 0x2f9f60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x2f9f64: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2f9f64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9f68: 0x7fa30190  sq          $v1, 0x190($sp)
    ctx->pc = 0x2f9f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 3));
    // 0x2f9f6c: 0x38830001  xori        $v1, $a0, 0x1
    ctx->pc = 0x2f9f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x2f9f70: 0x7ba40190  lq          $a0, 0x190($sp)
    ctx->pc = 0x2f9f70u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2f9f74: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2f9f74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9f78: 0x469026  xor         $s2, $v0, $a2
    ctx->pc = 0x2f9f78u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
    // 0x2f9f7c: 0x7fa30180  sq          $v1, 0x180($sp)
    ctx->pc = 0x2f9f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 3));
    // 0x2f9f80: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x2f9f80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x2f9f84: 0x2e520001  sltiu       $s2, $s2, 0x1
    ctx->pc = 0x2f9f84u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9f88: 0x46f026  xor         $fp, $v0, $a2
    ctx->pc = 0x2f9f88u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
    // 0x2f9f8c: 0x2fde0001  sltiu       $fp, $fp, 0x1
    ctx->pc = 0x2f9f8cu;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9f90: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2f9f90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2f9f94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f9f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f9f98: 0xafa30220  sw          $v1, 0x220($sp)
    ctx->pc = 0x2f9f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 3));
    // 0x2f9f9c: 0x4182b  sltu        $v1, $zero, $a0
    ctx->pc = 0x2f9f9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2f9fa0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2f9fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f9fa4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2f9fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f9fa8: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x2f9fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x2f9fac: 0x7fa30170  sq          $v1, 0x170($sp)
    ctx->pc = 0x2f9facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 3));
    // 0x2f9fb0: 0x8c8708d0  lw          $a3, 0x8D0($a0)
    ctx->pc = 0x2f9fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2256)));
    // 0x2f9fb4: 0x7ba301f0  lq          $v1, 0x1F0($sp)
    ctx->pc = 0x2f9fb4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2f9fb8: 0x38640002  xori        $a0, $v1, 0x2
    ctx->pc = 0x2f9fb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x2f9fbc: 0x38a30003  xori        $v1, $a1, 0x3
    ctx->pc = 0x2f9fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)3);
    // 0x2f9fc0: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x2f9fc0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9fc4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2f9fc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f9fc8: 0xafa30240  sw          $v1, 0x240($sp)
    ctx->pc = 0x2f9fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 3));
    // 0x2f9fcc: 0x28e30003  slti        $v1, $a3, 0x3
    ctx->pc = 0x2f9fccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2f9fd0: 0x7fa301d0  sq          $v1, 0x1D0($sp)
    ctx->pc = 0x2f9fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 3));
    // 0x2f9fd4: 0x28e30004  slti        $v1, $a3, 0x4
    ctx->pc = 0x2f9fd4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2f9fd8: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2f9fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f9fdc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F9FDCu;
    {
        const bool branch_taken_0x2f9fdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9FDCu;
        // 0x2f9fe0: 0x7fa301c0  sq          $v1, 0x1C0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9fdc) {
            ctx->pc = 0x2F9FF8u;
            goto label_2f9ff8;
        }
    }
    ctx->pc = 0x2F9FE4u;
    // 0x2f9fe4: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x2f9fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2f9fe8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2f9fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2f9fec: 0x84630288  lh          $v1, 0x288($v1)
    ctx->pc = 0x2f9fecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 648)));
    // 0x2f9ff0: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x2f9ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x2f9ff4: 0x2c640001  sltiu       $a0, $v1, 0x1
    ctx->pc = 0x2f9ff4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f9ff8:
    // 0x2f9ff8: 0x7ba30190  lq          $v1, 0x190($sp)
    ctx->pc = 0x2f9ff8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2f9ffc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2f9ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x2fa000: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FA000u;
    {
        const bool branch_taken_0x2fa000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa000) {
            ctx->pc = 0x2FA018u;
            goto label_2fa018;
        }
    }
    ctx->pc = 0x2FA008u;
    // 0x2fa008: 0x2a610012  slti        $at, $s3, 0x12
    ctx->pc = 0x2fa008u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x2fa00c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FA00Cu;
    {
        const bool branch_taken_0x2fa00c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa00c) {
            ctx->pc = 0x2FA018u;
            goto label_2fa018;
        }
    }
    ctx->pc = 0x2FA014u;
    // 0x2fa014: 0xafa00220  sw          $zero, 0x220($sp)
    ctx->pc = 0x2fa014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 0));
label_2fa018:
    // 0x2fa018: 0x3a630010  xori        $v1, $s3, 0x10
    ctx->pc = 0x2fa018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)16);
    // 0x2fa01c: 0x3aa40010  xori        $a0, $s5, 0x10
    ctx->pc = 0x2fa01cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)16);
    // 0x2fa020: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2fa020u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fa024: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x2fa024u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fa028: 0x7fa30160  sq          $v1, 0x160($sp)
    ctx->pc = 0x2fa028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 3));
    // 0x2fa02c: 0x7ba30180  lq          $v1, 0x180($sp)
    ctx->pc = 0x2fa02cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2fa030: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2fa030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x2fa034: 0xafa30230  sw          $v1, 0x230($sp)
    ctx->pc = 0x2fa034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 3));
    // 0x2fa038: 0x92c30037  lbu         $v1, 0x37($s6)
    ctx->pc = 0x2fa038u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 55)));
    // 0x2fa03c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FA03Cu;
    {
        const bool branch_taken_0x2fa03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2FA040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA03Cu;
        // 0x2fa040: 0xafa00210  sw          $zero, 0x210($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa03c) {
            ctx->pc = 0x2FA058u;
            goto label_2fa058;
        }
    }
    ctx->pc = 0x2FA044u;
    // 0x2fa044: 0x7ba20160  lq          $v0, 0x160($sp)
    ctx->pc = 0x2fa044u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2fa048: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA048u;
    {
        const bool branch_taken_0x2fa048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa048) {
            ctx->pc = 0x2FA058u;
            goto label_2fa058;
        }
    }
    ctx->pc = 0x2FA050u;
    // 0x2fa050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fa050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fa054: 0xafa20210  sw          $v0, 0x210($sp)
    ctx->pc = 0x2fa054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 2));
label_2fa058:
    // 0x2fa058: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x2fa058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2fa05c: 0xafa00200  sw          $zero, 0x200($sp)
    ctx->pc = 0x2fa05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 0));
    // 0x2fa060: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x2fa060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2fa064: 0x84620288  lh          $v0, 0x288($v1)
    ctx->pc = 0x2fa064u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 648)));
    // 0x2fa068: 0x84630284  lh          $v1, 0x284($v1)
    ctx->pc = 0x2fa068u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 644)));
    // 0x2fa06c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2FA06Cu;
    {
        const bool branch_taken_0x2fa06c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FA070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA06Cu;
        // 0x2fa070: 0x7fa20150  sq          $v0, 0x150($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa06c) {
            ctx->pc = 0x2FA098u;
            goto label_2fa098;
        }
    }
    ctx->pc = 0x2FA074u;
    // 0x2fa074: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x2fa074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x2fa078: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2fa078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2fa07c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2fa07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2fa080: 0x84430284  lh          $v1, 0x284($v0)
    ctx->pc = 0x2fa080u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 644)));
    // 0x2fa084: 0x84420288  lh          $v0, 0x288($v0)
    ctx->pc = 0x2fa084u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 648)));
    // 0x2fa088: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA088u;
    {
        const bool branch_taken_0x2fa088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2fa088) {
            ctx->pc = 0x2FA098u;
            goto label_2fa098;
        }
    }
    ctx->pc = 0x2FA090u;
    // 0x2fa090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fa090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fa094: 0xafa20200  sw          $v0, 0x200($sp)
    ctx->pc = 0x2fa094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 2));
label_2fa098:
    // 0x2fa098: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2fa098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa09c: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x2FA09Cu;
    SET_GPR_U32(ctx, 31, 0x2FA0A4u);
    ctx->pc = 0x2FA0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA09Cu;
    // 0x2fa0a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x2FA09Cu, 0x2FA0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA0A4u;
label_2fa0a4:
    // 0x2fa0a4: 0xafa20258  sw          $v0, 0x258($sp)
    ctx->pc = 0x2fa0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 2));
    // 0x2fa0a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fa0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa0ac: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x2FA0ACu;
    SET_GPR_U32(ctx, 31, 0x2FA0B4u);
    ctx->pc = 0x2FA0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA0ACu;
    // 0x2fa0b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x2FA0ACu, 0x2FA0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA0B4u;
label_2fa0b4:
    // 0x2fa0b4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fa0b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa0b8: 0x27a4028f  addiu       $a0, $sp, 0x28F
    ctx->pc = 0x2fa0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 655));
    // 0x2fa0bc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fa0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa0c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2fa0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fa0c4: 0x7fa20140  sq          $v0, 0x140($sp)
    ctx->pc = 0x2fa0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 2));
    // 0x2fa0c8: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x2FA0C8u;
    SET_GPR_U32(ctx, 31, 0x2FA0D0u);
    ctx->pc = 0x2FA0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA0C8u;
    // 0x2fa0cc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x2FA0C8u, 0x2FA0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA0D0u;
label_2fa0d0:
    // 0x2fa0d0: 0x27a40270  addiu       $a0, $sp, 0x270
    ctx->pc = 0x2fa0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x2fa0d4: 0xc0bd6f4  jal         func_2F5BD0
    ctx->pc = 0x2FA0D4u;
    SET_GPR_U32(ctx, 31, 0x2FA0DCu);
    ctx->pc = 0x2FA0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA0D4u;
    // 0x2fa0d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5BD0u, 0x2FA0D4u, 0x2FA0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA0DCu;
label_2fa0dc:
    // 0x2fa0dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2fa0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fa0e0: 0xc0bd6f4  jal         func_2F5BD0
    ctx->pc = 0x2FA0E0u;
    SET_GPR_U32(ctx, 31, 0x2FA0E8u);
    ctx->pc = 0x2FA0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA0E0u;
    // 0x2fa0e4: 0x27a40274  addiu       $a0, $sp, 0x274 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 628));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5BD0u, 0x2FA0E0u, 0x2FA0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA0E8u;
label_2fa0e8:
    // 0x2fa0e8: 0x27b50260  addiu       $s5, $sp, 0x260
    ctx->pc = 0x2fa0e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x2fa0ec: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x2fa0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x2fa0f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa0f4: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2FA0F4u;
    SET_GPR_U32(ctx, 31, 0x2FA0FCu);
    ctx->pc = 0x2FA0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA0F4u;
    // 0x2fa0f8: 0x27a60278  addiu       $a2, $sp, 0x278 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2FA0F4u, 0x2FA0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA0FCu;
label_2fa0fc:
    // 0x2fa0fc: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x2fa0fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2fa100: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x2FA100u;
    SET_GPR_U32(ctx, 31, 0x2FA108u);
    ctx->pc = 0x2FA104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA100u;
    // 0x2fa104: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x2FA100u, 0x2FA108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA108u;
label_2fa108:
    // 0x2fa108: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x2FA108u;
    SET_GPR_U32(ctx, 31, 0x2FA110u);
    ctx->pc = 0x2FA10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA108u;
    // 0x2fa10c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x2FA108u, 0x2FA110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA110u;
label_2fa110:
    // 0x2fa110: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa110u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa114: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FA114u;
    {
        const bool branch_taken_0x2fa114 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa114) {
            ctx->pc = 0x2FA128u;
            goto label_2fa128;
        }
    }
    ctx->pc = 0x2FA11Cu;
    // 0x2fa11c: 0xc0c642c  jal         func_3190B0
    ctx->pc = 0x2FA11Cu;
    SET_GPR_U32(ctx, 31, 0x2FA124u);
    ctx->pc = 0x3190B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3190B0u, 0x2FA11Cu, 0x2FA124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA124u;
label_2fa124:
    // 0x2fa124: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa124u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa128:
    // 0x2fa128: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa12c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA12Cu;
    SET_GPR_U32(ctx, 31, 0x2FA134u);
    ctx->pc = 0x2FA130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA12Cu;
    // 0x2fa130: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA12Cu, 0x2FA134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA134u;
label_2fa134:
    // 0x2fa134: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa138: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2fa138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fa13c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA13Cu;
    SET_GPR_U32(ctx, 31, 0x2FA144u);
    ctx->pc = 0x2FA140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA13Cu;
    // 0x2fa140: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA13Cu, 0x2FA144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA144u;
label_2fa144:
    // 0x2fa144: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa148: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2fa148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fa14c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA14Cu;
    SET_GPR_U32(ctx, 31, 0x2FA154u);
    ctx->pc = 0x2FA150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA14Cu;
    // 0x2fa150: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA14Cu, 0x2FA154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA154u;
label_2fa154:
    // 0x2fa154: 0x7ba201e0  lq          $v0, 0x1E0($sp)
    ctx->pc = 0x2fa154u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2fa158: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa158u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa15c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FA15Cu;
    {
        const bool branch_taken_0x2fa15c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa15c) {
            ctx->pc = 0x2FA168u;
            goto label_2fa168;
        }
    }
    ctx->pc = 0x2FA164u;
    // 0x2fa164: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x2fa164u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_2fa168:
    // 0x2fa168: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FA168u;
    {
        const bool branch_taken_0x2fa168 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa168) {
            ctx->pc = 0x2FA17Cu;
            goto label_2fa17c;
        }
    }
    ctx->pc = 0x2FA170u;
    // 0x2fa170: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x2FA170u;
    SET_GPR_U32(ctx, 31, 0x2FA178u);
    ctx->pc = 0x2FA174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA170u;
    // 0x2fa174: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x2FA170u, 0x2FA178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA178u;
label_2fa178:
    // 0x2fa178: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa178u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa17c:
    // 0x2fa17c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA17Cu;
    {
        const bool branch_taken_0x2fa17c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa17c) {
            ctx->pc = 0x2FA18Cu;
            goto label_2fa18c;
        }
    }
    ctx->pc = 0x2FA184u;
    // 0x2fa184: 0x7ba20190  lq          $v0, 0x190($sp)
    ctx->pc = 0x2fa184u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2fa188: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa188u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa18c:
    // 0x2fa18c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa190: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA190u;
    SET_GPR_U32(ctx, 31, 0x2FA198u);
    ctx->pc = 0x2FA194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA190u;
    // 0x2fa194: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA190u, 0x2FA198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA198u;
label_2fa198:
    // 0x2fa198: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x2fa198u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2fa19c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FA19Cu;
    {
        const bool branch_taken_0x2fa19c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa19c) {
            ctx->pc = 0x2FA1B8u;
            goto label_2fa1b8;
        }
    }
    ctx->pc = 0x2FA1A4u;
    // 0x2fa1a4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2fa1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2fa1a8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2fa1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2fa1ac: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x2fa1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x2fa1b0: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x2fa1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x2fa1b4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fa1b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fa1b8:
    // 0x2fa1b8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA1B8u;
    {
        const bool branch_taken_0x2fa1b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa1b8) {
            ctx->pc = 0x2FA1C8u;
            goto label_2fa1c8;
        }
    }
    ctx->pc = 0x2FA1C0u;
    // 0x2fa1c0: 0x8fa20200  lw          $v0, 0x200($sp)
    ctx->pc = 0x2fa1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2fa1c4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa1c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa1c8:
    // 0x2fa1c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa1cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA1CCu;
    SET_GPR_U32(ctx, 31, 0x2FA1D4u);
    ctx->pc = 0x2FA1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA1CCu;
    // 0x2fa1d0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA1CCu, 0x2FA1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA1D4u;
label_2fa1d4:
    // 0x2fa1d4: 0x3a62000d  xori        $v0, $s3, 0xD
    ctx->pc = 0x2fa1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)13);
    // 0x2fa1d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa1dc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fa1dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fa1e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA1E0u;
    SET_GPR_U32(ctx, 31, 0x2FA1E8u);
    ctx->pc = 0x2FA1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA1E0u;
    // 0x2fa1e4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA1E0u, 0x2FA1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA1E8u;
label_2fa1e8:
    // 0x2fa1e8: 0x8fa60210  lw          $a2, 0x210($sp)
    ctx->pc = 0x2fa1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x2fa1ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa1f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA1F0u;
    SET_GPR_U32(ctx, 31, 0x2FA1F8u);
    ctx->pc = 0x2FA1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA1F0u;
    // 0x2fa1f4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA1F0u, 0x2FA1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA1F8u;
label_2fa1f8:
    // 0x2fa1f8: 0x2a620011  slti        $v0, $s3, 0x11
    ctx->pc = 0x2fa1f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2fa1fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa200: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fa200u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa204: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA204u;
    SET_GPR_U32(ctx, 31, 0x2FA20Cu);
    ctx->pc = 0x2FA208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA204u;
    // 0x2fa208: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA204u, 0x2FA20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA20Cu;
label_2fa20c:
    // 0x2fa20c: 0x2ae20050  slti        $v0, $s7, 0x50
    ctx->pc = 0x2fa20cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2fa210: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fa210u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa214: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA214u;
    {
        const bool branch_taken_0x2fa214 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa214) {
            ctx->pc = 0x2FA224u;
            goto label_2fa224;
        }
    }
    ctx->pc = 0x2FA21Cu;
    // 0x2fa21c: 0x7ba20180  lq          $v0, 0x180($sp)
    ctx->pc = 0x2fa21cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2fa220: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa220u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa224:
    // 0x2fa224: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA224u;
    {
        const bool branch_taken_0x2fa224 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa224) {
            ctx->pc = 0x2FA234u;
            goto label_2fa234;
        }
    }
    ctx->pc = 0x2FA22Cu;
    // 0x2fa22c: 0x2ae20073  slti        $v0, $s7, 0x73
    ctx->pc = 0x2fa22cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)115) ? 1 : 0);
    // 0x2fa230: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fa230u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fa234:
    // 0x2fa234: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FA234u;
    {
        const bool branch_taken_0x2fa234 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa234) {
            ctx->pc = 0x2FA240u;
            goto label_2fa240;
        }
    }
    ctx->pc = 0x2FA23Cu;
    // 0x2fa23c: 0x1e302b  sltu        $a2, $zero, $fp
    ctx->pc = 0x2fa23cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_2fa240:
    // 0x2fa240: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FA240u;
    {
        const bool branch_taken_0x2fa240 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa240) {
            ctx->pc = 0x2FA260u;
            goto label_2fa260;
        }
    }
    ctx->pc = 0x2FA248u;
    // 0x2fa248: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x2fa248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x2fa24c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2fa24cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2fa250: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2fa250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2fa254: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x2fa254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x2fa258: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x2fa258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x2fa25c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fa25cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fa260:
    // 0x2fa260: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x2FA260u;
    {
        const bool branch_taken_0x2fa260 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa260) {
            ctx->pc = 0x2FA28Cu;
            goto label_2fa28c;
        }
    }
    ctx->pc = 0x2FA268u;
    // 0x2fa268: 0x8fa20210  lw          $v0, 0x210($sp)
    ctx->pc = 0x2fa268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x2fa26c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa26cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa270: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FA270u;
    {
        const bool branch_taken_0x2fa270 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa270) {
            ctx->pc = 0x2FA27Cu;
            goto label_2fa27c;
        }
    }
    ctx->pc = 0x2FA278u;
    // 0x2fa278: 0x2a66000a  slti        $a2, $s3, 0xA
    ctx->pc = 0x2fa278u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
label_2fa27c:
    // 0x2fa27c: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA27Cu;
    {
        const bool branch_taken_0x2fa27c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa27c) {
            ctx->pc = 0x2FA28Cu;
            goto label_2fa28c;
        }
    }
    ctx->pc = 0x2FA284u;
    // 0x2fa284: 0x8fa20200  lw          $v0, 0x200($sp)
    ctx->pc = 0x2fa284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2fa288: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa288u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa28c:
    // 0x2fa28c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa290: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA290u;
    SET_GPR_U32(ctx, 31, 0x2FA298u);
    ctx->pc = 0x2FA294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA290u;
    // 0x2fa294: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA290u, 0x2FA298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA298u;
label_2fa298:
    // 0x2fa298: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa29c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2fa29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2fa2a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA2A0u;
    SET_GPR_U32(ctx, 31, 0x2FA2A8u);
    ctx->pc = 0x2FA2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA2A0u;
    // 0x2fa2a4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA2A0u, 0x2FA2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA2A8u;
label_2fa2a8:
    // 0x2fa2a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa2ac: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2fa2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2fa2b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA2B0u;
    SET_GPR_U32(ctx, 31, 0x2FA2B8u);
    ctx->pc = 0x2FA2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA2B0u;
    // 0x2fa2b4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA2B0u, 0x2FA2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA2B8u;
label_2fa2b8:
    // 0x2fa2b8: 0x2ae20050  slti        $v0, $s7, 0x50
    ctx->pc = 0x2fa2b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2fa2bc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fa2bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa2c0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA2C0u;
    {
        const bool branch_taken_0x2fa2c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa2c0) {
            ctx->pc = 0x2FA2D0u;
            goto label_2fa2d0;
        }
    }
    ctx->pc = 0x2FA2C8u;
    // 0x2fa2c8: 0x7ba20180  lq          $v0, 0x180($sp)
    ctx->pc = 0x2fa2c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2fa2cc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa2ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa2d0:
    // 0x2fa2d0: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA2D0u;
    {
        const bool branch_taken_0x2fa2d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa2d0) {
            ctx->pc = 0x2FA2E0u;
            goto label_2fa2e0;
        }
    }
    ctx->pc = 0x2FA2D8u;
    // 0x2fa2d8: 0x2ae20073  slti        $v0, $s7, 0x73
    ctx->pc = 0x2fa2d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)115) ? 1 : 0);
    // 0x2fa2dc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fa2dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fa2e0:
    // 0x2fa2e0: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FA2E0u;
    {
        const bool branch_taken_0x2fa2e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa2e0) {
            ctx->pc = 0x2FA2ECu;
            goto label_2fa2ec;
        }
    }
    ctx->pc = 0x2FA2E8u;
    // 0x2fa2e8: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x2fa2e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_2fa2ec:
    // 0x2fa2ec: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x2FA2ECu;
    {
        const bool branch_taken_0x2fa2ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa2ec) {
            ctx->pc = 0x2FA34Cu;
            goto label_2fa34c;
        }
    }
    ctx->pc = 0x2FA2F4u;
    // 0x2fa2f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa2f8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA2F8u;
    SET_GPR_U32(ctx, 31, 0x2FA300u);
    ctx->pc = 0x2FA2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA2F8u;
    // 0x2fa2fc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA2F8u, 0x2FA300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA300u;
label_2fa300:
    // 0x2fa300: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x2fa300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
    // 0x2fa304: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa308: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA308u;
    SET_GPR_U32(ctx, 31, 0x2FA310u);
    ctx->pc = 0x2FA30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA308u;
    // 0x2fa30c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA308u, 0x2FA310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA310u;
label_2fa310:
    // 0x2fa310: 0x7ba30130  lq          $v1, 0x130($sp)
    ctx->pc = 0x2fa310u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2fa314: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa318: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2fa318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2fa31c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x2fa31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2fa320: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA320u;
    SET_GPR_U32(ctx, 31, 0x2FA328u);
    ctx->pc = 0x2FA324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA320u;
    // 0x2fa324: 0x7fa20120  sq          $v0, 0x120($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA320u, 0x2FA328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA328u;
label_2fa328:
    // 0x2fa328: 0x7ba30120  lq          $v1, 0x120($sp)
    ctx->pc = 0x2fa328u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2fa32c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa330: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2fa330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2fa334: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2fa334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2fa338: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA338u;
    SET_GPR_U32(ctx, 31, 0x2FA340u);
    ctx->pc = 0x2FA33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA338u;
    // 0x2fa33c: 0x7fa20110  sq          $v0, 0x110($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA338u, 0x2FA340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA340u;
label_2fa340:
    // 0x2fa340: 0x7ba30110  lq          $v1, 0x110($sp)
    ctx->pc = 0x2fa340u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2fa344: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2fa344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2fa348: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa348u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa34c:
    // 0x2fa34c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa350: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA350u;
    SET_GPR_U32(ctx, 31, 0x2FA358u);
    ctx->pc = 0x2FA354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA350u;
    // 0x2fa354: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA350u, 0x2FA358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA358u;
label_2fa358:
    // 0x2fa358: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa35c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA35Cu;
    SET_GPR_U32(ctx, 31, 0x2FA364u);
    ctx->pc = 0x2FA360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA35Cu;
    // 0x2fa360: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA35Cu, 0x2FA364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA364u;
label_2fa364:
    // 0x2fa364: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x2fa364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x2fa368: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa36c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA36Cu;
    SET_GPR_U32(ctx, 31, 0x2FA374u);
    ctx->pc = 0x2FA370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA36Cu;
    // 0x2fa370: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA36Cu, 0x2FA374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA374u;
label_2fa374:
    // 0x2fa374: 0x7ba30100  lq          $v1, 0x100($sp)
    ctx->pc = 0x2fa374u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2fa378: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa37c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2fa37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2fa380: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x2fa380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2fa384: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA384u;
    SET_GPR_U32(ctx, 31, 0x2FA38Cu);
    ctx->pc = 0x2FA388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA384u;
    // 0x2fa388: 0x7fa200f0  sq          $v0, 0xF0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA384u, 0x2FA38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA38Cu;
label_2fa38c:
    // 0x2fa38c: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x2fa38cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2fa390: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa394: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2fa394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2fa398: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA398u;
    SET_GPR_U32(ctx, 31, 0x2FA3A0u);
    ctx->pc = 0x2FA39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA398u;
    // 0x2fa39c: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA398u, 0x2FA3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA3A0u;
label_2fa3a0:
    // 0x2fa3a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa3a4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA3A4u;
    SET_GPR_U32(ctx, 31, 0x2FA3ACu);
    ctx->pc = 0x2FA3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA3A4u;
    // 0x2fa3a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA3A4u, 0x2FA3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA3ACu;
label_2fa3ac:
    // 0x2fa3ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fa3acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa3b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa3b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA3B4u;
    SET_GPR_U32(ctx, 31, 0x2FA3BCu);
    ctx->pc = 0x2FA3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA3B4u;
    // 0x2fa3b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA3B4u, 0x2FA3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA3BCu;
label_2fa3bc:
    // 0x2fa3bc: 0x7ba201e0  lq          $v0, 0x1E0($sp)
    ctx->pc = 0x2fa3bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2fa3c0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa3c0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa3c4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA3C4u;
    {
        const bool branch_taken_0x2fa3c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa3c4) {
            ctx->pc = 0x2FA3D4u;
            goto label_2fa3d4;
        }
    }
    ctx->pc = 0x2FA3CCu;
    // 0x2fa3cc: 0x7ba20140  lq          $v0, 0x140($sp)
    ctx->pc = 0x2fa3ccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2fa3d0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa3d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa3d4:
    // 0x2fa3d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa3d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA3D8u;
    SET_GPR_U32(ctx, 31, 0x2FA3E0u);
    ctx->pc = 0x2FA3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA3D8u;
    // 0x2fa3dc: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA3D8u, 0x2FA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA3E0u;
label_2fa3e0:
    // 0x2fa3e0: 0x93a2028f  lbu         $v0, 0x28F($sp)
    ctx->pc = 0x2fa3e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 655)));
    // 0x2fa3e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa3e8: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x2fa3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x2fa3ec: 0x2223026  xor         $a2, $s1, $v0
    ctx->pc = 0x2fa3ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x2fa3f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA3F0u;
    SET_GPR_U32(ctx, 31, 0x2FA3F8u);
    ctx->pc = 0x2FA3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA3F0u;
    // 0x2fa3f4: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA3F0u, 0x2FA3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA3F8u;
label_2fa3f8:
    // 0x2fa3f8: 0x93a2028f  lbu         $v0, 0x28F($sp)
    ctx->pc = 0x2fa3f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 655)));
    // 0x2fa3fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa400: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x2fa400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2fa404: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fa404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa408: 0x2223026  xor         $a2, $s1, $v0
    ctx->pc = 0x2fa408u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x2fa40c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA40Cu;
    SET_GPR_U32(ctx, 31, 0x2FA414u);
    ctx->pc = 0x2FA410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA40Cu;
    // 0x2fa410: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA40Cu, 0x2FA414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA414u;
label_2fa414:
    // 0x2fa414: 0xc0c9248  jal         func_324920
    ctx->pc = 0x2FA414u;
    SET_GPR_U32(ctx, 31, 0x2FA41Cu);
    ctx->pc = 0x2FA418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA414u;
    // 0x2fa418: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324920u, 0x2FA414u, 0x2FA41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA41Cu;
label_2fa41c:
    // 0x2fa41c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa41cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa420: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FA420u;
    {
        const bool branch_taken_0x2fa420 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa420) {
            ctx->pc = 0x2FA434u;
            goto label_2fa434;
        }
    }
    ctx->pc = 0x2FA428u;
    // 0x2fa428: 0x7ba201e0  lq          $v0, 0x1E0($sp)
    ctx->pc = 0x2fa428u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2fa42c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fa42cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa430: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fa430u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fa434:
    // 0x2fa434: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA434u;
    {
        const bool branch_taken_0x2fa434 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa434) {
            ctx->pc = 0x2FA444u;
            goto label_2fa444;
        }
    }
    ctx->pc = 0x2FA43Cu;
    // 0x2fa43c: 0x7ba20140  lq          $v0, 0x140($sp)
    ctx->pc = 0x2fa43cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2fa440: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa440u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa444:
    // 0x2fa444: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa448: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA448u;
    SET_GPR_U32(ctx, 31, 0x2FA450u);
    ctx->pc = 0x2FA44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA448u;
    // 0x2fa44c: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA448u, 0x2FA450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA450u;
label_2fa450:
    // 0x2fa450: 0x3a62000d  xori        $v0, $s3, 0xD
    ctx->pc = 0x2fa450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)13);
    // 0x2fa454: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fa454u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fa458: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA458u;
    {
        const bool branch_taken_0x2fa458 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa458) {
            ctx->pc = 0x2FA468u;
            goto label_2fa468;
        }
    }
    ctx->pc = 0x2FA460u;
    // 0x2fa460: 0x7ba20140  lq          $v0, 0x140($sp)
    ctx->pc = 0x2fa460u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2fa464: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa464u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa468:
    // 0x2fa468: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa46c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA46Cu;
    SET_GPR_U32(ctx, 31, 0x2FA474u);
    ctx->pc = 0x2FA470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA46Cu;
    // 0x2fa470: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA46Cu, 0x2FA474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA474u;
label_2fa474:
    // 0x2fa474: 0x2a620011  slti        $v0, $s3, 0x11
    ctx->pc = 0x2fa474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2fa478: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fa478u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa47c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FA47Cu;
    {
        const bool branch_taken_0x2fa47c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa47c) {
            ctx->pc = 0x2FA498u;
            goto label_2fa498;
        }
    }
    ctx->pc = 0x2FA484u;
    // 0x2fa484: 0x2ae2000b  slti        $v0, $s7, 0xB
    ctx->pc = 0x2fa484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2fa488: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fa488u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa48c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FA48Cu;
    {
        const bool branch_taken_0x2fa48c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa48c) {
            ctx->pc = 0x2FA498u;
            goto label_2fa498;
        }
    }
    ctx->pc = 0x2FA494u;
    // 0x2fa494: 0x2ae6004c  slti        $a2, $s7, 0x4C
    ctx->pc = 0x2fa494u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)76) ? 1 : 0);
label_2fa498:
    // 0x2fa498: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA498u;
    {
        const bool branch_taken_0x2fa498 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa498) {
            ctx->pc = 0x2FA4A8u;
            goto label_2fa4a8;
        }
    }
    ctx->pc = 0x2FA4A0u;
    // 0x2fa4a0: 0x7ba20140  lq          $v0, 0x140($sp)
    ctx->pc = 0x2fa4a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2fa4a4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa4a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa4a8:
    // 0x2fa4a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa4ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA4ACu;
    SET_GPR_U32(ctx, 31, 0x2FA4B4u);
    ctx->pc = 0x2FA4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA4ACu;
    // 0x2fa4b0: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA4ACu, 0x2FA4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA4B4u;
label_2fa4b4:
    // 0x2fa4b4: 0x3a62000a  xori        $v0, $s3, 0xA
    ctx->pc = 0x2fa4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)10);
    // 0x2fa4b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fa4b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fa4bc: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FA4BCu;
    {
        const bool branch_taken_0x2fa4bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa4bc) {
            ctx->pc = 0x2FA4D4u;
            goto label_2fa4d4;
        }
    }
    ctx->pc = 0x2FA4C4u;
    // 0x2fa4c4: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x2fa4c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2fa4c8: 0x93a2028f  lbu         $v0, 0x28F($sp)
    ctx->pc = 0x2fa4c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 655)));
    // 0x2fa4cc: 0x433026  xor         $a2, $v0, $v1
    ctx->pc = 0x2fa4ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2fa4d0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fa4d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fa4d4:
    // 0x2fa4d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa4d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA4D8u;
    SET_GPR_U32(ctx, 31, 0x2FA4E0u);
    ctx->pc = 0x2FA4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA4D8u;
    // 0x2fa4dc: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA4D8u, 0x2FA4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA4E0u;
label_2fa4e0:
    // 0x2fa4e0: 0x9203001d  lbu         $v1, 0x1D($s0)
    ctx->pc = 0x2fa4e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x2fa4e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fa4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fa4e8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FA4E8u;
    {
        const bool branch_taken_0x2fa4e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fa4e8) {
            ctx->pc = 0x2FA504u;
            goto label_2fa504;
        }
    }
    ctx->pc = 0x2FA4F0u;
    // 0x2fa4f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2fa4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fa4f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA4F4u;
    {
        const bool branch_taken_0x2fa4f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fa4f4) {
            ctx->pc = 0x2FA504u;
            goto label_2fa504;
        }
    }
    ctx->pc = 0x2FA4FCu;
    // 0x2fa4fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FA4FCu;
    {
        const bool branch_taken_0x2fa4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA4FCu;
        // 0x2fa500: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa4fc) {
            ctx->pc = 0x2FA508u;
            goto label_2fa508;
        }
    }
    ctx->pc = 0x2FA504u;
label_2fa504:
    // 0x2fa504: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fa504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fa508:
    // 0x2fa508: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa508u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa50c: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FA50Cu;
    {
        const bool branch_taken_0x2fa50c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa50c) {
            ctx->pc = 0x2FA520u;
            goto label_2fa520;
        }
    }
    ctx->pc = 0x2FA514u;
    // 0x2fa514: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x2fa514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2fa518: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fa518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa51c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fa51cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fa520:
    // 0x2fa520: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa524: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA524u;
    SET_GPR_U32(ctx, 31, 0x2FA52Cu);
    ctx->pc = 0x2FA528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA524u;
    // 0x2fa528: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA524u, 0x2FA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA52Cu;
label_2fa52c:
    // 0x2fa52c: 0x9203001e  lbu         $v1, 0x1E($s0)
    ctx->pc = 0x2fa52cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x2fa530: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fa530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fa534: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FA534u;
    {
        const bool branch_taken_0x2fa534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fa534) {
            ctx->pc = 0x2FA550u;
            goto label_2fa550;
        }
    }
    ctx->pc = 0x2FA53Cu;
    // 0x2fa53c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2fa53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fa540: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FA540u;
    {
        const bool branch_taken_0x2fa540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fa540) {
            ctx->pc = 0x2FA550u;
            goto label_2fa550;
        }
    }
    ctx->pc = 0x2FA548u;
    // 0x2fa548: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FA548u;
    {
        const bool branch_taken_0x2fa548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FA54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA548u;
        // 0x2fa54c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa548) {
            ctx->pc = 0x2FA554u;
            goto label_2fa554;
        }
    }
    ctx->pc = 0x2FA550u;
label_2fa550:
    // 0x2fa550: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fa550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fa554:
    // 0x2fa554: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa554u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa558: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FA558u;
    {
        const bool branch_taken_0x2fa558 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fa558) {
            ctx->pc = 0x2FA56Cu;
            goto label_2fa56c;
        }
    }
    ctx->pc = 0x2FA560u;
    // 0x2fa560: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x2fa560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2fa564: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fa564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa568: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fa568u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fa56c:
    // 0x2fa56c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa570: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA570u;
    SET_GPR_U32(ctx, 31, 0x2FA578u);
    ctx->pc = 0x2FA574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA570u;
    // 0x2fa574: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA570u, 0x2FA578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA578u;
label_2fa578:
    // 0x2fa578: 0x8fa60240  lw          $a2, 0x240($sp)
    ctx->pc = 0x2fa578u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x2fa57c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa580: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA580u;
    SET_GPR_U32(ctx, 31, 0x2FA588u);
    ctx->pc = 0x2FA584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA580u;
    // 0x2fa584: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA580u, 0x2FA588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA588u;
label_2fa588:
    // 0x2fa588: 0x9202001d  lbu         $v0, 0x1D($s0)
    ctx->pc = 0x2fa588u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x2fa58c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa590: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x2fa590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2fa594: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fa594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fa598: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA598u;
    SET_GPR_U32(ctx, 31, 0x2FA5A0u);
    ctx->pc = 0x2FA59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA598u;
    // 0x2fa59c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA598u, 0x2FA5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA5A0u;
label_2fa5a0:
    // 0x2fa5a0: 0x8fa60240  lw          $a2, 0x240($sp)
    ctx->pc = 0x2fa5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x2fa5a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa5a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA5A8u;
    SET_GPR_U32(ctx, 31, 0x2FA5B0u);
    ctx->pc = 0x2FA5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA5A8u;
    // 0x2fa5ac: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA5A8u, 0x2FA5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA5B0u;
label_2fa5b0:
    // 0x2fa5b0: 0x9202001d  lbu         $v0, 0x1D($s0)
    ctx->pc = 0x2fa5b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x2fa5b4: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2fa5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2fa5b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fa5b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fa5bc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FA5BCu;
    {
        const bool branch_taken_0x2fa5bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa5bc) {
            ctx->pc = 0x2FA5D0u;
            goto label_2fa5d0;
        }
    }
    ctx->pc = 0x2FA5C4u;
    // 0x2fa5c4: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x2FA5C4u;
    SET_GPR_U32(ctx, 31, 0x2FA5CCu);
    ctx->pc = 0x2FA5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA5C4u;
    // 0x2fa5c8: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x2FA5C4u, 0x2FA5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA5CCu;
label_2fa5cc:
    // 0x2fa5cc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa5ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa5d0:
    // 0x2fa5d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa5d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA5D4u;
    SET_GPR_U32(ctx, 31, 0x2FA5DCu);
    ctx->pc = 0x2FA5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA5D4u;
    // 0x2fa5d8: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA5D4u, 0x2FA5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA5DCu;
label_2fa5dc:
    // 0x2fa5dc: 0x92020027  lbu         $v0, 0x27($s0)
    ctx->pc = 0x2fa5dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
    // 0x2fa5e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa5e4: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x2fa5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x2fa5e8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fa5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fa5ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA5ECu;
    SET_GPR_U32(ctx, 31, 0x2FA5F4u);
    ctx->pc = 0x2FA5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA5ECu;
    // 0x2fa5f0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA5ECu, 0x2FA5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA5F4u;
label_2fa5f4:
    // 0x2fa5f4: 0x92020027  lbu         $v0, 0x27($s0)
    ctx->pc = 0x2fa5f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
    // 0x2fa5f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa5fc: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x2fa5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x2fa600: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fa600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fa604: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA604u;
    SET_GPR_U32(ctx, 31, 0x2FA60Cu);
    ctx->pc = 0x2FA608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA604u;
    // 0x2fa608: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA604u, 0x2FA60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA60Cu;
label_2fa60c:
    // 0x2fa60c: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x2fa60cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2fa610: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2fa610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fa614: 0x1444000c  bne         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2FA614u;
    {
        const bool branch_taken_0x2fa614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2FA618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA614u;
        // 0x2fa618: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa614) {
            ctx->pc = 0x2FA648u;
            goto label_2fa648;
        }
    }
    ctx->pc = 0x2FA61Cu;
    // 0x2fa61c: 0x92030027  lbu         $v1, 0x27($s0)
    ctx->pc = 0x2fa61cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
    // 0x2fa620: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2fa620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fa624: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FA624u;
    {
        const bool branch_taken_0x2fa624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fa624) {
            ctx->pc = 0x2FA63Cu;
            goto label_2fa63c;
        }
    }
    ctx->pc = 0x2FA62Cu;
    // 0x2fa62c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fa62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fa630: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FA630u;
    {
        const bool branch_taken_0x2fa630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fa630) {
            ctx->pc = 0x2FA63Cu;
            goto label_2fa63c;
        }
    }
    ctx->pc = 0x2FA638u;
    // 0x2fa638: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2fa638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fa63c:
    // 0x2fa63c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FA63Cu;
    {
        const bool branch_taken_0x2fa63c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa63c) {
            ctx->pc = 0x2FA648u;
            goto label_2fa648;
        }
    }
    ctx->pc = 0x2FA644u;
    // 0x2fa644: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fa644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fa648:
    // 0x2fa648: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa64c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA64Cu;
    SET_GPR_U32(ctx, 31, 0x2FA654u);
    ctx->pc = 0x2FA650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA64Cu;
    // 0x2fa650: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA64Cu, 0x2FA654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA654u;
label_2fa654:
    // 0x2fa654: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x2fa654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2fa658: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fa658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fa65c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fa65cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fa660: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FA660u;
    {
        const bool branch_taken_0x2fa660 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa660) {
            ctx->pc = 0x2FA674u;
            goto label_2fa674;
        }
    }
    ctx->pc = 0x2FA668u;
    // 0x2fa668: 0xc0c4968  jal         func_3125A0
    ctx->pc = 0x2FA668u;
    SET_GPR_U32(ctx, 31, 0x2FA670u);
    ctx->pc = 0x2FA66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA668u;
    // 0x2fa66c: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125A0u, 0x2FA668u, 0x2FA670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA670u;
label_2fa670:
    // 0x2fa670: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fa670u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fa674:
    // 0x2fa674: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa678: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA678u;
    SET_GPR_U32(ctx, 31, 0x2FA680u);
    ctx->pc = 0x2FA67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA678u;
    // 0x2fa67c: 0x24050045  addiu       $a1, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA678u, 0x2FA680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA680u;
label_2fa680:
    // 0x2fa680: 0x92060021  lbu         $a2, 0x21($s0)
    ctx->pc = 0x2fa680u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x2fa684: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa688: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA688u;
    SET_GPR_U32(ctx, 31, 0x2FA690u);
    ctx->pc = 0x2FA68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA688u;
    // 0x2fa68c: 0x24050046  addiu       $a1, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA688u, 0x2FA690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA690u;
label_2fa690:
    // 0x2fa690: 0x7ba201f0  lq          $v0, 0x1F0($sp)
    ctx->pc = 0x2fa690u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2fa694: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fa694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fa698: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x2fa698u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fa69c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FA69Cu;
    {
        const bool branch_taken_0x2fa69c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fa69c) {
            ctx->pc = 0x2FA6B0u;
            goto label_2fa6b0;
        }
    }
    ctx->pc = 0x2FA6A4u;
    // 0x2fa6a4: 0x7ba20150  lq          $v0, 0x150($sp)
    ctx->pc = 0x2fa6a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2fa6a8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fa6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fa6ac: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x2fa6acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fa6b0:
    // 0x2fa6b0: 0x7ba20190  lq          $v0, 0x190($sp)
    ctx->pc = 0x2fa6b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2fa6b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa6b8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2fa6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2fa6bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA6BCu;
    SET_GPR_U32(ctx, 31, 0x2FA6C4u);
    ctx->pc = 0x2FA6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA6BCu;
    // 0x2fa6c0: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA6BCu, 0x2FA6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA6C4u;
label_2fa6c4:
    // 0x2fa6c4: 0x8fa60230  lw          $a2, 0x230($sp)
    ctx->pc = 0x2fa6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x2fa6c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa6cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA6CCu;
    SET_GPR_U32(ctx, 31, 0x2FA6D4u);
    ctx->pc = 0x2FA6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA6CCu;
    // 0x2fa6d0: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA6CCu, 0x2FA6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA6D4u;
label_2fa6d4:
    // 0x2fa6d4: 0x7ba30170  lq          $v1, 0x170($sp)
    ctx->pc = 0x2fa6d4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2fa6d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa6dc: 0x7ba20160  lq          $v0, 0x160($sp)
    ctx->pc = 0x2fa6dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2fa6e0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2fa6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2fa6e4: 0x629824  and         $s3, $v1, $v0
    ctx->pc = 0x2fa6e4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2fa6e8: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x2fa6e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x2fa6ec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fa6ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa6f0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fa6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa6f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA6F4u;
    SET_GPR_U32(ctx, 31, 0x2FA6FCu);
    ctx->pc = 0x2FA6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA6F4u;
    // 0x2fa6f8: 0x533024  and         $a2, $v0, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA6F4u, 0x2FA6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA6FCu;
label_2fa6fc:
    // 0x2fa6fc: 0x7ba201d0  lq          $v0, 0x1D0($sp)
    ctx->pc = 0x2fa6fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2fa700: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa704: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2fa704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2fa708: 0x521824  and         $v1, $v0, $s2
    ctx->pc = 0x2fa708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x2fa70c: 0x7ba201b0  lq          $v0, 0x1B0($sp)
    ctx->pc = 0x2fa70cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2fa710: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2fa710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2fa714: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA714u;
    SET_GPR_U32(ctx, 31, 0x2FA71Cu);
    ctx->pc = 0x2FA718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA714u;
    // 0x2fa718: 0x7fa200e0  sq          $v0, 0xE0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA714u, 0x2FA71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA71Cu;
label_2fa71c:
    // 0x2fa71c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2fa71cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa720: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa724: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA724u;
    SET_GPR_U32(ctx, 31, 0x2FA72Cu);
    ctx->pc = 0x2FA728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA724u;
    // 0x2fa728: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA724u, 0x2FA72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA72Cu;
label_2fa72c:
    // 0x2fa72c: 0x2e2b825  or          $s7, $s7, $v0
    ctx->pc = 0x2fa72cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x2fa730: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa734: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA734u;
    SET_GPR_U32(ctx, 31, 0x2FA73Cu);
    ctx->pc = 0x2FA738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA734u;
    // 0x2fa738: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA734u, 0x2FA73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA73Cu;
label_2fa73c:
    // 0x2fa73c: 0x571825  or          $v1, $v0, $s7
    ctx->pc = 0x2fa73cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x2fa740: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa744: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x2fa744u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2fa748: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2fa748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2fa74c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA74Cu;
    SET_GPR_U32(ctx, 31, 0x2FA754u);
    ctx->pc = 0x2FA750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA74Cu;
    // 0x2fa750: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA74Cu, 0x2FA754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA754u;
label_2fa754:
    // 0x2fa754: 0x7ba30190  lq          $v1, 0x190($sp)
    ctx->pc = 0x2fa754u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2fa758: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa75c: 0x7ba201e0  lq          $v0, 0x1E0($sp)
    ctx->pc = 0x2fa75cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2fa760: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x2fa760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2fa764: 0x62b824  and         $s7, $v1, $v0
    ctx->pc = 0x2fa764u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2fa768: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA768u;
    SET_GPR_U32(ctx, 31, 0x2FA770u);
    ctx->pc = 0x2FA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA768u;
    // 0x2fa76c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA768u, 0x2FA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA770u;
label_2fa770:
    // 0x2fa770: 0x8fa60220  lw          $a2, 0x220($sp)
    ctx->pc = 0x2fa770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x2fa774: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa778: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA778u;
    SET_GPR_U32(ctx, 31, 0x2FA780u);
    ctx->pc = 0x2FA77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA778u;
    // 0x2fa77c: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA778u, 0x2FA780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA780u;
label_2fa780:
    // 0x2fa780: 0x8fa60230  lw          $a2, 0x230($sp)
    ctx->pc = 0x2fa780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x2fa784: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa788: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA788u;
    SET_GPR_U32(ctx, 31, 0x2FA790u);
    ctx->pc = 0x2FA78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA788u;
    // 0x2fa78c: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA788u, 0x2FA790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA790u;
label_2fa790:
    // 0x2fa790: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x2fa790u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x2fa794: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa798: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2fa798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2fa79c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fa79cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa7a0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fa7a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa7a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA7A4u;
    SET_GPR_U32(ctx, 31, 0x2FA7ACu);
    ctx->pc = 0x2FA7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA7A4u;
    // 0x2fa7a8: 0x533024  and         $a2, $v0, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA7A4u, 0x2FA7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA7ACu;
label_2fa7ac:
    // 0x2fa7ac: 0x7ba201d0  lq          $v0, 0x1D0($sp)
    ctx->pc = 0x2fa7acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2fa7b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa7b4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x2fa7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2fa7b8: 0x5e1824  and         $v1, $v0, $fp
    ctx->pc = 0x2fa7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x2fa7bc: 0x7ba201a0  lq          $v0, 0x1A0($sp)
    ctx->pc = 0x2fa7bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2fa7c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2fa7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2fa7c4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA7C4u;
    SET_GPR_U32(ctx, 31, 0x2FA7CCu);
    ctx->pc = 0x2FA7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA7C4u;
    // 0x2fa7c8: 0x7fa200d0  sq          $v0, 0xD0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA7C4u, 0x2FA7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA7CCu;
label_2fa7cc:
    // 0x2fa7cc: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x2fa7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x2fa7d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa7d4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA7D4u;
    SET_GPR_U32(ctx, 31, 0x2FA7DCu);
    ctx->pc = 0x2FA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA7D4u;
    // 0x2fa7d8: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA7D4u, 0x2FA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA7DCu;
label_2fa7dc:
    // 0x2fa7dc: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x2fa7dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2fa7e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa7e4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2fa7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2fa7e8: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x2fa7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2fa7ec: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA7ECu;
    SET_GPR_U32(ctx, 31, 0x2FA7F4u);
    ctx->pc = 0x2FA7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA7ECu;
    // 0x2fa7f0: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA7ECu, 0x2FA7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA7F4u;
label_2fa7f4:
    // 0x2fa7f4: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x2fa7f4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2fa7f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa7fc: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2fa7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2fa800: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2fa800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2fa804: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA804u;
    SET_GPR_U32(ctx, 31, 0x2FA80Cu);
    ctx->pc = 0x2FA808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA804u;
    // 0x2fa808: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA804u, 0x2FA80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA80Cu;
label_2fa80c:
    // 0x2fa80c: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x2fa80cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2fa810: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa814: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2fa814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2fa818: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x2fa818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2fa81c: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x2fa81cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2fa820: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA820u;
    SET_GPR_U32(ctx, 31, 0x2FA828u);
    ctx->pc = 0x2FA824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA820u;
    // 0x2fa824: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA820u, 0x2FA828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA828u;
label_2fa828:
    // 0x2fa828: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2fa828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa82c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa830: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA830u;
    SET_GPR_U32(ctx, 31, 0x2FA838u);
    ctx->pc = 0x2FA834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA830u;
    // 0x2fa834: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA830u, 0x2FA838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA838u;
label_2fa838:
    // 0x2fa838: 0x8fa60220  lw          $a2, 0x220($sp)
    ctx->pc = 0x2fa838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x2fa83c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa840: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA840u;
    SET_GPR_U32(ctx, 31, 0x2FA848u);
    ctx->pc = 0x2FA844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA840u;
    // 0x2fa844: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA840u, 0x2FA848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA848u;
label_2fa848:
    // 0x2fa848: 0x8fa60230  lw          $a2, 0x230($sp)
    ctx->pc = 0x2fa848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x2fa84c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa850: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA850u;
    SET_GPR_U32(ctx, 31, 0x2FA858u);
    ctx->pc = 0x2FA854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA850u;
    // 0x2fa854: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA850u, 0x2FA858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA858u;
label_2fa858:
    // 0x2fa858: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x2fa858u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x2fa85c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa860: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2fa860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2fa864: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fa864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa868: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fa868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa86c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA86Cu;
    SET_GPR_U32(ctx, 31, 0x2FA874u);
    ctx->pc = 0x2FA870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA86Cu;
    // 0x2fa870: 0x533024  and         $a2, $v0, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA86Cu, 0x2FA874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA874u;
label_2fa874:
    // 0x2fa874: 0x7ba201c0  lq          $v0, 0x1C0($sp)
    ctx->pc = 0x2fa874u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2fa878: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa87c: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x2fa87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2fa880: 0x521824  and         $v1, $v0, $s2
    ctx->pc = 0x2fa880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x2fa884: 0x7ba201b0  lq          $v0, 0x1B0($sp)
    ctx->pc = 0x2fa884u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2fa888: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA888u;
    SET_GPR_U32(ctx, 31, 0x2FA890u);
    ctx->pc = 0x2FA88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA888u;
    // 0x2fa88c: 0x43b824  and         $s7, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA888u, 0x2FA890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA890u;
label_2fa890:
    // 0x2fa890: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2fa890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa894: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa898: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA898u;
    SET_GPR_U32(ctx, 31, 0x2FA8A0u);
    ctx->pc = 0x2FA89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA898u;
    // 0x2fa89c: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA898u, 0x2FA8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA8A0u;
label_2fa8a0:
    // 0x2fa8a0: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x2fa8a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x2fa8a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa8a8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA8A8u;
    SET_GPR_U32(ctx, 31, 0x2FA8B0u);
    ctx->pc = 0x2FA8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA8A8u;
    // 0x2fa8ac: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA8A8u, 0x2FA8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA8B0u;
label_2fa8b0:
    // 0x2fa8b0: 0x529025  or          $s2, $v0, $s2
    ctx->pc = 0x2fa8b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x2fa8b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa8b8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA8B8u;
    SET_GPR_U32(ctx, 31, 0x2FA8C0u);
    ctx->pc = 0x2FA8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA8B8u;
    // 0x2fa8bc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA8B8u, 0x2FA8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA8C0u;
label_2fa8c0:
    // 0x2fa8c0: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x2fa8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x2fa8c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa8c8: 0x2e23024  and         $a2, $s7, $v0
    ctx->pc = 0x2fa8c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    // 0x2fa8cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA8CCu;
    SET_GPR_U32(ctx, 31, 0x2FA8D4u);
    ctx->pc = 0x2FA8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA8CCu;
    // 0x2fa8d0: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA8CCu, 0x2FA8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA8D4u;
label_2fa8d4:
    // 0x2fa8d4: 0x8fa60220  lw          $a2, 0x220($sp)
    ctx->pc = 0x2fa8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x2fa8d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa8dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA8DCu;
    SET_GPR_U32(ctx, 31, 0x2FA8E4u);
    ctx->pc = 0x2FA8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA8DCu;
    // 0x2fa8e0: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA8DCu, 0x2FA8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA8E4u;
label_2fa8e4:
    // 0x2fa8e4: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x2fa8e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x2fa8e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa8ec: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x2fa8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2fa8f0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fa8f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa8f4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fa8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa8f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA8F8u;
    SET_GPR_U32(ctx, 31, 0x2FA900u);
    ctx->pc = 0x2FA8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA8F8u;
    // 0x2fa8fc: 0x533024  and         $a2, $v0, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA8F8u, 0x2FA900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA900u;
label_2fa900:
    // 0x2fa900: 0x7ba201c0  lq          $v0, 0x1C0($sp)
    ctx->pc = 0x2fa900u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2fa904: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa908: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x2fa908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2fa90c: 0x5e1824  and         $v1, $v0, $fp
    ctx->pc = 0x2fa90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x2fa910: 0x7ba201a0  lq          $v0, 0x1A0($sp)
    ctx->pc = 0x2fa910u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2fa914: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA914u;
    SET_GPR_U32(ctx, 31, 0x2FA91Cu);
    ctx->pc = 0x2FA918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA914u;
    // 0x2fa918: 0x439024  and         $s2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA914u, 0x2FA91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA91Cu;
label_2fa91c:
    // 0x2fa91c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2fa91cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa920: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa924: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA924u;
    SET_GPR_U32(ctx, 31, 0x2FA92Cu);
    ctx->pc = 0x2FA928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA924u;
    // 0x2fa928: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA924u, 0x2FA92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA92Cu;
label_2fa92c:
    // 0x2fa92c: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x2fa92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x2fa930: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa934: 0x2423024  and         $a2, $s2, $v0
    ctx->pc = 0x2fa934u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x2fa938: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA938u;
    SET_GPR_U32(ctx, 31, 0x2FA940u);
    ctx->pc = 0x2FA93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA938u;
    // 0x2fa93c: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA938u, 0x2FA940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA940u;
label_2fa940:
    // 0x2fa940: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa944: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA944u;
    SET_GPR_U32(ctx, 31, 0x2FA94Cu);
    ctx->pc = 0x2FA948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA944u;
    // 0x2fa948: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA944u, 0x2FA94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA94Cu;
label_2fa94c:
    // 0x2fa94c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2fa94cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa950: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa954: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA954u;
    SET_GPR_U32(ctx, 31, 0x2FA95Cu);
    ctx->pc = 0x2FA958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA954u;
    // 0x2fa958: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA954u, 0x2FA95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA95Cu;
label_2fa95c:
    // 0x2fa95c: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x2fa95cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x2fa960: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa964: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA964u;
    SET_GPR_U32(ctx, 31, 0x2FA96Cu);
    ctx->pc = 0x2FA968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA964u;
    // 0x2fa968: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA964u, 0x2FA96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA96Cu;
label_2fa96c:
    // 0x2fa96c: 0x539825  or          $s3, $v0, $s3
    ctx->pc = 0x2fa96cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x2fa970: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa974: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA974u;
    SET_GPR_U32(ctx, 31, 0x2FA97Cu);
    ctx->pc = 0x2FA978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA974u;
    // 0x2fa978: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA974u, 0x2FA97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA97Cu;
label_2fa97c:
    // 0x2fa97c: 0x533025  or          $a2, $v0, $s3
    ctx->pc = 0x2fa97cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x2fa980: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa984: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA984u;
    SET_GPR_U32(ctx, 31, 0x2FA98Cu);
    ctx->pc = 0x2FA988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA984u;
    // 0x2fa988: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA984u, 0x2FA98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA98Cu;
label_2fa98c:
    // 0x2fa98c: 0x3a310001  xori        $s1, $s1, 0x1
    ctx->pc = 0x2fa98cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x2fa990: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2fa990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa994: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x2FA994u;
    SET_GPR_U32(ctx, 31, 0x2FA99Cu);
    ctx->pc = 0x2FA998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA994u;
    // 0x2fa998: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x2FA994u, 0x2FA99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA99Cu;
label_2fa99c:
    // 0x2fa99c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fa99cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa9a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa9a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA9A4u;
    SET_GPR_U32(ctx, 31, 0x2FA9ACu);
    ctx->pc = 0x2FA9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA9A4u;
    // 0x2fa9a8: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA9A4u, 0x2FA9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA9ACu;
label_2fa9ac:
    // 0x2fa9ac: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2fa9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa9b0: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x2FA9B0u;
    SET_GPR_U32(ctx, 31, 0x2FA9B8u);
    ctx->pc = 0x2FA9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA9B0u;
    // 0x2fa9b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x2FA9B0u, 0x2FA9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA9B8u;
label_2fa9b8:
    // 0x2fa9b8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fa9b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fa9bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa9c0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fa9c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fa9c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA9C4u;
    SET_GPR_U32(ctx, 31, 0x2FA9CCu);
    ctx->pc = 0x2FA9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA9C4u;
    // 0x2fa9c8: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA9C4u, 0x2FA9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA9CCu;
label_2fa9cc:
    // 0x2fa9cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa9d0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA9D0u;
    SET_GPR_U32(ctx, 31, 0x2FA9D8u);
    ctx->pc = 0x2FA9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA9D0u;
    // 0x2fa9d4: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA9D0u, 0x2FA9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA9D8u;
label_2fa9d8:
    // 0x2fa9d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2fa9d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa9dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa9e0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FA9E0u;
    SET_GPR_U32(ctx, 31, 0x2FA9E8u);
    ctx->pc = 0x2FA9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA9E0u;
    // 0x2fa9e4: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FA9E0u, 0x2FA9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FA9E8u;
label_2fa9e8:
    // 0x2fa9e8: 0x2221825  or          $v1, $s1, $v0
    ctx->pc = 0x2fa9e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x2fa9ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fa9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa9f0: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x2fa9f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2fa9f4: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x2fa9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2fa9f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FA9F8u;
    SET_GPR_U32(ctx, 31, 0x2FAA00u);
    ctx->pc = 0x2FA9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA9F8u;
    // 0x2fa9fc: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FA9F8u, 0x2FAA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA00u;
label_2faa00:
    // 0x2faa00: 0x8fa60258  lw          $a2, 0x258($sp)
    ctx->pc = 0x2faa00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x2faa04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faa04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAA08u;
    SET_GPR_U32(ctx, 31, 0x2FAA10u);
    ctx->pc = 0x2FAA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA08u;
    // 0x2faa0c: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAA08u, 0x2FAA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA10u;
label_2faa10:
    // 0x2faa10: 0x8fa20258  lw          $v0, 0x258($sp)
    ctx->pc = 0x2faa10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x2faa14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa18: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x2faa18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2faa1c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2faa1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2faa20: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x2faa20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2faa24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAA24u;
    SET_GPR_U32(ctx, 31, 0x2FAA2Cu);
    ctx->pc = 0x2FAA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA24u;
    // 0x2faa28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAA24u, 0x2FAA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA2Cu;
label_2faa2c:
    // 0x2faa2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa30: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAA30u;
    SET_GPR_U32(ctx, 31, 0x2FAA38u);
    ctx->pc = 0x2FAA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA30u;
    // 0x2faa34: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAA30u, 0x2FAA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA38u;
label_2faa38:
    // 0x2faa38: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2faa38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faa3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa40: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAA40u;
    SET_GPR_U32(ctx, 31, 0x2FAA48u);
    ctx->pc = 0x2FAA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA40u;
    // 0x2faa44: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAA40u, 0x2FAA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA48u;
label_2faa48:
    // 0x2faa48: 0x2621825  or          $v1, $s3, $v0
    ctx->pc = 0x2faa48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x2faa4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faa4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa50: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x2faa50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2faa54: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x2faa54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2faa58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAA58u;
    SET_GPR_U32(ctx, 31, 0x2FAA60u);
    ctx->pc = 0x2FAA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA58u;
    // 0x2faa5c: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAA58u, 0x2FAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA60u;
label_2faa60:
    // 0x2faa60: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2faa60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAA68u;
    SET_GPR_U32(ctx, 31, 0x2FAA70u);
    ctx->pc = 0x2FAA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA68u;
    // 0x2faa6c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAA68u, 0x2FAA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA70u;
label_2faa70:
    // 0x2faa70: 0x8fa60258  lw          $a2, 0x258($sp)
    ctx->pc = 0x2faa70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x2faa74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAA78u;
    SET_GPR_U32(ctx, 31, 0x2FAA80u);
    ctx->pc = 0x2FAA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA78u;
    // 0x2faa7c: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAA78u, 0x2FAA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA80u;
label_2faa80:
    // 0x2faa80: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2faa80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faa84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAA88u;
    SET_GPR_U32(ctx, 31, 0x2FAA90u);
    ctx->pc = 0x2FAA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA88u;
    // 0x2faa8c: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAA88u, 0x2FAA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAA90u;
label_2faa90:
    // 0x2faa90: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2faa90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faa98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAA98u;
    SET_GPR_U32(ctx, 31, 0x2FAAA0u);
    ctx->pc = 0x2FAA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAA98u;
    // 0x2faa9c: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAA98u, 0x2FAAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAAA0u;
label_2faaa0:
    // 0x2faaa0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faaa4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAAA4u;
    SET_GPR_U32(ctx, 31, 0x2FAAACu);
    ctx->pc = 0x2FAAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAAA4u;
    // 0x2faaa8: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAAA4u, 0x2FAAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAAACu;
label_2faaac:
    // 0x2faaac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2faaacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faab0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faab4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAAB4u;
    SET_GPR_U32(ctx, 31, 0x2FAABCu);
    ctx->pc = 0x2FAAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAAB4u;
    // 0x2faab8: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAAB4u, 0x2FAABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAABCu;
label_2faabc:
    // 0x2faabc: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x2faabcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x2faac0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faac4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAAC4u;
    SET_GPR_U32(ctx, 31, 0x2FAACCu);
    ctx->pc = 0x2FAAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAAC4u;
    // 0x2faac8: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAAC4u, 0x2FAACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAACCu;
label_2faacc:
    // 0x2faacc: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x2faaccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x2faad0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faad4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAAD4u;
    SET_GPR_U32(ctx, 31, 0x2FAADCu);
    ctx->pc = 0x2FAAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAAD4u;
    // 0x2faad8: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAAD4u, 0x2FAADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAADCu;
label_2faadc:
    // 0x2faadc: 0x513025  or          $a2, $v0, $s1
    ctx->pc = 0x2faadcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x2faae0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faae4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAAE4u;
    SET_GPR_U32(ctx, 31, 0x2FAAECu);
    ctx->pc = 0x2FAAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAAE4u;
    // 0x2faae8: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAAE4u, 0x2FAAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAAECu;
label_2faaec:
    // 0x2faaec: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x2faaecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x2faaf0: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2faaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2faaf4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2faaf4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2faaf8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FAAF8u;
    {
        const bool branch_taken_0x2faaf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2faaf8) {
            ctx->pc = 0x2FAB18u;
            goto label_2fab18;
        }
    }
    ctx->pc = 0x2FAB00u;
    // 0x2fab00: 0x27a20274  addiu       $v0, $sp, 0x274
    ctx->pc = 0x2fab00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 628));
    // 0x2fab04: 0x8fa30270  lw          $v1, 0x270($sp)
    ctx->pc = 0x2fab04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x2fab08: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2fab08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2fab0c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2fab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fab10: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x2fab10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x2fab14: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fab14u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fab18:
    // 0x2fab18: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x2FAB18u;
    {
        const bool branch_taken_0x2fab18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fab18) {
            ctx->pc = 0x2FAB44u;
            goto label_2fab44;
        }
    }
    ctx->pc = 0x2FAB20u;
    // 0x2fab20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fab20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fab24: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAB24u;
    SET_GPR_U32(ctx, 31, 0x2FAB2Cu);
    ctx->pc = 0x2FAB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB24u;
    // 0x2fab28: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAB24u, 0x2FAB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB2Cu;
label_2fab2c:
    // 0x2fab2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2fab2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fab30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fab30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fab34: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAB34u;
    SET_GPR_U32(ctx, 31, 0x2FAB3Cu);
    ctx->pc = 0x2FAB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB34u;
    // 0x2fab38: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAB34u, 0x2FAB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB3Cu;
label_2fab3c:
    // 0x2fab3c: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x2fab3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x2fab40: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fab40u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fab44:
    // 0x2fab44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fab44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fab48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAB48u;
    SET_GPR_U32(ctx, 31, 0x2FAB50u);
    ctx->pc = 0x2FAB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB48u;
    // 0x2fab4c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAB48u, 0x2FAB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB50u;
label_2fab50:
    // 0x2fab50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fab50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fab54: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAB54u;
    SET_GPR_U32(ctx, 31, 0x2FAB5Cu);
    ctx->pc = 0x2FAB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB54u;
    // 0x2fab58: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAB54u, 0x2FAB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB5Cu;
label_2fab5c:
    // 0x2fab5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2fab5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fab60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fab60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fab64: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAB64u;
    SET_GPR_U32(ctx, 31, 0x2FAB6Cu);
    ctx->pc = 0x2FAB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB64u;
    // 0x2fab68: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAB64u, 0x2FAB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB6Cu;
label_2fab6c:
    // 0x2fab6c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x2fab6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x2fab70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fab70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fab74: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAB74u;
    SET_GPR_U32(ctx, 31, 0x2FAB7Cu);
    ctx->pc = 0x2FAB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB74u;
    // 0x2fab78: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAB74u, 0x2FAB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB7Cu;
label_2fab7c:
    // 0x2fab7c: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x2fab7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x2fab80: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fab80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fab84: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAB84u;
    SET_GPR_U32(ctx, 31, 0x2FAB8Cu);
    ctx->pc = 0x2FAB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB84u;
    // 0x2fab88: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAB84u, 0x2FAB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB8Cu;
label_2fab8c:
    // 0x2fab8c: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x2fab8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x2fab90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fab90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fab94: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FAB94u;
    SET_GPR_U32(ctx, 31, 0x2FAB9Cu);
    ctx->pc = 0x2FAB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAB94u;
    // 0x2fab98: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FAB94u, 0x2FAB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAB9Cu;
label_2fab9c:
    // 0x2fab9c: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x2fab9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x2faba0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faba4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FABA4u;
    SET_GPR_U32(ctx, 31, 0x2FABACu);
    ctx->pc = 0x2FABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FABA4u;
    // 0x2faba8: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FABA4u, 0x2FABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FABACu;
label_2fabac:
    // 0x2fabac: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x2fabacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x2fabb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fabb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fabb4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FABB4u;
    SET_GPR_U32(ctx, 31, 0x2FABBCu);
    ctx->pc = 0x2FABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FABB4u;
    // 0x2fabb8: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FABB4u, 0x2FABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FABBCu;
label_2fabbc:
    // 0x2fabbc: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x2fabbcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x2fabc0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fabc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fabc4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FABC4u;
    SET_GPR_U32(ctx, 31, 0x2FABCCu);
    ctx->pc = 0x2FABC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FABC4u;
    // 0x2fabc8: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FABC4u, 0x2FABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FABCCu;
label_2fabcc:
    // 0x2fabcc: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x2fabccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x2fabd0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fabd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fabd4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FABD4u;
    SET_GPR_U32(ctx, 31, 0x2FABDCu);
    ctx->pc = 0x2FABD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FABD4u;
    // 0x2fabd8: 0x24050045  addiu       $a1, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FABD4u, 0x2FABDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FABDCu;
label_2fabdc:
    // 0x2fabdc: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x2fabdcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x2fabe0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fabe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fabe4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FABE4u;
    SET_GPR_U32(ctx, 31, 0x2FABECu);
    ctx->pc = 0x2FABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FABE4u;
    // 0x2fabe8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FABE4u, 0x2FABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FABECu;
label_2fabec:
    // 0x2fabec: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x2fabecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x2fabf0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fabf0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fabf4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FABF4u;
    {
        const bool branch_taken_0x2fabf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fabf4) {
            ctx->pc = 0x2FAC10u;
            goto label_2fac10;
        }
    }
    ctx->pc = 0x2FABFCu;
    // 0x2fabfc: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x2fabfcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2fac00: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x2FAC00u;
    SET_GPR_U32(ctx, 31, 0x2FAC08u);
    ctx->pc = 0x2FAC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAC00u;
    // 0x2fac04: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x2FAC00u, 0x2FAC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAC08u;
label_2fac08:
    // 0x2fac08: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fac08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fac0c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fac0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fac10:
    // 0x2fac10: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fac10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fac14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAC14u;
    SET_GPR_U32(ctx, 31, 0x2FAC1Cu);
    ctx->pc = 0x2FAC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAC14u;
    // 0x2fac18: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAC14u, 0x2FAC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAC1Cu;
label_2fac1c:
    // 0x2fac1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2fac1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fac20: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x2fac20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2fac24: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2FAC24u;
    SET_GPR_U32(ctx, 31, 0x2FAC2Cu);
    ctx->pc = 0x2FAC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAC24u;
    // 0x2fac28: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2FAC24u, 0x2FAC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAC2Cu;
label_2fac2c:
    // 0x2fac2c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FAC2Cu;
    SET_GPR_U32(ctx, 31, 0x2FAC34u);
    ctx->pc = 0x2FAC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAC2Cu;
    // 0x2fac30: 0x8fa4025c  lw          $a0, 0x25C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FAC2Cu, 0x2FAC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAC34u;
label_2fac34:
    // 0x2fac34: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2fac34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2fac38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2fac38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fac3c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2fac3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2fac40: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2fac40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2fac44: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2fac44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fac48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2fac48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fac4c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2fac4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fac50: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fac50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fac54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fac54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fac58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fac58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fac5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fac5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fac60: 0x3e00008  jr          $ra
    ctx->pc = 0x2FAC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FAC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC60u;
        // 0x2fac64: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FAC68u;
    // 0x2fac68: 0x0  nop
    ctx->pc = 0x2fac68u;
    // NOP
    // 0x2fac6c: 0x0  nop
    ctx->pc = 0x2fac6cu;
    // NOP
    ctx->pc = 0x2fac70u;
}
