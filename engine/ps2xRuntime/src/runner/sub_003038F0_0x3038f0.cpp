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

// Function: sub_003038F0
// Address: 0x3038f0 - 0x303d00
void sub_003038F0_0x3038f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003038F0_0x3038f0");
#endif

    switch (ctx->pc) {
        case 0x303930u: goto label_303930;
        case 0x303944u: goto label_303944;
        case 0x30394cu: goto label_30394c;
        case 0x303954u: goto label_303954;
        case 0x303960u: goto label_303960;
        case 0x303970u: goto label_303970;
        case 0x30397cu: goto label_30397c;
        case 0x30398cu: goto label_30398c;
        case 0x30399cu: goto label_30399c;
        case 0x3039acu: goto label_3039ac;
        case 0x3039c0u: goto label_3039c0;
        case 0x3039d8u: goto label_3039d8;
        case 0x3039ecu: goto label_3039ec;
        case 0x3039f8u: goto label_3039f8;
        case 0x303a18u: goto label_303a18;
        case 0x303a20u: goto label_303a20;
        case 0x303a34u: goto label_303a34;
        case 0x303a64u: goto label_303a64;
        case 0x303a74u: goto label_303a74;
        case 0x303a8cu: goto label_303a8c;
        case 0x303a9cu: goto label_303a9c;
        case 0x303ab8u: goto label_303ab8;
        case 0x303ac0u: goto label_303ac0;
        case 0x303adcu: goto label_303adc;
        case 0x303ae8u: goto label_303ae8;
        case 0x303afcu: goto label_303afc;
        case 0x303b1cu: goto label_303b1c;
        case 0x303b30u: goto label_303b30;
        case 0x303b44u: goto label_303b44;
        case 0x303b58u: goto label_303b58;
        case 0x303b6cu: goto label_303b6c;
        case 0x303b80u: goto label_303b80;
        case 0x303b94u: goto label_303b94;
        case 0x303ba8u: goto label_303ba8;
        case 0x303bbcu: goto label_303bbc;
        case 0x303be0u: goto label_303be0;
        case 0x303c04u: goto label_303c04;
        case 0x303c14u: goto label_303c14;
        case 0x303c1cu: goto label_303c1c;
        case 0x303c2cu: goto label_303c2c;
        case 0x303c34u: goto label_303c34;
        case 0x303c44u: goto label_303c44;
        case 0x303c4cu: goto label_303c4c;
        case 0x303c5cu: goto label_303c5c;
        case 0x303c64u: goto label_303c64;
        case 0x303c70u: goto label_303c70;
        case 0x303c80u: goto label_303c80;
        case 0x303c88u: goto label_303c88;
        case 0x303c98u: goto label_303c98;
        case 0x303ca0u: goto label_303ca0;
        case 0x303cb0u: goto label_303cb0;
        case 0x303cc0u: goto label_303cc0;
        case 0x303cc8u: goto label_303cc8;
        default: break;
    }

    ctx->pc = 0x3038f0u;

    // 0x3038f0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3038f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x3038f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3038f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x3038f8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x3038f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x3038fc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x3038fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x303900: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x303900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x303904: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x303904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x303908: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x303908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x30390c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x30390cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x303910: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x303910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x303914: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x303914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x303918: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x303918u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x30391c: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x30391cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x303920: 0x8c940044  lw          $s4, 0x44($a0)
    ctx->pc = 0x303920u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x303924: 0x8c96003c  lw          $s6, 0x3C($a0)
    ctx->pc = 0x303924u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x303928: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x303928u;
    SET_GPR_U32(ctx, 31, 0x303930u);
    ctx->pc = 0x30392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303928u;
    // 0x30392c: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x303928u, 0x303930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303930u;
label_303930:
    // 0x303930: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x303930u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x303934: 0x27a400d8  addiu       $a0, $sp, 0xD8
    ctx->pc = 0x303934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x303938: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x303938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30393c: 0xc0c91c4  jal         func_324710
    ctx->pc = 0x30393Cu;
    SET_GPR_U32(ctx, 31, 0x303944u);
    ctx->pc = 0x303940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30393Cu;
    // 0x303940: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324710u, 0x30393Cu, 0x303944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303944u;
