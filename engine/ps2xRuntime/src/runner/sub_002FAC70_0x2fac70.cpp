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

// Function: sub_002FAC70
// Address: 0x2fac70 - 0x2fbc00
void sub_002FAC70_0x2fac70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FAC70_0x2fac70");
#endif

    switch (ctx->pc) {
        case 0x2facc0u: goto label_2facc0;
        case 0x2facccu: goto label_2faccc;
        case 0x2face4u: goto label_2face4;
        case 0x2facfcu: goto label_2facfc;
        case 0x2fad0cu: goto label_2fad0c;
        case 0x2fad14u: goto label_2fad14;
        case 0x2fad30u: goto label_2fad30;
        case 0x2fad3cu: goto label_2fad3c;
        case 0x2fad70u: goto label_2fad70;
        case 0x2fadb8u: goto label_2fadb8;
        case 0x2fadc8u: goto label_2fadc8;
        case 0x2fadd4u: goto label_2fadd4;
        case 0x2fadecu: goto label_2fadec;
        case 0x2fae04u: goto label_2fae04;
        case 0x2fae10u: goto label_2fae10;
        case 0x2fae24u: goto label_2fae24;
        case 0x2fae38u: goto label_2fae38;
        case 0x2fae48u: goto label_2fae48;
        case 0x2fae58u: goto label_2fae58;
        case 0x2fae6cu: goto label_2fae6c;
        case 0x2fae98u: goto label_2fae98;
        case 0x2faea8u: goto label_2faea8;
        case 0x2faed8u: goto label_2faed8;
        case 0x2faf10u: goto label_2faf10;
        case 0x2faf60u: goto label_2faf60;
        case 0x2faf70u: goto label_2faf70;
        case 0x2faf80u: goto label_2faf80;
        case 0x2faf90u: goto label_2faf90;
        case 0x2fafa0u: goto label_2fafa0;
        case 0x2fafb0u: goto label_2fafb0;
        case 0x2fafc0u: goto label_2fafc0;
        case 0x2fafd8u: goto label_2fafd8;
        case 0x2faff0u: goto label_2faff0;
        case 0x2fb000u: goto label_2fb000;
        case 0x2fb010u: goto label_2fb010;
        case 0x2fb028u: goto label_2fb028;
        case 0x2fb038u: goto label_2fb038;
        case 0x2fb048u: goto label_2fb048;
        case 0x2fb058u: goto label_2fb058;
        case 0x2fb068u: goto label_2fb068;
        case 0x2fb078u: goto label_2fb078;
        case 0x2fb088u: goto label_2fb088;
        case 0x2fb094u: goto label_2fb094;
        case 0x2fb0acu: goto label_2fb0ac;
        case 0x2fb0c4u: goto label_2fb0c4;
        case 0x2fb0dcu: goto label_2fb0dc;
        case 0x2fb0f4u: goto label_2fb0f4;
        case 0x2fb10cu: goto label_2fb10c;
        case 0x2fb124u: goto label_2fb124;
        case 0x2fb13cu: goto label_2fb13c;
        case 0x2fb154u: goto label_2fb154;
        case 0x2fb16cu: goto label_2fb16c;
        case 0x2fb17cu: goto label_2fb17c;
        case 0x2fb188u: goto label_2fb188;
        case 0x2fb1a0u: goto label_2fb1a0;
        case 0x2fb1b8u: goto label_2fb1b8;
        case 0x2fb1c8u: goto label_2fb1c8;
        case 0x2fb1e8u: goto label_2fb1e8;
        case 0x2fb1f8u: goto label_2fb1f8;
        case 0x2fb214u: goto label_2fb214;
        case 0x2fb220u: goto label_2fb220;
        case 0x2fb230u: goto label_2fb230;
        case 0x2fb23cu: goto label_2fb23c;
        case 0x2fb24cu: goto label_2fb24c;
        case 0x2fb258u: goto label_2fb258;
        case 0x2fb268u: goto label_2fb268;
        case 0x2fb274u: goto label_2fb274;
        case 0x2fb28cu: goto label_2fb28c;
        case 0x2fb2a4u: goto label_2fb2a4;
        case 0x2fb2b4u: goto label_2fb2b4;
        case 0x2fb2d0u: goto label_2fb2d0;
        case 0x2fb2e0u: goto label_2fb2e0;
        case 0x2fb2fcu: goto label_2fb2fc;
        case 0x2fb32cu: goto label_2fb32c;
        case 0x2fb338u: goto label_2fb338;
        case 0x2fb3b4u: goto label_2fb3b4;
        case 0x2fb41cu: goto label_2fb41c;
        case 0x2fb46cu: goto label_2fb46c;
        case 0x2fb49cu: goto label_2fb49c;
        case 0x2fb4a8u: goto label_2fb4a8;
        case 0x2fb4b8u: goto label_2fb4b8;
        case 0x2fb4c8u: goto label_2fb4c8;
        case 0x2fb4e0u: goto label_2fb4e0;
        case 0x2fb4e8u: goto label_2fb4e8;
        case 0x2fb510u: goto label_2fb510;
        case 0x2fb534u: goto label_2fb534;
        case 0x2fb55cu: goto label_2fb55c;
        case 0x2fb56cu: goto label_2fb56c;
        case 0x2fb57cu: goto label_2fb57c;
        case 0x2fb58cu: goto label_2fb58c;
        case 0x2fb5f0u: goto label_2fb5f0;
        case 0x2fb608u: goto label_2fb608;
        case 0x2fb618u: goto label_2fb618;
        case 0x2fb660u: goto label_2fb660;
        case 0x2fb670u: goto label_2fb670;
        case 0x2fb680u: goto label_2fb680;
        case 0x2fb6c0u: goto label_2fb6c0;
        case 0x2fb6f0u: goto label_2fb6f0;
        case 0x2fb700u: goto label_2fb700;
        case 0x2fb71cu: goto label_2fb71c;
        case 0x2fb738u: goto label_2fb738;
        case 0x2fb750u: goto label_2fb750;
        case 0x2fb77cu: goto label_2fb77c;
        case 0x2fb794u: goto label_2fb794;
        case 0x2fb7a4u: goto label_2fb7a4;
        case 0x2fb7b4u: goto label_2fb7b4;
        case 0x2fb7c4u: goto label_2fb7c4;
        case 0x2fb7ccu: goto label_2fb7cc;
        case 0x2fb7dcu: goto label_2fb7dc;
        case 0x2fb7e8u: goto label_2fb7e8;
        case 0x2fb830u: goto label_2fb830;
        case 0x2fb848u: goto label_2fb848;
        case 0x2fb860u: goto label_2fb860;
        case 0x2fb88cu: goto label_2fb88c;
        case 0x2fb8b8u: goto label_2fb8b8;
        case 0x2fb8c8u: goto label_2fb8c8;
        case 0x2fb8ecu: goto label_2fb8ec;
        case 0x2fb904u: goto label_2fb904;
        case 0x2fb91cu: goto label_2fb91c;
        case 0x2fb92cu: goto label_2fb92c;
        case 0x2fb938u: goto label_2fb938;
        case 0x2fb948u: goto label_2fb948;
        case 0x2fb960u: goto label_2fb960;
        case 0x2fb970u: goto label_2fb970;
        case 0x2fb978u: goto label_2fb978;
        case 0x2fb988u: goto label_2fb988;
        case 0x2fb998u: goto label_2fb998;
        case 0x2fb9b0u: goto label_2fb9b0;
        case 0x2fb9c0u: goto label_2fb9c0;
        case 0x2fb9d8u: goto label_2fb9d8;
        case 0x2fb9e8u: goto label_2fb9e8;
        case 0x2fb9f8u: goto label_2fb9f8;
        case 0x2fba10u: goto label_2fba10;
        case 0x2fba28u: goto label_2fba28;
        case 0x2fba6cu: goto label_2fba6c;
        case 0x2fba74u: goto label_2fba74;
        case 0x2fba88u: goto label_2fba88;
        case 0x2fbaacu: goto label_2fbaac;
        case 0x2fbb34u: goto label_2fbb34;
        case 0x2fbb44u: goto label_2fbb44;
        case 0x2fbb54u: goto label_2fbb54;
        case 0x2fbb74u: goto label_2fbb74;
        case 0x2fbb84u: goto label_2fbb84;
        case 0x2fbb98u: goto label_2fbb98;
        case 0x2fbbb8u: goto label_2fbbb8;
        case 0x2fbbc0u: goto label_2fbbc0;
        case 0x2fbbc8u: goto label_2fbbc8;
        default: break;
    }

    ctx->pc = 0x2fac70u;

    // 0x2fac70: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x2fac70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x2fac74: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2fac74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2fac78: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2fac78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2fac7c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2fac7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2fac80: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2fac80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2fac84: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2fac84u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fac88: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2fac88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2fac8c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2fac8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2fac90: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2fac90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fac94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fac94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fac98: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2fac98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fac9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fac9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2faca0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2faca0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faca4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2faca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2faca8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2faca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2facac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2facacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2facb0: 0x90b20005  lbu         $s2, 0x5($a1)
    ctx->pc = 0x2facb0u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2facb4: 0xafa8017c  sw          $t0, 0x17C($sp)
    ctx->pc = 0x2facb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 8));
    // 0x2facb8: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x2FACB8u;
    SET_GPR_U32(ctx, 31, 0x2FACC0u);
    ctx->pc = 0x2FACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FACB8u;
    // 0x2facbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x2FACB8u, 0x2FACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FACC0u;
label_2facc0:
    // 0x2facc0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2facc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2facc4: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2FACC4u;
    SET_GPR_U32(ctx, 31, 0x2FACCCu);
    ctx->pc = 0x2FACC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FACC4u;
    // 0x2facc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2FACC4u, 0x2FACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FACCCu;
label_2faccc:
    // 0x2faccc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2facccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2facd0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2facd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2facd4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2facd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2facd8: 0x27b0018c  addiu       $s0, $sp, 0x18C
    ctx->pc = 0x2facd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x2facdc: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2FACDCu;
    SET_GPR_U32(ctx, 31, 0x2FACE4u);
    ctx->pc = 0x2FACE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FACDCu;
    // 0x2face0: 0xafa20188  sw          $v0, 0x188($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2FACDCu, 0x2FACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FACE4u;
label_2face4:
    // 0x2face4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2face4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2face8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2face8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2facec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2facecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2facf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2facf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2facf4: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x2FACF4u;
    SET_GPR_U32(ctx, 31, 0x2FACFCu);
    ctx->pc = 0x2FACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FACF4u;
    // 0x2facf8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x2FACF4u, 0x2FACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FACFCu;
label_2facfc:
    // 0x2facfc: 0xafa20180  sw          $v0, 0x180($sp)
    ctx->pc = 0x2facfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
    // 0x2fad00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2fad00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fad04: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x2FAD04u;
    SET_GPR_U32(ctx, 31, 0x2FAD0Cu);
    ctx->pc = 0x2FAD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAD04u;
    // 0x2fad08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x2FAD04u, 0x2FAD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAD0Cu;
label_2fad0c:
    // 0x2fad0c: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x2FAD0Cu;
    SET_GPR_U32(ctx, 31, 0x2FAD14u);
    ctx->pc = 0x2FAD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAD0Cu;
    // 0x2fad10: 0xafa20184  sw          $v0, 0x184($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x2FAD0Cu, 0x2FAD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAD14u;
label_2fad14:
    // 0x2fad14: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x2fad14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x2fad18: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fad18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fad1c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2fad1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2fad20: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2fad20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2fad24: 0x90510038  lbu         $s1, 0x38($v0)
    ctx->pc = 0x2fad24u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x2fad28: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x2FAD28u;
    SET_GPR_U32(ctx, 31, 0x2FAD30u);
    ctx->pc = 0x2FAD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAD28u;
    // 0x2fad2c: 0x8fa4017c  lw          $a0, 0x17C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x2FAD28u, 0x2FAD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAD30u;
label_2fad30:
    // 0x2fad30: 0x9284000a  lbu         $a0, 0xA($s4)
    ctx->pc = 0x2fad30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fad34: 0xc0bccf8  jal         func_2F33E0
    ctx->pc = 0x2FAD34u;
    SET_GPR_U32(ctx, 31, 0x2FAD3Cu);
    ctx->pc = 0x2FAD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAD34u;
    // 0x2fad38: 0x7fa200f0  sq          $v0, 0xF0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F33E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F33E0u, 0x2FAD34u, 0x2FAD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAD3Cu;