label_303944:
    // 0x303944: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x303944u;
    SET_GPR_U32(ctx, 31, 0x30394Cu);
    ctx->pc = 0x303948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303944u;
    // 0x303948: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x303944u, 0x30394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30394Cu;
label_30394c:
    // 0x30394c: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x30394Cu;
    SET_GPR_U32(ctx, 31, 0x303954u);
    ctx->pc = 0x303950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30394Cu;
    // 0x303950: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x30394Cu, 0x303954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303954u;
label_303954:
    // 0x303954: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x303954u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303958: 0xc0bd6d0  jal         func_2F5B40
    ctx->pc = 0x303958u;
    SET_GPR_U32(ctx, 31, 0x303960u);
    ctx->pc = 0x30395Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303958u;
    // 0x30395c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B40u, 0x303958u, 0x303960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303960u;
label_303960:
    // 0x303960: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x303960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x303964: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x303964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303968: 0xc0bd6d0  jal         func_2F5B40
    ctx->pc = 0x303968u;
    SET_GPR_U32(ctx, 31, 0x303970u);
    ctx->pc = 0x30396Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303968u;
    // 0x30396c: 0x27b700c4  addiu       $s7, $sp, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5B40u, 0x303968u, 0x303970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303970u;
label_303970:
    // 0x303970: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x303970u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x303974: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x303974u;
    SET_GPR_U32(ctx, 31, 0x30397Cu);
    ctx->pc = 0x303978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303974u;
    // 0x303978: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x303974u, 0x30397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30397Cu;
label_30397c:
    // 0x30397c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30397cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x303980: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x303980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x303984: 0xc0bce00  jal         func_2F3800
    ctx->pc = 0x303984u;
    SET_GPR_U32(ctx, 31, 0x30398Cu);
    ctx->pc = 0x303988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303984u;
    // 0x303988: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3800u, 0x303984u, 0x30398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30398Cu;
label_30398c:
    // 0x30398c: 0x26c40074  addiu       $a0, $s6, 0x74
    ctx->pc = 0x30398cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 116));
    // 0x303990: 0x27a500d4  addiu       $a1, $sp, 0xD4
    ctx->pc = 0x303990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x303994: 0xc0bd218  jal         func_2F4860
    ctx->pc = 0x303994u;
    SET_GPR_U32(ctx, 31, 0x30399Cu);
    ctx->pc = 0x303998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303994u;
    // 0x303998: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4860u, 0x303994u, 0x30399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30399Cu;
label_30399c:
    // 0x30399c: 0xc7ac00b8  lwc1        $f12, 0xB8($sp)
    ctx->pc = 0x30399cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3039a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3039a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3039a4: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x3039A4u;
    SET_GPR_U32(ctx, 31, 0x3039ACu);
    ctx->pc = 0x3039A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3039A4u;
    // 0x3039a8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x3039A4u, 0x3039ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3039ACu;
label_3039ac:
    // 0x3039ac: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x3039acu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x3039b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3039b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3039b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3039b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3039b8: 0xc0c7438  jal         func_31D0E0
    ctx->pc = 0x3039B8u;
    SET_GPR_U32(ctx, 31, 0x3039C0u);
    ctx->pc = 0x3039BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3039B8u;
    // 0x3039bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D0E0u, 0x3039B8u, 0x3039C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3039C0u;
label_3039c0:
    // 0x3039c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3039c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3039c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3039c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3039c8: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x3039c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x3039cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3039ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3039d0: 0xc0c7444  jal         func_31D110
    ctx->pc = 0x3039D0u;
    SET_GPR_U32(ctx, 31, 0x3039D8u);
    ctx->pc = 0x3039D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3039D0u;
    // 0x3039d4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D110u, 0x3039D0u, 0x3039D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3039D8u;