label_2fad3c:
    // 0x2fad3c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2fad3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2fad40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fad40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fad44: 0x7fa300e0  sq          $v1, 0xE0($sp)
    ctx->pc = 0x2fad44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 3));
    // 0x2fad48: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x2fad48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2fad4c: 0x8fa30188  lw          $v1, 0x188($sp)
    ctx->pc = 0x2fad4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x2fad50: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2fad50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fad54: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x2fad54u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2fad58: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2fad58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fad5c: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x2fad5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x2fad60: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fad60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fad64: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2fad64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fad68: 0xc0c9160  jal         func_324580
    ctx->pc = 0x2FAD68u;
    SET_GPR_U32(ctx, 31, 0x2FAD70u);
    ctx->pc = 0x2FAD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAD68u;
    // 0x2fad6c: 0xafa20160  sw          $v0, 0x160($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x2FAD68u, 0x2FAD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAD70u;
label_2fad70:
    // 0x2fad70: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x2fad70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x2fad74: 0x3ac20010  xori        $v0, $s6, 0x10
    ctx->pc = 0x2fad74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)16);
    // 0x2fad78: 0x9283001d  lbu         $v1, 0x1D($s4)
    ctx->pc = 0x2fad78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29)));
    // 0x2fad7c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2fad7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fad80: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x2fad80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x2fad84: 0x3ac2000d  xori        $v0, $s6, 0xD
    ctx->pc = 0x2fad84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)13);
    // 0x2fad88: 0x2c5e0001  sltiu       $fp, $v0, 0x1
    ctx->pc = 0x2fad88u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fad8c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2fad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2fad90: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2FAD90u;
    {
        const bool branch_taken_0x2fad90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fad90) {
            ctx->pc = 0x2FADB8u;
            goto label_2fadb8;
        }
    }
    ctx->pc = 0x2FAD98u;
    // 0x2fad98: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2fad98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2fad9c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FAD9Cu;
    {
        const bool branch_taken_0x2fad9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fad9c) {
            ctx->pc = 0x2FADB8u;
            goto label_2fadb8;
        }
    }
    ctx->pc = 0x2FADA4u;
    // 0x2fada4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2fada4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fada8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FADA8u;
    {
        const bool branch_taken_0x2fada8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fada8) {
            ctx->pc = 0x2FADB8u;
            goto label_2fadb8;
        }
    }
    ctx->pc = 0x2FADB0u;
    // 0x2fadb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2FADB0u;
    {
        const bool branch_taken_0x2fadb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FADB0u;
        // 0x2fadb4: 0xafa00130  sw          $zero, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fadb0) {
            ctx->pc = 0x2FADC0u;
            goto label_2fadc0;
        }
    }
    ctx->pc = 0x2FADB8u;
label_2fadb8:
    // 0x2fadb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fadb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fadbc: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x2fadbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
label_2fadc0:
    // 0x2fadc0: 0xc0bd6d0  jal         func_2F5B40
    ctx->pc = 0x2FADC0u;
    SET_GPR_U32(ctx, 31, 0x2FADC8u);
    ctx->pc = 0x2FADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FADC0u;
    // 0x2fadc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B40u, 0x2FADC0u, 0x2FADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FADC8u;
label_2fadc8:
    // 0x2fadc8: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x2fadc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x2fadcc: 0xc0bd6d0  jal         func_2F5B40
    ctx->pc = 0x2FADCCu;
    SET_GPR_U32(ctx, 31, 0x2FADD4u);
    ctx->pc = 0x2FADD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FADCCu;
    // 0x2fadd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B40u, 0x2FADCCu, 0x2FADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FADD4u;
label_2fadd4:
    // 0x2fadd4: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x2fadd4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2fadd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fadd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faddc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2faddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fade0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2fade0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fade4: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x2FADE4u;
    SET_GPR_U32(ctx, 31, 0x2FADECu);
    ctx->pc = 0x2FADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FADE4u;
    // 0x2fade8: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x2FADE4u, 0x2FADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FADECu;
label_2fadec:
    // 0x2fadec: 0x92860005  lbu         $a2, 0x5($s4)
    ctx->pc = 0x2fadecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fadf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fadf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fadf4: 0x8fa4017c  lw          $a0, 0x17C($sp)
    ctx->pc = 0x2fadf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x2fadf8: 0x27a70194  addiu       $a3, $sp, 0x194
    ctx->pc = 0x2fadf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x2fadfc: 0xc0c7454  jal         func_31D150
    ctx->pc = 0x2FADFCu;
    SET_GPR_U32(ctx, 31, 0x2FAE04u);
    ctx->pc = 0x2FAE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FADFCu;
    // 0x2fae00: 0xafa2014c  sw          $v0, 0x14C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D150u, 0x2FADFCu, 0x2FAE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAE04u;
label_2fae04:
    // 0x2fae04: 0x9285000a  lbu         $a1, 0xA($s4)
    ctx->pc = 0x2fae04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fae08: 0xc0bca94  jal         func_2F2A50
    ctx->pc = 0x2FAE08u;
    SET_GPR_U32(ctx, 31, 0x2FAE10u);
    ctx->pc = 0x2FAE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAE08u;
    // 0x2fae0c: 0x27a4019e  addiu       $a0, $sp, 0x19E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 414));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2A50u, 0x2FAE08u, 0x2FAE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAE10u;
label_2fae10:
    // 0x2fae10: 0x9286000a  lbu         $a2, 0xA($s4)
    ctx->pc = 0x2fae10u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fae14: 0x27a4019c  addiu       $a0, $sp, 0x19C
    ctx->pc = 0x2fae14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x2fae18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fae18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fae1c: 0xc0c283c  jal         func_30A0F0
    ctx->pc = 0x2FAE1Cu;
    SET_GPR_U32(ctx, 31, 0x2FAE24u);
    ctx->pc = 0x2FAE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAE1Cu;
    // 0x2fae20: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0F0u, 0x2FAE1Cu, 0x2FAE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAE24u;
label_2fae24:
    // 0x2fae24: 0x9286000a  lbu         $a2, 0xA($s4)
    ctx->pc = 0x2fae24u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fae28: 0x27a4019a  addiu       $a0, $sp, 0x19A
    ctx->pc = 0x2fae28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 410));
    // 0x2fae2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fae2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fae30: 0xc0c28ec  jal         func_30A3B0
    ctx->pc = 0x2FAE30u;
    SET_GPR_U32(ctx, 31, 0x2FAE38u);
    ctx->pc = 0x2FAE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAE30u;
    // 0x2fae34: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A3B0u, 0x2FAE30u, 0x2FAE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAE38u;
label_2fae38:
    // 0x2fae38: 0x8fa6014c  lw          $a2, 0x14C($sp)
    ctx->pc = 0x2fae38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x2fae3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fae3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fae40: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAE40u;
    SET_GPR_U32(ctx, 31, 0x2FAE48u);
    ctx->pc = 0x2FAE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAE40u;
    // 0x2fae44: 0x240500d2  addiu       $a1, $zero, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAE40u, 0x2FAE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAE48u;
label_2fae48:
    // 0x2fae48: 0x8fa60160  lw          $a2, 0x160($sp)
    ctx->pc = 0x2fae48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2fae4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fae4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fae50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAE50u;
    SET_GPR_U32(ctx, 31, 0x2FAE58u);
    ctx->pc = 0x2FAE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAE50u;
    // 0x2fae54: 0x240500d3  addiu       $a1, $zero, 0xD3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAE50u, 0x2FAE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAE58u;
label_2fae58:
    // 0x2fae58: 0x2a220050  slti        $v0, $s1, 0x50
    ctx->pc = 0x2fae58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2fae5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fae5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fae60: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fae60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fae64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAE64u;
    SET_GPR_U32(ctx, 31, 0x2FAE6Cu);
    ctx->pc = 0x2FAE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAE64u;
    // 0x2fae68: 0x240500d4  addiu       $a1, $zero, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAE64u, 0x2FAE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAE6Cu;
label_2fae6c:
    // 0x2fae6c: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x2fae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2fae70: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fae70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fae74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FAE74u;
    {
        const bool branch_taken_0x2fae74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fae74) {
            ctx->pc = 0x2FAE88u;
            goto label_2fae88;
        }
    }
    ctx->pc = 0x2FAE7Cu;
    // 0x2fae7c: 0x92e20037  lbu         $v0, 0x37($s7)
    ctx->pc = 0x2fae7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 55)));
    // 0x2fae80: 0x521026  xor         $v0, $v0, $s2
    ctx->pc = 0x2fae80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x2fae84: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2fae84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fae88:
    // 0x2fae88: 0x3c23025  or          $a2, $fp, $v0
    ctx->pc = 0x2fae88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) | GPR_U64(ctx, 2));
    // 0x2fae8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fae8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fae90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAE90u;
    SET_GPR_U32(ctx, 31, 0x2FAE98u);
    ctx->pc = 0x2FAE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAE90u;
    // 0x2fae94: 0x240500d5  addiu       $a1, $zero, 0xD5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAE90u, 0x2FAE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAE98u;
label_2fae98:
    // 0x2fae98: 0x2ac60007  slti        $a2, $s6, 0x7
    ctx->pc = 0x2fae98u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2fae9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fae9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faea0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAEA0u;
    SET_GPR_U32(ctx, 31, 0x2FAEA8u);
    ctx->pc = 0x2FAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAEA0u;
    // 0x2faea4: 0x240500d6  addiu       $a1, $zero, 0xD6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAEA0u, 0x2FAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAEA8u;
label_2faea8:
    // 0x2faea8: 0x2301023  subu        $v0, $s1, $s0
    ctx->pc = 0x2faea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2faeac: 0x2846000a  slti        $a2, $v0, 0xA
    ctx->pc = 0x2faeacu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2faeb0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FAEB0u;
    {
        const bool branch_taken_0x2faeb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2faeb0) {
            ctx->pc = 0x2FAECCu;
            goto label_2faecc;
        }
    }
    ctx->pc = 0x2FAEB8u;
    // 0x2faeb8: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x2faeb8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2faebc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FAEBCu;
    {
        const bool branch_taken_0x2faebc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2faebc) {
            ctx->pc = 0x2FAECCu;
            goto label_2faecc;
        }
    }
    ctx->pc = 0x2FAEC4u;
    // 0x2faec4: 0x3a0200ff  xori        $v0, $s0, 0xFF
    ctx->pc = 0x2faec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)255);
    // 0x2faec8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2faec8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2faecc:
    // 0x2faecc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faeccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faed0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAED0u;
    SET_GPR_U32(ctx, 31, 0x2FAED8u);
    ctx->pc = 0x2FAED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAED0u;
    // 0x2faed4: 0x240500d7  addiu       $a1, $zero, 0xD7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAED0u, 0x2FAED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAED8u;
label_2faed8:
    // 0x2faed8: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x2faed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2faedc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2faedcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2faee0: 0x2422818  mult        $a1, $s2, $v0
    ctx->pc = 0x2faee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2faee4: 0x24841490  addiu       $a0, $a0, 0x1490
    ctx->pc = 0x2faee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5264));
    // 0x2faee8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2faee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faeec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2faeecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faef0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2faef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2faef4: 0x244218f8  addiu       $v0, $v0, 0x18F8
    ctx->pc = 0x2faef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6392));
    // 0x2faef8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2faef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2faefc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2faefcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2faf00: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x2faf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2faf04: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2faf04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2faf08: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2FAF08u;
    {
        const bool branch_taken_0x2faf08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF08u;
        // 0x2faf0c: 0x24440052  addiu       $a0, $v0, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faf08) {
            ctx->pc = 0x2FAF48u;
            goto label_2faf48;
        }
    }
    ctx->pc = 0x2FAF10u;
label_2faf10:
    // 0x2faf10: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x2faf10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2faf14: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2faf14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2faf18: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x2faf18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2faf1c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FAF1Cu;
    {
        const bool branch_taken_0x2faf1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2faf1c) {
            ctx->pc = 0x2FAF38u;
            goto label_2faf38;
        }
    }
    ctx->pc = 0x2FAF24u;
    // 0x2faf24: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x2faf24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2faf28: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x2faf28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x2faf2c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FAF2Cu;
    {
        const bool branch_taken_0x2faf2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2faf2c) {
            ctx->pc = 0x2FAF38u;
            goto label_2faf38;
        }
    }
    ctx->pc = 0x2FAF34u;
    // 0x2faf34: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2faf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2faf38:
    // 0x2faf38: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2faf38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2faf3c: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x2faf3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2faf40: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2FAF40u;
    {
        const bool branch_taken_0x2faf40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FAF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAF40u;
        // 0x2faf44: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2faf40) {
            ctx->pc = 0x2FAF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2faf10;
        }
    }
    ctx->pc = 0x2FAF48u;
label_2faf48:
    // 0x2faf48: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x2faf48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2faf4c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2faf4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2faf50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faf50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faf54: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x2faf54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x2faf58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAF58u;
    SET_GPR_U32(ctx, 31, 0x2FAF60u);
    ctx->pc = 0x2FAF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAF58u;
    // 0x2faf5c: 0x240500d8  addiu       $a1, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAF58u, 0x2FAF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAF60u;