label_3039d8:
    // 0x3039d8: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x3039d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x3039dc: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x3039dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3039e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3039e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3039e4: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3039E4u;
    SET_GPR_U32(ctx, 31, 0x3039ECu);
    ctx->pc = 0x3039E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3039E4u;
    // 0x3039e8: 0x27a600c8  addiu       $a2, $sp, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3039E4u, 0x3039ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3039ECu;
label_3039ec:
    // 0x3039ec: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x3039ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x3039f0: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x3039F0u;
    SET_GPR_U32(ctx, 31, 0x3039F8u);
    ctx->pc = 0x3039F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3039F0u;
    // 0x3039f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x3039F0u, 0x3039F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3039F8u;
label_3039f8:
    // 0x3039f8: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x3039f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x3039fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3039fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303a00: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x303a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x303a04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x303a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303a08: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x303a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x303a0c: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x303a0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x303a10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303A10u;
    SET_GPR_U32(ctx, 31, 0x303A18u);
    ctx->pc = 0x303A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303A10u;
    // 0x303a14: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303A10u, 0x303A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303A18u;
label_303a18:
    // 0x303a18: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x303A18u;
    SET_GPR_U32(ctx, 31, 0x303A20u);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x303A18u, 0x303A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303A20u;
label_303a20:
    // 0x303a20: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x303a20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x303a24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303a28: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x303a28u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303a2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303A2Cu;
    SET_GPR_U32(ctx, 31, 0x303A34u);
    ctx->pc = 0x303A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303A2Cu;
    // 0x303a30: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303A2Cu, 0x303A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303A34u;
label_303a34:
    // 0x303a34: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x303a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x303a38: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x303A38u;
    {
        const bool branch_taken_0x303a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303a38) {
            ctx->pc = 0x303A64u;
            goto label_303a64;
        }
    }
    ctx->pc = 0x303A40u;
    // 0x303a40: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x303a40u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x303a44: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x303A44u;
    {
        const bool branch_taken_0x303a44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303a44) {
            ctx->pc = 0x303A58u;
            goto label_303a58;
        }
    }
    ctx->pc = 0x303A4Cu;
    // 0x303a4c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x303a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x303a50: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x303a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x303a54: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x303a54u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_303a58:
    // 0x303a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303a5c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303A5Cu;
    SET_GPR_U32(ctx, 31, 0x303A64u);
    ctx->pc = 0x303A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303A5Cu;
    // 0x303a60: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303A5Cu, 0x303A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303A64u;
label_303a64:
    // 0x303a64: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x303a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x303a68: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x303a68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x303a6c: 0xc0c9160  jal         func_324580
    ctx->pc = 0x303A6Cu;
    SET_GPR_U32(ctx, 31, 0x303A74u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x303A6Cu, 0x303A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303A74u;
label_303a74:
    // 0x303a74: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x303a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x303a78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303a7c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x303a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x303a80: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x303a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x303a84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303A84u;
    SET_GPR_U32(ctx, 31, 0x303A8Cu);
    ctx->pc = 0x303A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303A84u;
    // 0x303a88: 0x43302a  slt         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303A84u, 0x303A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303A8Cu;
label_303a8c:
    // 0x303a8c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x303a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x303a90: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x303a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x303a94: 0xc0c9160  jal         func_324580
    ctx->pc = 0x303A94u;
    SET_GPR_U32(ctx, 31, 0x303A9Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x303A94u, 0x303A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303A9Cu;
label_303a9c:
    // 0x303a9c: 0x262302a  slt         $a2, $s3, $v0
    ctx->pc = 0x303a9cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x303aa0: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x303AA0u;
    {
        const bool branch_taken_0x303aa0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303aa0) {
            ctx->pc = 0x303AACu;
            goto label_303aac;
        }
    }
    ctx->pc = 0x303AA8u;
    // 0x303aa8: 0x13302b  sltu        $a2, $zero, $s3
    ctx->pc = 0x303aa8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_303aac:
    // 0x303aac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303ab0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303AB0u;
    SET_GPR_U32(ctx, 31, 0x303AB8u);
    ctx->pc = 0x303AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303AB0u;
    // 0x303ab4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303AB0u, 0x303AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303AB8u;
label_303ab8:
    // 0x303ab8: 0xc0c9210  jal         func_324840
    ctx->pc = 0x303AB8u;
    SET_GPR_U32(ctx, 31, 0x303AC0u);
    ctx->pc = 0x303ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303AB8u;
    // 0x303abc: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x303AB8u, 0x303AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303AC0u;
label_303ac0:
    // 0x303ac0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x303ac0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x303ac4: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x303AC4u;
    {
        const bool branch_taken_0x303ac4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303ac4) {
            ctx->pc = 0x303AD0u;
            goto label_303ad0;
        }
    }
    ctx->pc = 0x303ACCu;
    // 0x303acc: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x303accu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_303ad0:
    // 0x303ad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303ad4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303AD4u;
    SET_GPR_U32(ctx, 31, 0x303ADCu);
    ctx->pc = 0x303AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303AD4u;
    // 0x303ad8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303AD4u, 0x303ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303ADCu;