label_2faf60:
    // 0x2faf60: 0x9285000a  lbu         $a1, 0xA($s4)
    ctx->pc = 0x2faf60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2faf64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2faf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faf68: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x2FAF68u;
    SET_GPR_U32(ctx, 31, 0x2FAF70u);
    ctx->pc = 0x2FAF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAF68u;
    // 0x2faf6c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x2FAF68u, 0x2FAF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAF70u;
label_2faf70:
    // 0x2faf70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2faf70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faf74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faf78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAF78u;
    SET_GPR_U32(ctx, 31, 0x2FAF80u);
    ctx->pc = 0x2FAF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAF78u;
    // 0x2faf7c: 0x240500de  addiu       $a1, $zero, 0xDE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAF78u, 0x2FAF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAF80u;
label_2faf80:
    // 0x2faf80: 0x9285000a  lbu         $a1, 0xA($s4)
    ctx->pc = 0x2faf80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2faf84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2faf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faf88: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x2FAF88u;
    SET_GPR_U32(ctx, 31, 0x2FAF90u);
    ctx->pc = 0x2FAF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAF88u;
    // 0x2faf8c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x2FAF88u, 0x2FAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAF90u;
label_2faf90:
    // 0x2faf90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2faf90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faf94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2faf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faf98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAF98u;
    SET_GPR_U32(ctx, 31, 0x2FAFA0u);
    ctx->pc = 0x2FAF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAF98u;
    // 0x2faf9c: 0x240500df  addiu       $a1, $zero, 0xDF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAF98u, 0x2FAFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAFA0u;
label_2fafa0:
    // 0x2fafa0: 0x9285000a  lbu         $a1, 0xA($s4)
    ctx->pc = 0x2fafa0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fafa4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fafa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fafa8: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x2FAFA8u;
    SET_GPR_U32(ctx, 31, 0x2FAFB0u);
    ctx->pc = 0x2FAFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAFA8u;
    // 0x2fafac: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x2FAFA8u, 0x2FAFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAFB0u;
label_2fafb0:
    // 0x2fafb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fafb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fafb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fafb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fafb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAFB8u;
    SET_GPR_U32(ctx, 31, 0x2FAFC0u);
    ctx->pc = 0x2FAFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAFB8u;
    // 0x2fafbc: 0x240500e0  addiu       $a1, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAFB8u, 0x2FAFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAFC0u;
label_2fafc0:
    // 0x2fafc0: 0x87a2019c  lh          $v0, 0x19C($sp)
    ctx->pc = 0x2fafc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x2fafc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fafc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fafc8: 0x240500e2  addiu       $a1, $zero, 0xE2
    ctx->pc = 0x2fafc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 226));
    // 0x2fafcc: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x2fafccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x2fafd0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAFD0u;
    SET_GPR_U32(ctx, 31, 0x2FAFD8u);
    ctx->pc = 0x2FAFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAFD0u;
    // 0x2fafd4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAFD0u, 0x2FAFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAFD8u;
label_2fafd8:
    // 0x2fafd8: 0x87a2019c  lh          $v0, 0x19C($sp)
    ctx->pc = 0x2fafd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x2fafdc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fafdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fafe0: 0x240500e3  addiu       $a1, $zero, 0xE3
    ctx->pc = 0x2fafe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    // 0x2fafe4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fafe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fafe8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FAFE8u;
    SET_GPR_U32(ctx, 31, 0x2FAFF0u);
    ctx->pc = 0x2FAFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAFE8u;
    // 0x2fafec: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FAFE8u, 0x2FAFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAFF0u;
label_2faff0:
    // 0x2faff0: 0x9285000a  lbu         $a1, 0xA($s4)
    ctx->pc = 0x2faff0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2faff4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2faff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2faff8: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x2FAFF8u;
    SET_GPR_U32(ctx, 31, 0x2FB000u);
    ctx->pc = 0x2FAFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAFF8u;
    // 0x2faffc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x2FAFF8u, 0x2FB000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB000u;
label_2fb000:
    // 0x2fb000: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fb000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb004: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb008: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB008u;
    SET_GPR_U32(ctx, 31, 0x2FB010u);
    ctx->pc = 0x2FB00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB008u;
    // 0x2fb00c: 0x240500e4  addiu       $a1, $zero, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB008u, 0x2FB010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB010u;
label_2fb010:
    // 0x2fb010: 0x87a2019a  lh          $v0, 0x19A($sp)
    ctx->pc = 0x2fb010u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 410)));
    // 0x2fb014: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb018: 0x240500e6  addiu       $a1, $zero, 0xE6
    ctx->pc = 0x2fb018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    // 0x2fb01c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fb01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fb020: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB020u;
    SET_GPR_U32(ctx, 31, 0x2FB028u);
    ctx->pc = 0x2FB024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB020u;
    // 0x2fb024: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB020u, 0x2FB028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB028u;
label_2fb028:
    // 0x2fb028: 0x9285000a  lbu         $a1, 0xA($s4)
    ctx->pc = 0x2fb028u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fb02c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fb02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb030: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x2FB030u;
    SET_GPR_U32(ctx, 31, 0x2FB038u);
    ctx->pc = 0x2FB034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB030u;
    // 0x2fb034: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x2FB030u, 0x2FB038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB038u;
label_2fb038:
    // 0x2fb038: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fb038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb03c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb040: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB040u;
    SET_GPR_U32(ctx, 31, 0x2FB048u);
    ctx->pc = 0x2FB044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB040u;
    // 0x2fb044: 0x240500e7  addiu       $a1, $zero, 0xE7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB040u, 0x2FB048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB048u;
label_2fb048:
    // 0x2fb048: 0x9285000a  lbu         $a1, 0xA($s4)
    ctx->pc = 0x2fb048u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fb04c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fb04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb050: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x2FB050u;
    SET_GPR_U32(ctx, 31, 0x2FB058u);
    ctx->pc = 0x2FB054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB050u;
    // 0x2fb054: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x2FB050u, 0x2FB058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB058u;
label_2fb058:
    // 0x2fb058: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fb058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb05c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb060: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB060u;
    SET_GPR_U32(ctx, 31, 0x2FB068u);
    ctx->pc = 0x2FB064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB060u;
    // 0x2fb064: 0x240500e8  addiu       $a1, $zero, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB060u, 0x2FB068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB068u;
label_2fb068:
    // 0x2fb068: 0x9285000a  lbu         $a1, 0xA($s4)
    ctx->pc = 0x2fb068u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fb06c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fb06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb070: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x2FB070u;
    SET_GPR_U32(ctx, 31, 0x2FB078u);
    ctx->pc = 0x2FB074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB070u;
    // 0x2fb074: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x2FB070u, 0x2FB078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB078u;
label_2fb078:
    // 0x2fb078: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fb078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb07c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb080: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB080u;
    SET_GPR_U32(ctx, 31, 0x2FB088u);
    ctx->pc = 0x2FB084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB080u;
    // 0x2fb084: 0x240500e9  addiu       $a1, $zero, 0xE9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB080u, 0x2FB088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB088u;
label_2fb088:
    // 0x2fb088: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb08c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB08Cu;
    SET_GPR_U32(ctx, 31, 0x2FB094u);
    ctx->pc = 0x2FB090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB08Cu;
    // 0x2fb090: 0x240500de  addiu       $a1, $zero, 0xDE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB08Cu, 0x2FB094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB094u;
label_2fb094:
    // 0x2fb094: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb094u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb098: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB098u;
    {
        const bool branch_taken_0x2fb098 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb098) {
            ctx->pc = 0x2FB0B0u;
            goto label_2fb0b0;
        }
    }
    ctx->pc = 0x2FB0A0u;
    // 0x2fb0a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb0a4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB0A4u;
    SET_GPR_U32(ctx, 31, 0x2FB0ACu);
    ctx->pc = 0x2FB0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB0A4u;
    // 0x2fb0a8: 0x240500df  addiu       $a1, $zero, 0xDF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB0A4u, 0x2FB0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB0ACu;
label_2fb0ac:
    // 0x2fb0ac: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb0acu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb0b0:
    // 0x2fb0b0: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB0B0u;
    {
        const bool branch_taken_0x2fb0b0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb0b0) {
            ctx->pc = 0x2FB0C8u;
            goto label_2fb0c8;
        }
    }
    ctx->pc = 0x2FB0B8u;
    // 0x2fb0b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb0bc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB0BCu;
    SET_GPR_U32(ctx, 31, 0x2FB0C4u);
    ctx->pc = 0x2FB0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB0BCu;
    // 0x2fb0c0: 0x240500e0  addiu       $a1, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB0BCu, 0x2FB0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB0C4u;
label_2fb0c4:
    // 0x2fb0c4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb0c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb0c8:
    // 0x2fb0c8: 0x14c00011  bnez        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x2FB0C8u;
    {
        const bool branch_taken_0x2fb0c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb0c8) {
            ctx->pc = 0x2FB110u;
            goto label_2fb110;
        }
    }
    ctx->pc = 0x2FB0D0u;
    // 0x2fb0d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb0d4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB0D4u;
    SET_GPR_U32(ctx, 31, 0x2FB0DCu);
    ctx->pc = 0x2FB0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB0D4u;
    // 0x2fb0d8: 0x240500e2  addiu       $a1, $zero, 0xE2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 226));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB0D4u, 0x2FB0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB0DCu;
label_2fb0dc:
    // 0x2fb0dc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb0dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb0e0: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB0E0u;
    {
        const bool branch_taken_0x2fb0e0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb0e0) {
            ctx->pc = 0x2FB0F8u;
            goto label_2fb0f8;
        }
    }
    ctx->pc = 0x2FB0E8u;
    // 0x2fb0e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb0ec: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB0ECu;
    SET_GPR_U32(ctx, 31, 0x2FB0F4u);
    ctx->pc = 0x2FB0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB0ECu;
    // 0x2fb0f0: 0x240500e3  addiu       $a1, $zero, 0xE3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB0ECu, 0x2FB0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB0F4u;
label_2fb0f4:
    // 0x2fb0f4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb0f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb0f8:
    // 0x2fb0f8: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB0F8u;
    {
        const bool branch_taken_0x2fb0f8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb0f8) {
            ctx->pc = 0x2FB110u;
            goto label_2fb110;
        }
    }
    ctx->pc = 0x2FB100u;
    // 0x2fb100: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb104: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB104u;
    SET_GPR_U32(ctx, 31, 0x2FB10Cu);
    ctx->pc = 0x2FB108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB104u;
    // 0x2fb108: 0x240500e4  addiu       $a1, $zero, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB104u, 0x2FB10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB10Cu;
label_2fb10c:
    // 0x2fb10c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb10cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb110:
    // 0x2fb110: 0x14c00017  bnez        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x2FB110u;
    {
        const bool branch_taken_0x2fb110 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb110) {
            ctx->pc = 0x2FB170u;
            goto label_2fb170;
        }
    }
    ctx->pc = 0x2FB118u;
    // 0x2fb118: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb11c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB11Cu;
    SET_GPR_U32(ctx, 31, 0x2FB124u);
    ctx->pc = 0x2FB120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB11Cu;
    // 0x2fb120: 0x240500e6  addiu       $a1, $zero, 0xE6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB11Cu, 0x2FB124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB124u;
label_2fb124:
    // 0x2fb124: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb124u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb128: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB128u;
    {
        const bool branch_taken_0x2fb128 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb128) {
            ctx->pc = 0x2FB140u;
            goto label_2fb140;
        }
    }
    ctx->pc = 0x2FB130u;
    // 0x2fb130: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb134: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB134u;
    SET_GPR_U32(ctx, 31, 0x2FB13Cu);
    ctx->pc = 0x2FB138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB134u;
    // 0x2fb138: 0x240500e7  addiu       $a1, $zero, 0xE7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB134u, 0x2FB13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB13Cu;
label_2fb13c:
    // 0x2fb13c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb13cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb140:
    // 0x2fb140: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB140u;
    {
        const bool branch_taken_0x2fb140 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb140) {
            ctx->pc = 0x2FB158u;
            goto label_2fb158;
        }
    }
    ctx->pc = 0x2FB148u;
    // 0x2fb148: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb14c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB14Cu;
    SET_GPR_U32(ctx, 31, 0x2FB154u);
    ctx->pc = 0x2FB150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB14Cu;
    // 0x2fb150: 0x240500e8  addiu       $a1, $zero, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB14Cu, 0x2FB154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB154u;