label_303adc:
    // 0x303adc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303ae0: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x303AE0u;
    SET_GPR_U32(ctx, 31, 0x303AE8u);
    ctx->pc = 0x303AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303AE0u;
    // 0x303ae4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x303AE0u, 0x303AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303AE8u;
label_303ae8:
    // 0x303ae8: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x303ae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x303aec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303af0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x303af0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x303af4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303AF4u;
    SET_GPR_U32(ctx, 31, 0x303AFCu);
    ctx->pc = 0x303AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303AF4u;
    // 0x303af8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303AF4u, 0x303AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303AFCu;
label_303afc:
    // 0x303afc: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x303afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x303b00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b04: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x303b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x303b08: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x303b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x303b0c: 0x8c5200c0  lw          $s2, 0xC0($v0)
    ctx->pc = 0x303b0cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x303b10: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x303b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x303b14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303B14u;
    SET_GPR_U32(ctx, 31, 0x303B1Cu);
    ctx->pc = 0x303B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303B14u;
    // 0x303b18: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303B14u, 0x303B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303B1Cu;
label_303b1c:
    // 0x303b1c: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x303b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
    // 0x303b20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b24: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x303b24u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303b28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303B28u;
    SET_GPR_U32(ctx, 31, 0x303B30u);
    ctx->pc = 0x303B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303B28u;
    // 0x303b2c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303B28u, 0x303B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303B30u;
label_303b30:
    // 0x303b30: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x303b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x303b34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b38: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x303b38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303b3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303B3Cu;
    SET_GPR_U32(ctx, 31, 0x303B44u);
    ctx->pc = 0x303B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303B3Cu;
    // 0x303b40: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303B3Cu, 0x303B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303B44u;
label_303b44:
    // 0x303b44: 0x3a420004  xori        $v0, $s2, 0x4
    ctx->pc = 0x303b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)4);
    // 0x303b48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b4c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x303b4cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303b50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303B50u;
    SET_GPR_U32(ctx, 31, 0x303B58u);
    ctx->pc = 0x303B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303B50u;
    // 0x303b54: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303B50u, 0x303B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303B58u;
label_303b58:
    // 0x303b58: 0x3a420005  xori        $v0, $s2, 0x5
    ctx->pc = 0x303b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)5);
    // 0x303b5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b60: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x303b60u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303b64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303B64u;
    SET_GPR_U32(ctx, 31, 0x303B6Cu);
    ctx->pc = 0x303B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303B64u;
    // 0x303b68: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303B64u, 0x303B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303B6Cu;
label_303b6c:
    // 0x303b6c: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x303b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x303b70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b74: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x303b74u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303b78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303B78u;
    SET_GPR_U32(ctx, 31, 0x303B80u);
    ctx->pc = 0x303B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303B78u;
    // 0x303b7c: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303B78u, 0x303B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303B80u;
label_303b80:
    // 0x303b80: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x303b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
    // 0x303b84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b88: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x303b88u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303b8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303B8Cu;
    SET_GPR_U32(ctx, 31, 0x303B94u);
    ctx->pc = 0x303B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303B8Cu;
    // 0x303b90: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303B8Cu, 0x303B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303B94u;