label_2fb154:
    // 0x2fb154: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb154u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb158:
    // 0x2fb158: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB158u;
    {
        const bool branch_taken_0x2fb158 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb158) {
            ctx->pc = 0x2FB170u;
            goto label_2fb170;
        }
    }
    ctx->pc = 0x2FB160u;
    // 0x2fb160: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb164: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB164u;
    SET_GPR_U32(ctx, 31, 0x2FB16Cu);
    ctx->pc = 0x2FB168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB164u;
    // 0x2fb168: 0x240500e9  addiu       $a1, $zero, 0xE9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB164u, 0x2FB16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB16Cu;
label_2fb16c:
    // 0x2fb16c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb16cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb170:
    // 0x2fb170: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb174: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB174u;
    SET_GPR_U32(ctx, 31, 0x2FB17Cu);
    ctx->pc = 0x2FB178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB174u;
    // 0x2fb178: 0x240500ea  addiu       $a1, $zero, 0xEA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB174u, 0x2FB17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB17Cu;
label_2fb17c:
    // 0x2fb17c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb180: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB180u;
    SET_GPR_U32(ctx, 31, 0x2FB188u);
    ctx->pc = 0x2FB184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB180u;
    // 0x2fb184: 0x240500de  addiu       $a1, $zero, 0xDE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB180u, 0x2FB188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB188u;
label_2fb188:
    // 0x2fb188: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb188u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb18c: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB18Cu;
    {
        const bool branch_taken_0x2fb18c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb18c) {
            ctx->pc = 0x2FB1A4u;
            goto label_2fb1a4;
        }
    }
    ctx->pc = 0x2FB194u;
    // 0x2fb194: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb198: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB198u;
    SET_GPR_U32(ctx, 31, 0x2FB1A0u);
    ctx->pc = 0x2FB19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB198u;
    // 0x2fb19c: 0x240500df  addiu       $a1, $zero, 0xDF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB198u, 0x2FB1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB1A0u;
label_2fb1a0:
    // 0x2fb1a0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb1a0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb1a4:
    // 0x2fb1a4: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB1A4u;
    {
        const bool branch_taken_0x2fb1a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb1a4) {
            ctx->pc = 0x2FB1BCu;
            goto label_2fb1bc;
        }
    }
    ctx->pc = 0x2FB1ACu;
    // 0x2fb1ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb1b0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB1B0u;
    SET_GPR_U32(ctx, 31, 0x2FB1B8u);
    ctx->pc = 0x2FB1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB1B0u;
    // 0x2fb1b4: 0x240500e0  addiu       $a1, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB1B0u, 0x2FB1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB1B8u;
label_2fb1b8:
    // 0x2fb1b8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb1b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb1bc:
    // 0x2fb1bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb1c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB1C0u;
    SET_GPR_U32(ctx, 31, 0x2FB1C8u);
    ctx->pc = 0x2FB1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB1C0u;
    // 0x2fb1c4: 0x240500eb  addiu       $a1, $zero, 0xEB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 235));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB1C0u, 0x2FB1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB1C8u;
label_2fb1c8:
    // 0x2fb1c8: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x2fb1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2fb1cc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb1ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb1d0: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FB1D0u;
    {
        const bool branch_taken_0x2fb1d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb1d0) {
            ctx->pc = 0x2FB1DCu;
            goto label_2fb1dc;
        }
    }
    ctx->pc = 0x2FB1D8u;
    // 0x2fb1d8: 0x2a26000a  slti        $a2, $s1, 0xA
    ctx->pc = 0x2fb1d8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
label_2fb1dc:
    // 0x2fb1dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb1e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB1E0u;
    SET_GPR_U32(ctx, 31, 0x2FB1E8u);
    ctx->pc = 0x2FB1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB1E0u;
    // 0x2fb1e4: 0x240500ec  addiu       $a1, $zero, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB1E0u, 0x2FB1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB1E8u;
label_2fb1e8:
    // 0x2fb1e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb1ec: 0x240500ed  addiu       $a1, $zero, 0xED
    ctx->pc = 0x2fb1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
    // 0x2fb1f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB1F0u;
    SET_GPR_U32(ctx, 31, 0x2FB1F8u);
    ctx->pc = 0x2FB1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB1F0u;
    // 0x2fb1f4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB1F0u, 0x2FB1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB1F8u;
label_2fb1f8:
    // 0x2fb1f8: 0x92830005  lbu         $v1, 0x5($s4)
    ctx->pc = 0x2fb1f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fb1fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb200: 0x92e20037  lbu         $v0, 0x37($s7)
    ctx->pc = 0x2fb200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 55)));
    // 0x2fb204: 0x240500ee  addiu       $a1, $zero, 0xEE
    ctx->pc = 0x2fb204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    // 0x2fb208: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fb208u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fb20c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB20Cu;
    SET_GPR_U32(ctx, 31, 0x2FB214u);
    ctx->pc = 0x2FB210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB20Cu;
    // 0x2fb210: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB20Cu, 0x2FB214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB214u;
label_2fb214:
    // 0x2fb214: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb218: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB218u;
    SET_GPR_U32(ctx, 31, 0x2FB220u);
    ctx->pc = 0x2FB21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB218u;
    // 0x2fb21c: 0x240500ec  addiu       $a1, $zero, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB218u, 0x2FB220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB220u;
label_2fb220:
    // 0x2fb220: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fb220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb224: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb228: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB228u;
    SET_GPR_U32(ctx, 31, 0x2FB230u);
    ctx->pc = 0x2FB22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB228u;
    // 0x2fb22c: 0x240500ef  addiu       $a1, $zero, 0xEF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB228u, 0x2FB230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB230u;
label_2fb230:
    // 0x2fb230: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb234: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB234u;
    SET_GPR_U32(ctx, 31, 0x2FB23Cu);
    ctx->pc = 0x2FB238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB234u;
    // 0x2fb238: 0x240500ed  addiu       $a1, $zero, 0xED (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB234u, 0x2FB23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB23Cu;
label_2fb23c:
    // 0x2fb23c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fb23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb240: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb244: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB244u;
    SET_GPR_U32(ctx, 31, 0x2FB24Cu);
    ctx->pc = 0x2FB248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB244u;
    // 0x2fb248: 0x240500f0  addiu       $a1, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB244u, 0x2FB24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB24Cu;
label_2fb24c:
    // 0x2fb24c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb250: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB250u;
    SET_GPR_U32(ctx, 31, 0x2FB258u);
    ctx->pc = 0x2FB254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB250u;
    // 0x2fb254: 0x240500ee  addiu       $a1, $zero, 0xEE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB250u, 0x2FB258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB258u;
label_2fb258:
    // 0x2fb258: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fb258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb25c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb260: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB260u;
    SET_GPR_U32(ctx, 31, 0x2FB268u);
    ctx->pc = 0x2FB264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB260u;
    // 0x2fb264: 0x240500f1  addiu       $a1, $zero, 0xF1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB260u, 0x2FB268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB268u;
label_2fb268:
    // 0x2fb268: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb26c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB26Cu;
    SET_GPR_U32(ctx, 31, 0x2FB274u);
    ctx->pc = 0x2FB270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB26Cu;
    // 0x2fb270: 0x240500ec  addiu       $a1, $zero, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB26Cu, 0x2FB274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB274u;
label_2fb274:
    // 0x2fb274: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb274u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb278: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB278u;
    {
        const bool branch_taken_0x2fb278 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb278) {
            ctx->pc = 0x2FB290u;
            goto label_2fb290;
        }
    }
    ctx->pc = 0x2FB280u;
    // 0x2fb280: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb284: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB284u;
    SET_GPR_U32(ctx, 31, 0x2FB28Cu);
    ctx->pc = 0x2FB288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB284u;
    // 0x2fb288: 0x240500ed  addiu       $a1, $zero, 0xED (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB284u, 0x2FB28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB28Cu;
label_2fb28c:
    // 0x2fb28c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb28cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb290:
    // 0x2fb290: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB290u;
    {
        const bool branch_taken_0x2fb290 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb290) {
            ctx->pc = 0x2FB2A8u;
            goto label_2fb2a8;
        }
    }
    ctx->pc = 0x2FB298u;
    // 0x2fb298: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb29c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB29Cu;
    SET_GPR_U32(ctx, 31, 0x2FB2A4u);
    ctx->pc = 0x2FB2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB29Cu;
    // 0x2fb2a0: 0x240500ee  addiu       $a1, $zero, 0xEE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB29Cu, 0x2FB2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB2A4u;
label_2fb2a4:
    // 0x2fb2a4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb2a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb2a8:
    // 0x2fb2a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb2ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB2ACu;
    SET_GPR_U32(ctx, 31, 0x2FB2B4u);
    ctx->pc = 0x2FB2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB2ACu;
    // 0x2fb2b0: 0x240500d9  addiu       $a1, $zero, 0xD9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB2ACu, 0x2FB2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB2B4u;
label_2fb2b4:
    // 0x2fb2b4: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x2fb2b4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2fb2b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb2bc: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2fb2bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2fb2c0: 0x240500f2  addiu       $a1, $zero, 0xF2
    ctx->pc = 0x2fb2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
    // 0x2fb2c4: 0x43302a  slt         $a2, $v0, $v1
    ctx->pc = 0x2fb2c4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2fb2c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB2C8u;
    SET_GPR_U32(ctx, 31, 0x2FB2D0u);
    ctx->pc = 0x2FB2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB2C8u;
    // 0x2fb2cc: 0x38c60001  xori        $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB2C8u, 0x2FB2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB2D0u;
label_2fb2d0:
    // 0x2fb2d0: 0x8fa60160  lw          $a2, 0x160($sp)
    ctx->pc = 0x2fb2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2fb2d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb2d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB2D8u;
    SET_GPR_U32(ctx, 31, 0x2FB2E0u);
    ctx->pc = 0x2FB2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB2D8u;
    // 0x2fb2dc: 0x240500f3  addiu       $a1, $zero, 0xF3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB2D8u, 0x2FB2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB2E0u;
label_2fb2e0:
    // 0x2fb2e0: 0x8fa2014c  lw          $v0, 0x14C($sp)
    ctx->pc = 0x2fb2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x2fb2e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb2e8: 0x240500f4  addiu       $a1, $zero, 0xF4
    ctx->pc = 0x2fb2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x2fb2ec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fb2ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb2f0: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x2fb2f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fb2f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB2F4u;
    SET_GPR_U32(ctx, 31, 0x2FB2FCu);
    ctx->pc = 0x2FB2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB2F4u;
    // 0x2fb2f8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB2F4u, 0x2FB2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB2FCu;
label_2fb2fc:
    // 0x2fb2fc: 0x3ac20011  xori        $v0, $s6, 0x11
    ctx->pc = 0x2fb2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)17);
    // 0x2fb300: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fb300u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fb304: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FB304u;
    {
        const bool branch_taken_0x2fb304 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb304) {
            ctx->pc = 0x2FB320u;
            goto label_2fb320;
        }
    }
    ctx->pc = 0x2FB30Cu;
    // 0x2fb30c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2fb30cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2fb310: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2fb310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2fb314: 0x8c420188  lw          $v0, 0x188($v0)
    ctx->pc = 0x2fb314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 392)));
    // 0x2fb318: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fb318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fb31c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fb31cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb320:
    // 0x2fb320: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb324: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB324u;
    SET_GPR_U32(ctx, 31, 0x2FB32Cu);
    ctx->pc = 0x2FB328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB324u;
    // 0x2fb328: 0x240500f7  addiu       $a1, $zero, 0xF7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB324u, 0x2FB32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB32Cu;
label_2fb32c:
    // 0x2fb32c: 0x8fa4017c  lw          $a0, 0x17C($sp)
    ctx->pc = 0x2fb32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x2fb330: 0xc0c74bc  jal         func_31D2F0
    ctx->pc = 0x2FB330u;
    SET_GPR_U32(ctx, 31, 0x2FB338u);
    ctx->pc = 0x2FB334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB330u;
    // 0x2fb334: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D2F0u, 0x2FB330u, 0x2FB338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB338u;
label_2fb338:
    // 0x2fb338: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x2fb338u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2fb33c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2fb33cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fb340: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2fb340u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2fb344: 0x43302a  slt         $a2, $v0, $v1
    ctx->pc = 0x2fb344u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2fb348: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x2fb348u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x2fb34c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FB34Cu;
    {
        const bool branch_taken_0x2fb34c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb34c) {
            ctx->pc = 0x2FB360u;
            goto label_2fb360;
        }
    }
    ctx->pc = 0x2FB354u;
    // 0x2fb354: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x2fb354u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2fb358: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fb358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fb35c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fb35cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb360:
    // 0x2fb360: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FB360u;
    {
        const bool branch_taken_0x2fb360 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb360) {
            ctx->pc = 0x2FB37Cu;
            goto label_2fb37c;
        }
    }
    ctx->pc = 0x2FB368u;
    // 0x2fb368: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2fb368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2fb36c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2fb36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2fb370: 0x8c420180  lw          $v0, 0x180($v0)
    ctx->pc = 0x2fb370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 384)));
    // 0x2fb374: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x2fb374u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x2fb378: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fb378u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb37c:
    // 0x2fb37c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FB37Cu;
    {
        const bool branch_taken_0x2fb37c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb37c) {
            ctx->pc = 0x2FB398u;
            goto label_2fb398;
        }
    }
    ctx->pc = 0x2FB384u;
    // 0x2fb384: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2fb384u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2fb388: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2fb388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2fb38c: 0x8c420188  lw          $v0, 0x188($v0)
    ctx->pc = 0x2fb38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 392)));
    // 0x2fb390: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fb390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fb394: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fb394u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb398:
    // 0x2fb398: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FB398u;
    {
        const bool branch_taken_0x2fb398 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb398) {
            ctx->pc = 0x2FB3A8u;
            goto label_2fb3a8;
        }
    }
    ctx->pc = 0x2FB3A0u;
    // 0x2fb3a0: 0x3ac20011  xori        $v0, $s6, 0x11
    ctx->pc = 0x2fb3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)17);
    // 0x2fb3a4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fb3a4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb3a8:
    // 0x2fb3a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb3ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB3ACu;
    SET_GPR_U32(ctx, 31, 0x2FB3B4u);
    ctx->pc = 0x2FB3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB3ACu;
    // 0x2fb3b0: 0x240500f8  addiu       $a1, $zero, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB3ACu, 0x2FB3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB3B4u;
label_2fb3b4:
    // 0x2fb3b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2fb3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2fb3b8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2fb3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2fb3bc: 0x906415e4  lbu         $a0, 0x15E4($v1)
    ctx->pc = 0x2fb3bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2fb3c0: 0x904215d0  lbu         $v0, 0x15D0($v0)
    ctx->pc = 0x2fb3c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715D0u));
    // 0x2fb3c4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2fb3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2fb3c8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2fb3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2fb3cc: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x2fb3ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2fb3d0: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2FB3D0u;
    {
        const bool branch_taken_0x2fb3d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB3D0u;
        // 0x2fb3d4: 0x33880  sll         $a3, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb3d0) {
            ctx->pc = 0x2FB41Cu;
            goto label_2fb41c;
        }
    }
    ctx->pc = 0x2FB3D8u;
    // 0x2fb3d8: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x2fb3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x2fb3dc: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x2fb3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2fb3e0: 0x3445aaab  ori         $a1, $v0, 0xAAAB
    ctx->pc = 0x2fb3e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x2fb3e4: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x2fb3e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2fb3e8: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x2fb3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2fb3ec: 0x0  nop
    ctx->pc = 0x2fb3ecu;
    // NOP
    // 0x2fb3f0: 0x1010  mfhi        $v0
    ctx->pc = 0x2fb3f0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2fb3f4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2fb3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2fb3f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2fb3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2fb3fc: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x2fb3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x2fb400: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x2fb400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2fb404: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2fb404u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2fb408: 0x0  nop
    ctx->pc = 0x2fb408u;
    // NOP
    // 0x2fb40c: 0x1010  mfhi        $v0
    ctx->pc = 0x2fb40cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2fb410: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2fb410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2fb414: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2FB414u;
    {
        const bool branch_taken_0x2fb414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB414u;
        // 0x2fb418: 0xafa20110  sw          $v0, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb414) {
            ctx->pc = 0x2FB464u;
            goto label_2fb464;
        }
    }
    ctx->pc = 0x2FB41Cu;
label_2fb41c:
    // 0x2fb41c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2fb41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2fb420: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x2fb420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x2fb424: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2fb424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2fb428: 0x3446aaab  ori         $a2, $v0, 0xAAAB
    ctx->pc = 0x2fb428u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x2fb42c: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x2fb42cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2fb430: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x2fb430u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2fb434: 0x0  nop
    ctx->pc = 0x2fb434u;
    // NOP
    // 0x2fb438: 0x2010  mfhi        $a0
    ctx->pc = 0x2fb438u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2fb43c: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x2fb43cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2fb440: 0x471823  subu        $v1, $v0, $a3
    ctx->pc = 0x2fb440u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2fb444: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x2fb444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2fb448: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x2fb448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x2fb44c: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x2fb44cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2fb450: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2fb450u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2fb454: 0x0  nop
    ctx->pc = 0x2fb454u;
    // NOP
    // 0x2fb458: 0x1010  mfhi        $v0
    ctx->pc = 0x2fb458u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2fb45c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2fb45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2fb460: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x2fb460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
label_2fb464:
    // 0x2fb464: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x2FB464u;
    SET_GPR_U32(ctx, 31, 0x2FB46Cu);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x2FB464u, 0x2FB46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB46Cu;
label_2fb46c:
    // 0x2fb46c: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x2fb46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2fb470: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2fb470u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2fb474: 0x102001d2  beqz        $at, . + 4 + (0x1D2 << 2)
    ctx->pc = 0x2FB474u;
    {
        const bool branch_taken_0x2fb474 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb474) {
            ctx->pc = 0x2FBBC0u;
            goto label_2fbbc0;
        }
    }
    ctx->pc = 0x2FB47Cu;
    // 0x2fb47c: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x2fb47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2fb480: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2fb480u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2fb484: 0x102001ce  beqz        $at, . + 4 + (0x1CE << 2)
    ctx->pc = 0x2FB484u;
    {
        const bool branch_taken_0x2fb484 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb484) {
            ctx->pc = 0x2FBBC0u;
            goto label_2fbbc0;
        }
    }
    ctx->pc = 0x2FB48Cu;
    // 0x2fb48c: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x2fb48cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2fb490: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fb490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fb494: 0x144601ca  bne         $v0, $a2, . + 4 + (0x1CA << 2)
    ctx->pc = 0x2FB494u;
    {
        const bool branch_taken_0x2fb494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x2fb494) {
            ctx->pc = 0x2FBBC0u;
            goto label_2fbbc0;
        }
    }
    ctx->pc = 0x2FB49Cu;
label_2fb49c:
    // 0x2fb49c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb4a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB4A0u;
    SET_GPR_U32(ctx, 31, 0x2FB4A8u);
    ctx->pc = 0x2FB4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB4A0u;
    // 0x2fb4a4: 0x240500f9  addiu       $a1, $zero, 0xF9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB4A0u, 0x2FB4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB4A8u;
label_2fb4a8:
    // 0x2fb4a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb4ac: 0x240500fa  addiu       $a1, $zero, 0xFA
    ctx->pc = 0x2fb4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x2fb4b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB4B0u;
    SET_GPR_U32(ctx, 31, 0x2FB4B8u);
    ctx->pc = 0x2FB4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB4B0u;
    // 0x2fb4b4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB4B0u, 0x2FB4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB4B8u;
label_2fb4b8:
    // 0x2fb4b8: 0x8fa60160  lw          $a2, 0x160($sp)
    ctx->pc = 0x2fb4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2fb4bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb4c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB4C0u;
    SET_GPR_U32(ctx, 31, 0x2FB4C8u);
    ctx->pc = 0x2FB4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB4C0u;
    // 0x2fb4c4: 0x240500fb  addiu       $a1, $zero, 0xFB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB4C0u, 0x2FB4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB4C8u;
label_2fb4c8:
    // 0x2fb4c8: 0x92e20037  lbu         $v0, 0x37($s7)
    ctx->pc = 0x2fb4c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 55)));
    // 0x2fb4cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb4d0: 0x240500fc  addiu       $a1, $zero, 0xFC
    ctx->pc = 0x2fb4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x2fb4d4: 0x523026  xor         $a2, $v0, $s2
    ctx->pc = 0x2fb4d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x2fb4d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB4D8u;
    SET_GPR_U32(ctx, 31, 0x2FB4E0u);
    ctx->pc = 0x2FB4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB4D8u;
    // 0x2fb4dc: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB4D8u, 0x2FB4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB4E0u;
label_2fb4e0:
    // 0x2fb4e0: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x2FB4E0u;
    SET_GPR_U32(ctx, 31, 0x2FB4E8u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x2FB4E0u, 0x2FB4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB4E8u;
label_2fb4e8:
    // 0x2fb4e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fb4e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb4ec: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fb4ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fb4f0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FB4F0u;
    {
        const bool branch_taken_0x2fb4f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb4f0) {
            ctx->pc = 0x2FB504u;
            goto label_2fb504;
        }
    }
    ctx->pc = 0x2FB4F8u;
    // 0x2fb4f8: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x2fb4f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2fb4fc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fb4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fb500: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fb500u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb504:
    // 0x2fb504: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb508: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB508u;
    SET_GPR_U32(ctx, 31, 0x2FB510u);
    ctx->pc = 0x2FB50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB508u;
    // 0x2fb50c: 0x240500fd  addiu       $a1, $zero, 0xFD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB508u, 0x2FB510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB510u;
label_2fb510:
    // 0x2fb510: 0x1e302b  sltu        $a2, $zero, $fp
    ctx->pc = 0x2fb510u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x2fb514: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FB514u;
    {
        const bool branch_taken_0x2fb514 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb514) {
            ctx->pc = 0x2FB528u;
            goto label_2fb528;
        }
    }
    ctx->pc = 0x2FB51Cu;
    // 0x2fb51c: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fb51cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fb520: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2fb520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2fb524: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fb524u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb528:
    // 0x2fb528: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb52c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB52Cu;
    SET_GPR_U32(ctx, 31, 0x2FB534u);
    ctx->pc = 0x2FB530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB52Cu;
    // 0x2fb530: 0x240500fe  addiu       $a1, $zero, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB52Cu, 0x2FB534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB534u;
label_2fb534:
    // 0x2fb534: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x2fb534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2fb538: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb538u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb53c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FB53Cu;
    {
        const bool branch_taken_0x2fb53c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb53c) {
            ctx->pc = 0x2FB550u;
            goto label_2fb550;
        }
    }
    ctx->pc = 0x2FB544u;
    // 0x2fb544: 0x92e20037  lbu         $v0, 0x37($s7)
    ctx->pc = 0x2fb544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 55)));
    // 0x2fb548: 0x523026  xor         $a2, $v0, $s2
    ctx->pc = 0x2fb548u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x2fb54c: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fb54cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb550:
    // 0x2fb550: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb554: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB554u;
    SET_GPR_U32(ctx, 31, 0x2FB55Cu);
    ctx->pc = 0x2FB558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB554u;
    // 0x2fb558: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB554u, 0x2FB55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB55Cu;
label_2fb55c:
    // 0x2fb55c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2fb55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb560: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb564: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB564u;
    SET_GPR_U32(ctx, 31, 0x2FB56Cu);
    ctx->pc = 0x2FB568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB564u;
    // 0x2fb568: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB564u, 0x2FB56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB56Cu;
label_2fb56c:
    // 0x2fb56c: 0x8fa60150  lw          $a2, 0x150($sp)
    ctx->pc = 0x2fb56cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2fb570: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb574: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB574u;
    SET_GPR_U32(ctx, 31, 0x2FB57Cu);
    ctx->pc = 0x2FB578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB574u;
    // 0x2fb578: 0x24050102  addiu       $a1, $zero, 0x102 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB574u, 0x2FB57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB57Cu;
label_2fb57c:
    // 0x2fb57c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2fb57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb580: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb584: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB584u;
    SET_GPR_U32(ctx, 31, 0x2FB58Cu);
    ctx->pc = 0x2FB588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB584u;
    // 0x2fb588: 0x24050103  addiu       $a1, $zero, 0x103 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB584u, 0x2FB58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB58Cu;
label_2fb58c:
    // 0x2fb58c: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x2fb58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2fb590: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fb590u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb594: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FB594u;
    {
        const bool branch_taken_0x2fb594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB594u;
        // 0x2fb598: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb594) {
            ctx->pc = 0x2FB5A8u;
            goto label_2fb5a8;
        }
    }
    ctx->pc = 0x2FB59Cu;
    // 0x2fb59c: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x2fb59cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2fb5a0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2fb5a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2fb5a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fb5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fb5a8:
    // 0x2fb5a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2FB5A8u;
    {
        const bool branch_taken_0x2fb5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb5a8) {
            ctx->pc = 0x2FB5E4u;
            goto label_2fb5e4;
        }
    }
    ctx->pc = 0x2FB5B0u;
    // 0x2fb5b0: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fb5b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fb5b4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2fb5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2fb5b8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fb5b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fb5bc: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x2fb5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2fb5c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2fb5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2fb5c4: 0x90630038  lbu         $v1, 0x38($v1)
    ctx->pc = 0x2fb5c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2fb5c8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2fb5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2fb5cc: 0x90420038  lbu         $v0, 0x38($v0)
    ctx->pc = 0x2fb5ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x2fb5d0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2fb5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fb5d4: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x2fb5d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2fb5d8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FB5D8u;
    {
        const bool branch_taken_0x2fb5d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb5d8) {
            ctx->pc = 0x2FB5E4u;
            goto label_2fb5e4;
        }
    }
    ctx->pc = 0x2FB5E0u;
    // 0x2fb5e0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fb5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fb5e4:
    // 0x2fb5e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb5e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB5E8u;
    SET_GPR_U32(ctx, 31, 0x2FB5F0u);
    ctx->pc = 0x2FB5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB5E8u;
    // 0x2fb5ec: 0x24050105  addiu       $a1, $zero, 0x105 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB5E8u, 0x2FB5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB5F0u;