label_303b94:
    // 0x303b94: 0x3a420008  xori        $v0, $s2, 0x8
    ctx->pc = 0x303b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)8);
    // 0x303b98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303b9c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x303b9cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303ba0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303BA0u;
    SET_GPR_U32(ctx, 31, 0x303BA8u);
    ctx->pc = 0x303BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303BA0u;
    // 0x303ba4: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303BA0u, 0x303BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303BA8u;
label_303ba8:
    // 0x303ba8: 0x3a420009  xori        $v0, $s2, 0x9
    ctx->pc = 0x303ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)9);
    // 0x303bac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303bb0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x303bb0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303bb4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303BB4u;
    SET_GPR_U32(ctx, 31, 0x303BBCu);
    ctx->pc = 0x303BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303BB4u;
    // 0x303bb8: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303BB4u, 0x303BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303BBCu;
label_303bbc:
    // 0x303bbc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x303bbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303bc0: 0x0  nop
    ctx->pc = 0x303bc0u;
    // NOP
    // 0x303bc4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x303bc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x303bc8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x303BC8u;
    {
        const bool branch_taken_0x303bc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x303BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303BC8u;
        // 0x303bcc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303bc8) {
            ctx->pc = 0x303BD4u;
            goto label_303bd4;
        }
    }
    ctx->pc = 0x303BD0u;
    // 0x303bd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x303bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303bd4:
    // 0x303bd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303bd8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303BD8u;
    SET_GPR_U32(ctx, 31, 0x303BE0u);
    ctx->pc = 0x303BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303BD8u;
    // 0x303bdc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303BD8u, 0x303BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303BE0u;
label_303be0:
    // 0x303be0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x303be0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303be4: 0x0  nop
    ctx->pc = 0x303be4u;
    // NOP
    // 0x303be8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x303be8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x303bec: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x303BECu;
    {
        const bool branch_taken_0x303bec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x303BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303BECu;
        // 0x303bf0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303bec) {
            ctx->pc = 0x303BF8u;
            goto label_303bf8;
        }
    }
    ctx->pc = 0x303BF4u;
    // 0x303bf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x303bf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303bf8:
    // 0x303bf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303bfc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303BFCu;
    SET_GPR_U32(ctx, 31, 0x303C04u);
    ctx->pc = 0x303C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303BFCu;
    // 0x303c00: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303BFCu, 0x303C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C04u;
label_303c04:
    // 0x303c04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x303c04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303C0Cu;
    SET_GPR_U32(ctx, 31, 0x303C14u);
    ctx->pc = 0x303C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C0Cu;
    // 0x303c10: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303C0Cu, 0x303C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C14u;
label_303c14:
    // 0x303c14: 0xc0c92cc  jal         func_324B30
    ctx->pc = 0x303C14u;
    SET_GPR_U32(ctx, 31, 0x303C1Cu);
    ctx->pc = 0x303C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C14u;
    // 0x303c18: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B30u, 0x303C14u, 0x303C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C1Cu;
label_303c1c:
    // 0x303c1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x303c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303C24u;
    SET_GPR_U32(ctx, 31, 0x303C2Cu);
    ctx->pc = 0x303C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C24u;
    // 0x303c28: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303C24u, 0x303C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C2Cu;
label_303c2c:
    // 0x303c2c: 0xc0c92e4  jal         func_324B90
    ctx->pc = 0x303C2Cu;
    SET_GPR_U32(ctx, 31, 0x303C34u);
    ctx->pc = 0x303C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C2Cu;
    // 0x303c30: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B90u, 0x303C2Cu, 0x303C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C34u;
label_303c34:
    // 0x303c34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x303c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303C3Cu;
    SET_GPR_U32(ctx, 31, 0x303C44u);
    ctx->pc = 0x303C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C3Cu;
    // 0x303c40: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303C3Cu, 0x303C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C44u;