label_2fb5f0:
    // 0x2fb5f0: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fb5f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fb5f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb5f8: 0x24050106  addiu       $a1, $zero, 0x106
    ctx->pc = 0x2fb5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    // 0x2fb5fc: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2fb5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2fb600: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB600u;
    SET_GPR_U32(ctx, 31, 0x2FB608u);
    ctx->pc = 0x2FB604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB600u;
    // 0x2fb604: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB600u, 0x2FB608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB608u;
label_2fb608:
    // 0x2fb608: 0x92860026  lbu         $a2, 0x26($s4)
    ctx->pc = 0x2fb608u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x2fb60c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb610: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB610u;
    SET_GPR_U32(ctx, 31, 0x2FB618u);
    ctx->pc = 0x2FB614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB610u;
    // 0x2fb614: 0x24050107  addiu       $a1, $zero, 0x107 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB610u, 0x2FB618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB618u;
label_2fb618:
    // 0x2fb618: 0x9683003c  lhu         $v1, 0x3C($s4)
    ctx->pc = 0x2fb618u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x2fb61c: 0x9682003e  lhu         $v0, 0x3E($s4)
    ctx->pc = 0x2fb61cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 62)));
    // 0x2fb620: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fb620u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fb624: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fb624u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fb628: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB628u;
    {
        const bool branch_taken_0x2fb628 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb628) {
            ctx->pc = 0x2FB640u;
            goto label_2fb640;
        }
    }
    ctx->pc = 0x2FB630u;
    // 0x2fb630: 0x9283001d  lbu         $v1, 0x1D($s4)
    ctx->pc = 0x2fb630u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29)));
    // 0x2fb634: 0x9282001e  lbu         $v0, 0x1E($s4)
    ctx->pc = 0x2fb634u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 30)));
    // 0x2fb638: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fb638u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fb63c: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fb63cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb640:
    // 0x2fb640: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FB640u;
    {
        const bool branch_taken_0x2fb640 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb640) {
            ctx->pc = 0x2FB654u;
            goto label_2fb654;
        }
    }
    ctx->pc = 0x2FB648u;
    // 0x2fb648: 0x9282001e  lbu         $v0, 0x1E($s4)
    ctx->pc = 0x2fb648u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 30)));
    // 0x2fb64c: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2fb64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2fb650: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb650u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb654:
    // 0x2fb654: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb658: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB658u;
    SET_GPR_U32(ctx, 31, 0x2FB660u);
    ctx->pc = 0x2FB65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB658u;
    // 0x2fb65c: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB658u, 0x2FB660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB660u;
label_2fb660:
    // 0x2fb660: 0x9286002c  lbu         $a2, 0x2C($s4)
    ctx->pc = 0x2fb660u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x2fb664: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb668: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB668u;
    SET_GPR_U32(ctx, 31, 0x2FB670u);
    ctx->pc = 0x2FB66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB668u;
    // 0x2fb66c: 0x2405010a  addiu       $a1, $zero, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB668u, 0x2FB670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB670u;
label_2fb670:
    // 0x2fb670: 0x9286002e  lbu         $a2, 0x2E($s4)
    ctx->pc = 0x2fb670u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 46)));
    // 0x2fb674: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb678: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB678u;
    SET_GPR_U32(ctx, 31, 0x2FB680u);
    ctx->pc = 0x2FB67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB678u;
    // 0x2fb67c: 0x2405010b  addiu       $a1, $zero, 0x10B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB678u, 0x2FB680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB680u;
label_2fb680:
    // 0x2fb680: 0x87a3019e  lh          $v1, 0x19E($sp)
    ctx->pc = 0x2fb680u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 414)));
    // 0x2fb684: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fb684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fb688: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2FB688u;
    {
        const bool branch_taken_0x2fb688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FB68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB688u;
        // 0x2fb68c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb688) {
            ctx->pc = 0x2FB6B4u;
            goto label_2fb6b4;
        }
    }
    ctx->pc = 0x2FB690u;
    // 0x2fb690: 0x8fa30188  lw          $v1, 0x188($sp)
    ctx->pc = 0x2fb690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x2fb694: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x2fb694u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2fb698: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2fb698u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fb69c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FB69Cu;
    {
        const bool branch_taken_0x2fb69c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2fb69c) {
            ctx->pc = 0x2FB6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB69Cu;
            // 0x2fb6a0: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB6A4u;
            goto label_2fb6a4;
        }
    }
    ctx->pc = 0x2FB6A4u;
label_2fb6a4:
    // 0x2fb6a4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x2fb6a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2fb6a8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FB6A8u;
    {
        const bool branch_taken_0x2fb6a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb6a8) {
            ctx->pc = 0x2FB6B4u;
            goto label_2fb6b4;
        }
    }
    ctx->pc = 0x2FB6B0u;
    // 0x2fb6b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fb6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fb6b4:
    // 0x2fb6b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb6b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB6B8u;
    SET_GPR_U32(ctx, 31, 0x2FB6C0u);
    ctx->pc = 0x2FB6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB6B8u;
    // 0x2fb6bc: 0x2405010c  addiu       $a1, $zero, 0x10C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB6B8u, 0x2FB6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB6C0u;
label_2fb6c0:
    // 0x2fb6c0: 0x3ac20012  xori        $v0, $s6, 0x12
    ctx->pc = 0x2fb6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)18);
    // 0x2fb6c4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fb6c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fb6c8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FB6C8u;
    {
        const bool branch_taken_0x2fb6c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb6c8) {
            ctx->pc = 0x2FB6E4u;
            goto label_2fb6e4;
        }
    }
    ctx->pc = 0x2FB6D0u;
    // 0x2fb6d0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2fb6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2fb6d4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2fb6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2fb6d8: 0x8c420188  lw          $v0, 0x188($v0)
    ctx->pc = 0x2fb6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 392)));
    // 0x2fb6dc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fb6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fb6e0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fb6e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb6e4:
    // 0x2fb6e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb6e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB6E8u;
    SET_GPR_U32(ctx, 31, 0x2FB6F0u);
    ctx->pc = 0x2FB6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB6E8u;
    // 0x2fb6ec: 0x2405010d  addiu       $a1, $zero, 0x10D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB6E8u, 0x2FB6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB6F0u;
label_2fb6f0:
    // 0x2fb6f0: 0x8fa6014c  lw          $a2, 0x14C($sp)
    ctx->pc = 0x2fb6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x2fb6f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb6f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB6F8u;
    SET_GPR_U32(ctx, 31, 0x2FB700u);
    ctx->pc = 0x2FB6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB6F8u;
    // 0x2fb6fc: 0x2405010e  addiu       $a1, $zero, 0x10E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB6F8u, 0x2FB700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB700u;
label_2fb700:
    // 0x2fb700: 0x92820012  lbu         $v0, 0x12($s4)
    ctx->pc = 0x2fb700u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x2fb704: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2fb704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2fb708: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb708u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb70c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FB70Cu;
    {
        const bool branch_taken_0x2fb70c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb70c) {
            ctx->pc = 0x2FB72Cu;
            goto label_2fb72c;
        }
    }
    ctx->pc = 0x2FB714u;
    // 0x2fb714: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x2FB714u;
    SET_GPR_U32(ctx, 31, 0x2FB71Cu);
    ctx->pc = 0x2FB718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB714u;
    // 0x2fb718: 0x9284000a  lbu         $a0, 0xA($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x2FB714u, 0x2FB71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB71Cu;
label_2fb71c:
    // 0x2fb71c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2fb71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2fb720: 0x92820025  lbu         $v0, 0x25($s4)
    ctx->pc = 0x2fb720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 37)));
    // 0x2fb724: 0x433026  xor         $a2, $v0, $v1
    ctx->pc = 0x2fb724u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2fb728: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x2fb728u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_2fb72c:
    // 0x2fb72c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb730: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB730u;
    SET_GPR_U32(ctx, 31, 0x2FB738u);
    ctx->pc = 0x2FB734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB730u;
    // 0x2fb734: 0x24050115  addiu       $a1, $zero, 0x115 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB730u, 0x2FB738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB738u;
label_2fb738:
    // 0x2fb738: 0x92820012  lbu         $v0, 0x12($s4)
    ctx->pc = 0x2fb738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x2fb73c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb740: 0x24050116  addiu       $a1, $zero, 0x116
    ctx->pc = 0x2fb740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    // 0x2fb744: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fb744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fb748: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB748u;
    SET_GPR_U32(ctx, 31, 0x2FB750u);
    ctx->pc = 0x2FB74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB748u;
    // 0x2fb74c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB748u, 0x2FB750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB750u;
label_2fb750:
    // 0x2fb750: 0x92830012  lbu         $v1, 0x12($s4)
    ctx->pc = 0x2fb750u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x2fb754: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fb754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fb758: 0x10660005  beq         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB758u;
    {
        const bool branch_taken_0x2fb758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x2fb758) {
            ctx->pc = 0x2FB770u;
            goto label_2fb770;
        }
    }
    ctx->pc = 0x2FB760u;
    // 0x2fb760: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2fb760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fb764: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FB764u;
    {
        const bool branch_taken_0x2fb764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fb764) {
            ctx->pc = 0x2FB770u;
            goto label_2fb770;
        }
    }
    ctx->pc = 0x2FB76Cu;
    // 0x2fb76c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fb76cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fb770:
    // 0x2fb770: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb774: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB774u;
    SET_GPR_U32(ctx, 31, 0x2FB77Cu);
    ctx->pc = 0x2FB778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB774u;
    // 0x2fb778: 0x24050117  addiu       $a1, $zero, 0x117 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB774u, 0x2FB77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB77Cu;
label_2fb77c:
    // 0x2fb77c: 0x9282001d  lbu         $v0, 0x1D($s4)
    ctx->pc = 0x2fb77cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29)));
    // 0x2fb780: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb784: 0x24050118  addiu       $a1, $zero, 0x118
    ctx->pc = 0x2fb784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
    // 0x2fb788: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2fb788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x2fb78c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB78Cu;
    SET_GPR_U32(ctx, 31, 0x2FB794u);
    ctx->pc = 0x2FB790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB78Cu;
    // 0x2fb790: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB78Cu, 0x2FB794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB794u;
label_2fb794:
    // 0x2fb794: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x2fb794u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2fb798: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb79c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB79Cu;
    SET_GPR_U32(ctx, 31, 0x2FB7A4u);
    ctx->pc = 0x2FB7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB79Cu;
    // 0x2fb7a0: 0x24050119  addiu       $a1, $zero, 0x119 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 281));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB79Cu, 0x2FB7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB7A4u;
label_2fb7a4:
    // 0x2fb7a4: 0x92860022  lbu         $a2, 0x22($s4)
    ctx->pc = 0x2fb7a4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 34)));
    // 0x2fb7a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb7ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB7ACu;
    SET_GPR_U32(ctx, 31, 0x2FB7B4u);
    ctx->pc = 0x2FB7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB7ACu;
    // 0x2fb7b0: 0x2405011a  addiu       $a1, $zero, 0x11A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 282));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB7ACu, 0x2FB7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB7B4u;
label_2fb7b4:
    // 0x2fb7b4: 0x92860023  lbu         $a2, 0x23($s4)
    ctx->pc = 0x2fb7b4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 35)));
    // 0x2fb7b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb7bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB7BCu;
    SET_GPR_U32(ctx, 31, 0x2FB7C4u);
    ctx->pc = 0x2FB7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB7BCu;
    // 0x2fb7c0: 0x2405011b  addiu       $a1, $zero, 0x11B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB7BCu, 0x2FB7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB7C4u;
label_2fb7c4:
    // 0x2fb7c4: 0xc0c9234  jal         func_3248D0
    ctx->pc = 0x2FB7C4u;
    SET_GPR_U32(ctx, 31, 0x2FB7CCu);
    ctx->pc = 0x2FB7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB7C4u;
    // 0x2fb7c8: 0x92840011  lbu         $a0, 0x11($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3248D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3248D0u, 0x2FB7C4u, 0x2FB7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB7CCu;
label_2fb7cc:
    // 0x2fb7cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fb7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb7d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb7d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB7D4u;
    SET_GPR_U32(ctx, 31, 0x2FB7DCu);
    ctx->pc = 0x2FB7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB7D4u;
    // 0x2fb7d8: 0x2405011c  addiu       $a1, $zero, 0x11C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB7D4u, 0x2FB7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB7DCu;
label_2fb7dc:
    // 0x2fb7dc: 0x9284000a  lbu         $a0, 0xA($s4)
    ctx->pc = 0x2fb7dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fb7e0: 0xc0bd1ac  jal         func_2F46B0
    ctx->pc = 0x2FB7E0u;
    SET_GPR_U32(ctx, 31, 0x2FB7E8u);
    ctx->pc = 0x2FB7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB7E0u;
    // 0x2fb7e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F46B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F46B0u, 0x2FB7E0u, 0x2FB7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB7E8u;
label_2fb7e8:
    // 0x2fb7e8: 0x284200b7  slti        $v0, $v0, 0xB7
    ctx->pc = 0x2fb7e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)183) ? 1 : 0);
    // 0x2fb7ec: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2FB7ECu;
    {
        const bool branch_taken_0x2fb7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb7ec) {
            ctx->pc = 0x2FB820u;
            goto label_2fb820;
        }
    }
    ctx->pc = 0x2FB7F4u;
    // 0x2fb7f4: 0x92830011  lbu         $v1, 0x11($s4)
    ctx->pc = 0x2fb7f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fb7f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2fb7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fb7fc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB7FCu;
    {
        const bool branch_taken_0x2fb7fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FB800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB7FCu;
        // 0x2fb800: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb7fc) {
            ctx->pc = 0x2FB814u;
            goto label_2fb814;
        }
    }
    ctx->pc = 0x2FB804u;
    // 0x2fb804: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2fb804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2fb808: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FB808u;
    {
        const bool branch_taken_0x2fb808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fb808) {
            ctx->pc = 0x2FB814u;
            goto label_2fb814;
        }
    }
    ctx->pc = 0x2FB810u;
    // 0x2fb810: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2fb810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fb814:
    // 0x2fb814: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FB814u;
    {
        const bool branch_taken_0x2fb814 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb814) {
            ctx->pc = 0x2FB820u;
            goto label_2fb820;
        }
    }
    ctx->pc = 0x2FB81Cu;
    // 0x2fb81c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2fb81cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fb820:
    // 0x2fb820: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2fb820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb824: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb828: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB828u;
    SET_GPR_U32(ctx, 31, 0x2FB830u);
    ctx->pc = 0x2FB82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB828u;
    // 0x2fb82c: 0x2405011d  addiu       $a1, $zero, 0x11D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB828u, 0x2FB830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB830u;
label_2fb830:
    // 0x2fb830: 0x9282002a  lbu         $v0, 0x2A($s4)
    ctx->pc = 0x2fb830u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 42)));
    // 0x2fb834: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb838: 0x2405011e  addiu       $a1, $zero, 0x11E
    ctx->pc = 0x2fb838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 286));
    // 0x2fb83c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fb83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fb840: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB840u;
    SET_GPR_U32(ctx, 31, 0x2FB848u);
    ctx->pc = 0x2FB844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB840u;
    // 0x2fb844: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB840u, 0x2FB848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB848u;
label_2fb848:
    // 0x2fb848: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fb848u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fb84c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb850: 0x2405011f  addiu       $a1, $zero, 0x11F
    ctx->pc = 0x2fb850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 287));
    // 0x2fb854: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fb854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fb858: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB858u;
    SET_GPR_U32(ctx, 31, 0x2FB860u);
    ctx->pc = 0x2FB85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB858u;
    // 0x2fb85c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB858u, 0x2FB860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB860u;
label_2fb860:
    // 0x2fb860: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x2fb860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2fb864: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb864u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb868: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FB868u;
    {
        const bool branch_taken_0x2fb868 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb868) {
            ctx->pc = 0x2FB880u;
            goto label_2fb880;
        }
    }
    ctx->pc = 0x2FB870u;
    // 0x2fb870: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2fb870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2fb874: 0x90421eb8  lbu         $v0, 0x1EB8($v0)
    ctx->pc = 0x2fb874u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571EB8u));
    // 0x2fb878: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x2fb878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x2fb87c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fb87cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fb880:
    // 0x2fb880: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb884: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB884u;
    SET_GPR_U32(ctx, 31, 0x2FB88Cu);
    ctx->pc = 0x2FB888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB884u;
    // 0x2fb888: 0x24050120  addiu       $a1, $zero, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB884u, 0x2FB88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB88Cu;
label_2fb88c:
    // 0x2fb88c: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fb88cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fb890: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2fb890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2fb894: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fb894u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fb898: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FB898u;
    {
        const bool branch_taken_0x2fb898 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb898) {
            ctx->pc = 0x2FB8ACu;
            goto label_2fb8ac;
        }
    }
    ctx->pc = 0x2FB8A0u;
    // 0x2fb8a0: 0x9282001d  lbu         $v0, 0x1D($s4)
    ctx->pc = 0x2fb8a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29)));
    // 0x2fb8a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fb8a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fb8a8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fb8a8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb8ac:
    // 0x2fb8ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb8b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB8B0u;
    SET_GPR_U32(ctx, 31, 0x2FB8B8u);
    ctx->pc = 0x2FB8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB8B0u;
    // 0x2fb8b4: 0x24050121  addiu       $a1, $zero, 0x121 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 289));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB8B0u, 0x2FB8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB8B8u;
label_2fb8b8:
    // 0x2fb8b8: 0x2a26000a  slti        $a2, $s1, 0xA
    ctx->pc = 0x2fb8b8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2fb8bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb8c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB8C0u;
    SET_GPR_U32(ctx, 31, 0x2FB8C8u);
    ctx->pc = 0x2FB8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB8C0u;
    // 0x2fb8c4: 0x24050122  addiu       $a1, $zero, 0x122 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 290));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB8C0u, 0x2FB8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB8C8u;
label_2fb8c8:
    // 0x2fb8c8: 0x9283001d  lbu         $v1, 0x1D($s4)
    ctx->pc = 0x2fb8c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29)));
    // 0x2fb8cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fb8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fb8d0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FB8D0u;
    {
        const bool branch_taken_0x2fb8d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fb8d0) {
            ctx->pc = 0x2FB8ECu;
            goto label_2fb8ec;
        }
    }
    ctx->pc = 0x2FB8D8u;
    // 0x2fb8d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2fb8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fb8dc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FB8DCu;
    {
        const bool branch_taken_0x2fb8dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fb8dc) {
            ctx->pc = 0x2FB8ECu;
            goto label_2fb8ec;
        }
    }
    ctx->pc = 0x2FB8E4u;
    // 0x2fb8e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FB8E4u;
    {
        const bool branch_taken_0x2fb8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB8E4u;
        // 0x2fb8e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb8e4) {
            ctx->pc = 0x2FB8F0u;
            goto label_2fb8f0;
        }
    }
    ctx->pc = 0x2FB8ECu;
label_2fb8ec:
    // 0x2fb8ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2fb8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fb8f0:
    // 0x2fb8f0: 0x92820029  lbu         $v0, 0x29($s4)
    ctx->pc = 0x2fb8f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 41)));
    // 0x2fb8f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb8f8: 0x24050123  addiu       $a1, $zero, 0x123
    ctx->pc = 0x2fb8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    // 0x2fb8fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB8FCu;
    SET_GPR_U32(ctx, 31, 0x2FB904u);
    ctx->pc = 0x2FB900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB8FCu;
    // 0x2fb900: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB8FCu, 0x2FB904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB904u;
label_2fb904:
    // 0x2fb904: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x2fb904u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2fb908: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb90c: 0x24050125  addiu       $a1, $zero, 0x125
    ctx->pc = 0x2fb90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x2fb910: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fb910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fb914: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB914u;
    SET_GPR_U32(ctx, 31, 0x2FB91Cu);
    ctx->pc = 0x2FB918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB914u;
    // 0x2fb918: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB914u, 0x2FB91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB91Cu;
label_2fb91c:
    // 0x2fb91c: 0x92860029  lbu         $a2, 0x29($s4)
    ctx->pc = 0x2fb91cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 41)));
    // 0x2fb920: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb924: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB924u;
    SET_GPR_U32(ctx, 31, 0x2FB92Cu);
    ctx->pc = 0x2FB928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB924u;
    // 0x2fb928: 0x24050126  addiu       $a1, $zero, 0x126 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB924u, 0x2FB92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB92Cu;
label_2fb92c:
    // 0x2fb92c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb930: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FB930u;
    SET_GPR_U32(ctx, 31, 0x2FB938u);
    ctx->pc = 0x2FB934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB930u;
    // 0x2fb934: 0x24050125  addiu       $a1, $zero, 0x125 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FB930u, 0x2FB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB938u;
label_2fb938:
    // 0x2fb938: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fb938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb93c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb940: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB940u;
    SET_GPR_U32(ctx, 31, 0x2FB948u);
    ctx->pc = 0x2FB944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB940u;
    // 0x2fb944: 0x24050128  addiu       $a1, $zero, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB940u, 0x2FB948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB948u;
label_2fb948:
    // 0x2fb948: 0x9282001d  lbu         $v0, 0x1D($s4)
    ctx->pc = 0x2fb948u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29)));
    // 0x2fb94c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb950: 0x24050129  addiu       $a1, $zero, 0x129
    ctx->pc = 0x2fb950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 297));
    // 0x2fb954: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fb954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fb958: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB958u;
    SET_GPR_U32(ctx, 31, 0x2FB960u);
    ctx->pc = 0x2FB95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB958u;
    // 0x2fb95c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB958u, 0x2FB960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB960u;
label_2fb960:
    // 0x2fb960: 0x92860029  lbu         $a2, 0x29($s4)
    ctx->pc = 0x2fb960u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 41)));
    // 0x2fb964: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb968: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB968u;
    SET_GPR_U32(ctx, 31, 0x2FB970u);
    ctx->pc = 0x2FB96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB968u;
    // 0x2fb96c: 0x2405012b  addiu       $a1, $zero, 0x12B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB968u, 0x2FB970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB970u;
label_2fb970:
    // 0x2fb970: 0xc0c92a4  jal         func_324A90
    ctx->pc = 0x2FB970u;
    SET_GPR_U32(ctx, 31, 0x2FB978u);
    ctx->pc = 0x2FB974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB970u;
    // 0x2fb974: 0x92840011  lbu         $a0, 0x11($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324A90u, 0x2FB970u, 0x2FB978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB978u;
label_2fb978:
    // 0x2fb978: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fb978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb97c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb980: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB980u;
    SET_GPR_U32(ctx, 31, 0x2FB988u);
    ctx->pc = 0x2FB984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB980u;
    // 0x2fb984: 0x2405012c  addiu       $a1, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB980u, 0x2FB988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB988u;
label_2fb988:
    // 0x2fb988: 0x9286001c  lbu         $a2, 0x1C($s4)
    ctx->pc = 0x2fb988u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x2fb98c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb990: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB990u;
    SET_GPR_U32(ctx, 31, 0x2FB998u);
    ctx->pc = 0x2FB994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB990u;
    // 0x2fb994: 0x2405012d  addiu       $a1, $zero, 0x12D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 301));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB990u, 0x2FB998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB998u;
label_2fb998:
    // 0x2fb998: 0x9282001d  lbu         $v0, 0x1D($s4)
    ctx->pc = 0x2fb998u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29)));
    // 0x2fb99c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb9a0: 0x2405012e  addiu       $a1, $zero, 0x12E
    ctx->pc = 0x2fb9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 302));
    // 0x2fb9a4: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2fb9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2fb9a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB9A8u;
    SET_GPR_U32(ctx, 31, 0x2FB9B0u);
    ctx->pc = 0x2FB9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB9A8u;
    // 0x2fb9ac: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB9A8u, 0x2FB9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB9B0u;
label_2fb9b0:
    // 0x2fb9b0: 0x9286002b  lbu         $a2, 0x2B($s4)
    ctx->pc = 0x2fb9b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 43)));
    // 0x2fb9b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb9b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB9B8u;
    SET_GPR_U32(ctx, 31, 0x2FB9C0u);
    ctx->pc = 0x2FB9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB9B8u;
    // 0x2fb9bc: 0x2405013c  addiu       $a1, $zero, 0x13C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB9B8u, 0x2FB9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB9C0u;
label_2fb9c0:
    // 0x2fb9c0: 0x9282001d  lbu         $v0, 0x1D($s4)
    ctx->pc = 0x2fb9c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 29)));
    // 0x2fb9c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb9c8: 0x2405013d  addiu       $a1, $zero, 0x13D
    ctx->pc = 0x2fb9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 317));
    // 0x2fb9cc: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x2fb9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x2fb9d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB9D0u;
    SET_GPR_U32(ctx, 31, 0x2FB9D8u);
    ctx->pc = 0x2FB9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB9D0u;
    // 0x2fb9d4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB9D0u, 0x2FB9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB9D8u;