label_303c44:
    // 0x303c44: 0xc0c92e4  jal         func_324B90
    ctx->pc = 0x303C44u;
    SET_GPR_U32(ctx, 31, 0x303C4Cu);
    ctx->pc = 0x303C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C44u;
    // 0x303c48: 0x8fa400d8  lw          $a0, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B90u, 0x303C44u, 0x303C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C4Cu;
label_303c4c:
    // 0x303c4c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x303c4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303C54u;
    SET_GPR_U32(ctx, 31, 0x303C5Cu);
    ctx->pc = 0x303C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C54u;
    // 0x303c58: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303C54u, 0x303C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C5Cu;
label_303c5c:
    // 0x303c5c: 0xc0c9310  jal         func_324C40
    ctx->pc = 0x303C5Cu;
    SET_GPR_U32(ctx, 31, 0x303C64u);
    ctx->pc = 0x303C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C5Cu;
    // 0x303c60: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C40u, 0x303C5Cu, 0x303C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C64u;
label_303c64:
    // 0x303c64: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x303c64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x303c68: 0xc0c94a0  jal         func_325280
    ctx->pc = 0x303C68u;
    SET_GPR_U32(ctx, 31, 0x303C70u);
    ctx->pc = 0x303C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C68u;
    // 0x303c6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325280u, 0x303C68u, 0x303C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C70u;
label_303c70:
    // 0x303c70: 0x2223024  and         $a2, $s1, $v0
    ctx->pc = 0x303c70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x303c74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303C78u;
    SET_GPR_U32(ctx, 31, 0x303C80u);
    ctx->pc = 0x303C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C78u;
    // 0x303c7c: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303C78u, 0x303C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C80u;
label_303c80:
    // 0x303c80: 0xc0c92b0  jal         func_324AC0
    ctx->pc = 0x303C80u;
    SET_GPR_U32(ctx, 31, 0x303C88u);
    ctx->pc = 0x303C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C80u;
    // 0x303c84: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324AC0u, 0x303C80u, 0x303C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C88u;
label_303c88:
    // 0x303c88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x303c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303c90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303C90u;
    SET_GPR_U32(ctx, 31, 0x303C98u);
    ctx->pc = 0x303C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C90u;
    // 0x303c94: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303C90u, 0x303C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303C98u;
label_303c98:
    // 0x303c98: 0xc0c9498  jal         func_325260
    ctx->pc = 0x303C98u;
    SET_GPR_U32(ctx, 31, 0x303CA0u);
    ctx->pc = 0x303C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303C98u;
    // 0x303c9c: 0x8fa400d8  lw          $a0, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325260u, 0x303C98u, 0x303CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303CA0u;
label_303ca0:
    // 0x303ca0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x303ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303ca8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303CA8u;
    SET_GPR_U32(ctx, 31, 0x303CB0u);
    ctx->pc = 0x303CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303CA8u;
    // 0x303cac: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303CA8u, 0x303CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303CB0u;
label_303cb0:
    // 0x303cb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x303cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303cb4: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x303cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x303cb8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x303CB8u;
    SET_GPR_U32(ctx, 31, 0x303CC0u);
    ctx->pc = 0x303CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303CB8u;
    // 0x303cbc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x303CB8u, 0x303CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303CC0u;
label_303cc0:
    // 0x303cc0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x303CC0u;
    SET_GPR_U32(ctx, 31, 0x303CC8u);
    ctx->pc = 0x303CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303CC0u;
    // 0x303cc4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x303CC0u, 0x303CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303CC8u;
label_303cc8:
    // 0x303cc8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x303cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x303ccc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x303cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x303cd0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x303cd0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x303cd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x303cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303cd8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x303cd8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x303cdc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x303cdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x303ce0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x303ce0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x303ce4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x303ce4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x303ce8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x303ce8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x303cec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x303cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x303cf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x303cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x303cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x303CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x303CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303CF4u;
        // 0x303cf8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x303CFCu;
    // 0x303cfc: 0x0  nop
    ctx->pc = 0x303cfcu;
    // NOP
    ctx->pc = 0x303d00u;
}