label_2fb9d8:
    // 0x2fb9d8: 0x9286002d  lbu         $a2, 0x2D($s4)
    ctx->pc = 0x2fb9d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 45)));
    // 0x2fb9dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb9e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB9E0u;
    SET_GPR_U32(ctx, 31, 0x2FB9E8u);
    ctx->pc = 0x2FB9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB9E0u;
    // 0x2fb9e4: 0x2405013e  addiu       $a1, $zero, 0x13E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 318));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB9E0u, 0x2FB9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB9E8u;
label_2fb9e8:
    // 0x2fb9e8: 0x9286001f  lbu         $a2, 0x1F($s4)
    ctx->pc = 0x2fb9e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 31)));
    // 0x2fb9ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb9f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FB9F0u;
    SET_GPR_U32(ctx, 31, 0x2FB9F8u);
    ctx->pc = 0x2FB9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB9F0u;
    // 0x2fb9f4: 0x24050145  addiu       $a1, $zero, 0x145 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 325));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FB9F0u, 0x2FB9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB9F8u;
label_2fb9f8:
    // 0x2fb9f8: 0x92820013  lbu         $v0, 0x13($s4)
    ctx->pc = 0x2fb9f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x2fb9fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fb9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fba00: 0x24050147  addiu       $a1, $zero, 0x147
    ctx->pc = 0x2fba00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 327));
    // 0x2fba04: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x2fba04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x2fba08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBA08u;
    SET_GPR_U32(ctx, 31, 0x2FBA10u);
    ctx->pc = 0x2FBA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBA08u;
    // 0x2fba0c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBA08u, 0x2FBA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBA10u;
label_2fba10:
    // 0x2fba10: 0x92820013  lbu         $v0, 0x13($s4)
    ctx->pc = 0x2fba10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x2fba14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fba14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fba18: 0x24050148  addiu       $a1, $zero, 0x148
    ctx->pc = 0x2fba18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 328));
    // 0x2fba1c: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x2fba1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x2fba20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBA20u;
    SET_GPR_U32(ctx, 31, 0x2FBA28u);
    ctx->pc = 0x2FBA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBA20u;
    // 0x2fba24: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBA20u, 0x2FBA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBA28u;
label_2fba28:
    // 0x2fba28: 0x92820020  lbu         $v0, 0x20($s4)
    ctx->pc = 0x2fba28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x2fba2c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2FBA2Cu;
    {
        const bool branch_taken_0x2fba2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA2Cu;
        // 0x2fba30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fba2c) {
            ctx->pc = 0x2FBA60u;
            goto label_2fba60;
        }
    }
    ctx->pc = 0x2FBA34u;
    // 0x2fba34: 0x92830027  lbu         $v1, 0x27($s4)
    ctx->pc = 0x2fba34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 39)));
    // 0x2fba38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2fba38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fba3c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FBA3Cu;
    {
        const bool branch_taken_0x2fba3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FBA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA3Cu;
        // 0x2fba40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fba3c) {
            ctx->pc = 0x2FBA54u;
            goto label_2fba54;
        }
    }
    ctx->pc = 0x2FBA44u;
    // 0x2fba44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fba44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fba48: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FBA48u;
    {
        const bool branch_taken_0x2fba48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fba48) {
            ctx->pc = 0x2FBA54u;
            goto label_2fba54;
        }
    }
    ctx->pc = 0x2FBA50u;
    // 0x2fba50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2fba50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fba54:
    // 0x2fba54: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FBA54u;
    {
        const bool branch_taken_0x2fba54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fba54) {
            ctx->pc = 0x2FBA60u;
            goto label_2fba60;
        }
    }
    ctx->pc = 0x2FBA5Cu;
    // 0x2fba5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fba5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fba60:
    // 0x2fba60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fba60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fba64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBA64u;
    SET_GPR_U32(ctx, 31, 0x2FBA6Cu);
    ctx->pc = 0x2FBA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBA64u;
    // 0x2fba68: 0x24050150  addiu       $a1, $zero, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBA64u, 0x2FBA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBA6Cu;
label_2fba6c:
    // 0x2fba6c: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x2FBA6Cu;
    SET_GPR_U32(ctx, 31, 0x2FBA74u);
    ctx->pc = 0x2FBA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBA6Cu;
    // 0x2fba70: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x2FBA6Cu, 0x2FBA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBA74u;
label_2fba74:
    // 0x2fba74: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fba74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fba78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fba78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fba7c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fba7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fba80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBA80u;
    SET_GPR_U32(ctx, 31, 0x2FBA88u);
    ctx->pc = 0x2FBA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBA80u;
    // 0x2fba84: 0x24050151  addiu       $a1, $zero, 0x151 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 337));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBA80u, 0x2FBA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBA88u;
label_2fba88:
    // 0x2fba88: 0x9283000a  lbu         $v1, 0xA($s4)
    ctx->pc = 0x2fba88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x2fba8c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2fba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2fba90: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FBA90u;
    {
        const bool branch_taken_0x2fba90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FBA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA90u;
        // 0x2fba94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fba90) {
            ctx->pc = 0x2FBAACu;
            goto label_2fbaac;
        }
    }
    ctx->pc = 0x2FBA98u;
    // 0x2fba98: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2fba98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2fba9c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2fba9cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fbaa0: 0x0  nop
    ctx->pc = 0x2fbaa0u;
    // NOP
    // 0x2fbaa4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FBAA4u;
    {
        const bool branch_taken_0x2fbaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBAA4u;
        // 0x2fbaa8: 0x1810  mfhi        $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbaa4) {
            ctx->pc = 0x2FBAB0u;
            goto label_2fbab0;
        }
    }
    ctx->pc = 0x2FBAACu;
label_2fbaac:
    // 0x2fbaac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2fbaacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fbab0:
    // 0x2fbab0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2fbab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2fbab4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2fbab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2fbab8: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x2fbab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2fbabc: 0x2484dfc1  addiu       $a0, $a0, -0x203F
    ctx->pc = 0x2fbabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959041));
    // 0x2fbac0: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x2fbac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x2fbac4: 0x521823  subu        $v1, $v0, $s2
    ctx->pc = 0x2fbac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2fbac8: 0x51180  sll         $v0, $a1, 6
    ctx->pc = 0x2fbac8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2fbacc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2fbaccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2fbad0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2fbad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2fbad4: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2fbad4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2fbad8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2fbad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2fbadc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2fbadcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2fbae0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2fbae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2fbae4: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x2fbae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x2fbae8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2fbae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2fbaec: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2fbaecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2fbaf0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2fbaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2fbaf4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2fbaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2fbaf8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2fbaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2fbafc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2fbafcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2fbb00: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2fbb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fbb04: 0x904200cf  lbu         $v0, 0xCF($v0)
    ctx->pc = 0x2fbb04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 207)));
    // 0x2fbb08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2fbb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2fbb0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FBB0Cu;
    {
        const bool branch_taken_0x2fbb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbb0c) {
            ctx->pc = 0x2FBB28u;
            goto label_2fbb28;
        }
    }
    ctx->pc = 0x2FBB14u;
    // 0x2fbb14: 0x87a3019e  lh          $v1, 0x19E($sp)
    ctx->pc = 0x2fbb14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 414)));
    // 0x2fbb18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fbb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fbb1c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FBB1Cu;
    {
        const bool branch_taken_0x2fbb1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2fbb1c) {
            ctx->pc = 0x2FBB28u;
            goto label_2fbb28;
        }
    }
    ctx->pc = 0x2FBB24u;
    // 0x2fbb24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fbb24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fbb28:
    // 0x2fbb28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbb2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBB2Cu;
    SET_GPR_U32(ctx, 31, 0x2FBB34u);
    ctx->pc = 0x2FBB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBB2Cu;
    // 0x2fbb30: 0x24050152  addiu       $a1, $zero, 0x152 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 338));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBB2Cu, 0x2FBB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBB34u;
label_2fbb34:
    // 0x2fbb34: 0x9286002f  lbu         $a2, 0x2F($s4)
    ctx->pc = 0x2fbb34u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 47)));
    // 0x2fbb38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbb3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBB3Cu;
    SET_GPR_U32(ctx, 31, 0x2FBB44u);
    ctx->pc = 0x2FBB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBB3Cu;
    // 0x2fbb40: 0x24050153  addiu       $a1, $zero, 0x153 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 339));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBB3Cu, 0x2FBB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBB44u;
label_2fbb44:
    // 0x2fbb44: 0x92860014  lbu         $a2, 0x14($s4)
    ctx->pc = 0x2fbb44u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2fbb48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbb4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBB4Cu;
    SET_GPR_U32(ctx, 31, 0x2FBB54u);
    ctx->pc = 0x2FBB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBB4Cu;
    // 0x2fbb50: 0x24050156  addiu       $a1, $zero, 0x156 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBB4Cu, 0x2FBB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBB54u;
label_2fbb54:
    // 0x2fbb54: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x2fbb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2fbb58: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x2fbb58u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fbb5c: 0x1010  mfhi        $v0
    ctx->pc = 0x2fbb5cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2fbb60: 0x28460001  slti        $a2, $v0, 0x1
    ctx->pc = 0x2fbb60u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbb64: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FBB64u;
    {
        const bool branch_taken_0x2fbb64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbb64) {
            ctx->pc = 0x2FBB78u;
            goto label_2fbb78;
        }
    }
    ctx->pc = 0x2FBB6Cu;
    // 0x2fbb6c: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x2FBB6Cu;
    SET_GPR_U32(ctx, 31, 0x2FBB74u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x2FBB6Cu, 0x2FBB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBB74u;
label_2fbb74:
    // 0x2fbb74: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fbb74u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fbb78:
    // 0x2fbb78: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbb7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBB7Cu;
    SET_GPR_U32(ctx, 31, 0x2FBB84u);
    ctx->pc = 0x2FBB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBB7Cu;
    // 0x2fbb80: 0x24050174  addiu       $a1, $zero, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBB7Cu, 0x2FBB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBB84u;
label_2fbb84:
    // 0x2fbb84: 0x3ac20008  xori        $v0, $s6, 0x8
    ctx->pc = 0x2fbb84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)8);
    // 0x2fbb88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbb8c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbb8cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbb90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBB90u;
    SET_GPR_U32(ctx, 31, 0x2FBB98u);
    ctx->pc = 0x2FBB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBB90u;
    // 0x2fbb94: 0x24050175  addiu       $a1, $zero, 0x175 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 373));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBB90u, 0x2FBB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBB98u;
label_2fbb98:
    // 0x2fbb98: 0x92830011  lbu         $v1, 0x11($s4)
    ctx->pc = 0x2fbb98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fbb9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbba0: 0x92820024  lbu         $v0, 0x24($s4)
    ctx->pc = 0x2fbba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x2fbba4: 0x24050176  addiu       $a1, $zero, 0x176
    ctx->pc = 0x2fbba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 374));
    // 0x2fbba8: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x2fbba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x2fbbac: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2fbbacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbbb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBBB0u;
    SET_GPR_U32(ctx, 31, 0x2FBBB8u);
    ctx->pc = 0x2FBBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBBB0u;
    // 0x2fbbb4: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBBB0u, 0x2FBBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBBB8u;
label_2fbbb8:
    // 0x2fbbb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2FBBB8u;
    {
        const bool branch_taken_0x2fbbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBB8u;
        // 0x2fbbbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbbb8) {
            ctx->pc = 0x2FBBC8u;
            goto label_2fbbc8;
        }
    }
    ctx->pc = 0x2FBBC0u;
label_2fbbc0:
    // 0x2fbbc0: 0x1000fe36  b           . + 4 + (-0x1CA << 2)
    ctx->pc = 0x2FBBC0u;
    {
        const bool branch_taken_0x2fbbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBC0u;
        // 0x2fbbc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbbc0) {
            ctx->pc = 0x2FB49Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fb49c;
        }
    }
    ctx->pc = 0x2FBBC8u;
label_2fbbc8:
    // 0x2fbbc8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2fbbc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2fbbcc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2fbbccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2fbbd0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2fbbd0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2fbbd4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2fbbd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fbbd8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2fbbd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fbbdc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2fbbdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fbbe0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fbbe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fbbe4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fbbe4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fbbe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fbbe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fbbec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fbbecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fbbf0: 0x3e00008  jr          $ra
    ctx->pc = 0x2FBBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FBBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBF0u;
        // 0x2fbbf4: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FBBF8u;
    // 0x2fbbf8: 0x0  nop
    ctx->pc = 0x2fbbf8u;
    // NOP
    // 0x2fbbfc: 0x0  nop
    ctx->pc = 0x2fbbfcu;
    // NOP
    ctx->pc = 0x2fbc00u;
}
