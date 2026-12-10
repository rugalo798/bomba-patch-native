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

// Function: sub_0014D8A0
// Address: 0x14d8a0 - 0x14db30
void sub_0014D8A0_0x14d8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D8A0_0x14d8a0");
#endif

    switch (ctx->pc) {
        case 0x14d8e4u: goto label_14d8e4;
        case 0x14d8f0u: goto label_14d8f0;
        case 0x14d938u: goto label_14d938;
        case 0x14d954u: goto label_14d954;
        case 0x14d95cu: goto label_14d95c;
        case 0x14d980u: goto label_14d980;
        case 0x14d988u: goto label_14d988;
        case 0x14d9e8u: goto label_14d9e8;
        case 0x14da1cu: goto label_14da1c;
        case 0x14da6cu: goto label_14da6c;
        case 0x14da74u: goto label_14da74;
        case 0x14da80u: goto label_14da80;
        case 0x14da8cu: goto label_14da8c;
        case 0x14daa0u: goto label_14daa0;
        case 0x14daf0u: goto label_14daf0;
        default: break;
    }

    ctx->pc = 0x14d8a0u;

    // 0x14d8a0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x14d8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x14d8a4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x14d8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x14d8a8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x14d8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x14d8ac: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x14d8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x14d8b0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x14d8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x14d8b4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x14d8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x14d8b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x14d8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x14d8bc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x14d8bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d8c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x14d8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x14d8c4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x14d8c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d8c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x14d8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x14d8cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x14d8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x14d8d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14d8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14d8d4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x14d8d4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x14d8d8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x14d8d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x14d8dc: 0xc04ee64  jal         func_13B990
    ctx->pc = 0x14D8DCu;
    SET_GPR_U32(ctx, 31, 0x14D8E4u);
    ctx->pc = 0x14D8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D8DCu;
    // 0x14d8e0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B990u, 0x14D8DCu, 0x14D8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D8E4u;
label_14d8e4:
    // 0x14d8e4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x14d8e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14d8e8: 0xc04ee60  jal         func_13B980
    ctx->pc = 0x14D8E8u;
    SET_GPR_U32(ctx, 31, 0x14D8F0u);
    ctx->pc = 0x14D8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D8E8u;
    // 0x14d8ec: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B980u, 0x14D8E8u, 0x14D8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D8F0u;
label_14d8f0:
    // 0x14d8f0: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x14d8f0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14d8f4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x14d8f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14d8f8: 0x86830004  lh          $v1, 0x4($s4)
    ctx->pc = 0x14d8f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x14d8fc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14d8fcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x14d900: 0x86820006  lh          $v0, 0x6($s4)
    ctx->pc = 0x14d900u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x14d904: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x14d904u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x14d908: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x14d908u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d90c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x14d90cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x14d910: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x14d910u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14d914: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x14d914u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x14d918: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x14d918u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x14d91c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14d91cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14d920: 0x46031543  div.s       $f21, $f2, $f3
    ctx->pc = 0x14d920u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x14d924: 0x46010583  div.s       $f22, $f0, $f1
    ctx->pc = 0x14d924u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x14d928: 0x0  nop
    ctx->pc = 0x14d928u;
    // NOP
    // 0x14d92c: 0x0  nop
    ctx->pc = 0x14d92cu;
    // NOP
    // 0x14d930: 0xc04ee68  jal         func_13B9A0
    ctx->pc = 0x14D930u;
    SET_GPR_U32(ctx, 31, 0x14D938u);
    ctx->pc = 0x13B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9A0u, 0x14D930u, 0x14D938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D938u;
label_14d938:
    // 0x14d938: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x14d938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d93c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x14d93cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d940: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x14d940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x14d944: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14d944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d948: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x14d948u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d94c: 0xc04014a  jal         func_100528
    ctx->pc = 0x14D94Cu;
    SET_GPR_U32(ctx, 31, 0x14D954u);
    ctx->pc = 0x14D950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D94Cu;
    // 0x14d950: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100528u, 0x14D94Cu, 0x14D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D954u;
label_14d954:
    // 0x14d954: 0xc04ee54  jal         func_13B950
    ctx->pc = 0x14D954u;
    SET_GPR_U32(ctx, 31, 0x14D95Cu);
    ctx->pc = 0x14D958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D954u;
    // 0x14d958: 0x27b10150  addiu       $s1, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B950u, 0x14D954u, 0x14D95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D95Cu;
label_14d95c:
    // 0x14d95c: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x14d95cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14d960: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x14d960u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
    // 0x14d964: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x14d964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x14d968: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x14d968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x14d96c: 0x2402fe00  addiu       $v0, $zero, -0x200
    ctx->pc = 0x14d96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x14d970: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x14d970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x14d974: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14d974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14d978: 0xc0493d8  jal         func_124F60
    ctx->pc = 0x14D978u;
    SET_GPR_U32(ctx, 31, 0x14D980u);
    ctx->pc = 0x14D97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D978u;
    // 0x14d97c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124F60u, 0x14D978u, 0x14D980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D980u;
label_14d980:
    // 0x14d980: 0xc0493b8  jal         func_124EE0
    ctx->pc = 0x14D980u;
    SET_GPR_U32(ctx, 31, 0x14D988u);
    ctx->pc = 0x14D984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D980u;
    // 0x14d984: 0x27a40140  addiu       $a0, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124EE0u, 0x14D980u, 0x14D988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D988u;
label_14d988:
    // 0x14d988: 0x27a50154  addiu       $a1, $sp, 0x154
    ctx->pc = 0x14d988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x14d98c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x14d98cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14d990: 0x94a80000  lhu         $t0, 0x0($a1)
    ctx->pc = 0x14d990u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14d994: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x14d994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14d998: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x14d998u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14d99c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14d99cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14d9a0: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x14d9a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14d9a4: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x14d9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14d9a8: 0x6133c  dsll32      $v0, $a2, 12
    ctx->pc = 0x14d9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 12));
    // 0x14d9ac: 0x2b6fe  dsrl32      $s6, $v0, 27
    ctx->pc = 0x14d9acu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) >> (32 + 27));
    // 0x14d9b0: 0x93a50151  lbu         $a1, 0x151($sp)
    ctx->pc = 0x14d9b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 337)));
    // 0x14d9b4: 0x306201ff  andi        $v0, $v1, 0x1FF
    ctx->pc = 0x14d9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x14d9b8: 0x2f140  sll         $fp, $v0, 5
    ctx->pc = 0x14d9b8u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x14d9bc: 0x310307ff  andi        $v1, $t0, 0x7FF
    ctx->pc = 0x14d9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2047);
    // 0x14d9c0: 0x712bc  dsll32      $v0, $a3, 10
    ctx->pc = 0x14d9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 10));
    // 0x14d9c4: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x14d9c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14d9c8: 0x2157e  dsrl32      $v0, $v0, 21
    ctx->pc = 0x14d9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 21));
    // 0x14d9cc: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x14d9ccu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x14d9d0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14d9d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14d9d4: 0x51e7c  dsll32      $v1, $a1, 25
    ctx->pc = 0x14d9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 25));
    // 0x14d9d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14d9d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14d9dc: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x14d9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x14d9e0: 0xc053d14  jal         func_14F450
    ctx->pc = 0x14D9E0u;
    SET_GPR_U32(ctx, 31, 0x14D9E8u);
    ctx->pc = 0x14D9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D9E0u;
    // 0x14d9e4: 0x3bebe  dsrl32      $s7, $v1, 26 (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) >> (32 + 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x14D9E0u, 0x14D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D9E8u;
label_14d9e8:
    // 0x14d9e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14d9e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d9ec: 0x86820006  lh          $v0, 0x6($s4)
    ctx->pc = 0x14d9ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x14d9f0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x14d9f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x14d9f4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x14d9f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14d9f8: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x14D9F8u;
    {
        const bool branch_taken_0x14d9f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D9F8u;
        // 0x14d9fc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d9f8) {
            ctx->pc = 0x14DAE8u;
            goto label_14dae8;
        }
    }
    ctx->pc = 0x14DA00u;
    // 0x14da00: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x14da00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14da04: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x14DA04u;
    {
        const bool branch_taken_0x14da04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14da04) {
            ctx->pc = 0x14DAE8u;
            goto label_14dae8;
        }
    }
    ctx->pc = 0x14DA0Cu;
    // 0x14da0c: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x14da0cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14da10: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14da10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14da14: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14da14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14da18: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x14da18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_14da1c:
    // 0x14da1c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14da1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14da20: 0x1e2c3c  dsll32      $a1, $fp, 16
    ctx->pc = 0x14da20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) << (32 + 16));
    // 0x14da24: 0x17343c  dsll32      $a2, $s7, 16
    ctx->pc = 0x14da24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) << (32 + 16));
    // 0x14da28: 0x163c3c  dsll32      $a3, $s6, 16
    ctx->pc = 0x14da28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 22) << (32 + 16));
    // 0x14da2c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14da2cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x14da30: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x14da30u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x14da34: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x14da34u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x14da38: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x14da38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x14da3c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x14da3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14da40: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x14da40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14da44: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14da44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14da48: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x14da48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x14da4c: 0x0  nop
    ctx->pc = 0x14da4cu;
    // NOP
    // 0x14da50: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x14da50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14da54: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x14da54u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14da58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14da58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14da5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14da5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14da60: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x14da60u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14da64: 0xc04052a  jal         func_1014A8
    ctx->pc = 0x14DA64u;
    SET_GPR_U32(ctx, 31, 0x14DA6Cu);
    ctx->pc = 0x14DA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DA64u;
    // 0x14da68: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1014A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1014A8u, 0x14DA64u, 0x14DA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DA6Cu;
label_14da6c:
    // 0x14da6c: 0xc041578  jal         func_1055E0
    ctx->pc = 0x14DA6Cu;
    SET_GPR_U32(ctx, 31, 0x14DA74u);
    ctx->pc = 0x14DA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DA6Cu;
    // 0x14da70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x14DA6Cu, 0x14DA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DA74u;
label_14da74:
    // 0x14da74: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x14da74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x14da78: 0xc04057a  jal         func_1015E8
    ctx->pc = 0x14DA78u;
    SET_GPR_U32(ctx, 31, 0x14DA80u);
    ctx->pc = 0x14DA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DA78u;
    // 0x14da7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1015E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1015E8u, 0x14DA78u, 0x14DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DA80u;
label_14da80:
    // 0x14da80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14da80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14da84: 0xc040464  jal         func_101190
    ctx->pc = 0x14DA84u;
    SET_GPR_U32(ctx, 31, 0x14DA8Cu);
    ctx->pc = 0x14DA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DA84u;
    // 0x14da88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x14DA84u, 0x14DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DA8Cu;
label_14da8c:
    // 0x14da8c: 0x86820004  lh          $v0, 0x4($s4)
    ctx->pc = 0x14da8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x14da90: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x14da90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14da94: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x14da94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14da98: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x14DA98u;
    {
        const bool branch_taken_0x14da98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DA98u;
        // 0x14da9c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14da98) {
            ctx->pc = 0x14DAD0u;
            goto label_14dad0;
        }
    }
    ctx->pc = 0x14DAA0u;
label_14daa0:
    // 0x14daa0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14daa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14daa4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14daa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14daa8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x14daa8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x14daac: 0x46150840  add.s       $f1, $f1, $f21
    ctx->pc = 0x14daacu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
    // 0x14dab0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x14dab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14dab4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x14dab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x14dab8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x14dab8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14dabc: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x14dabcu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x14dac0: 0x86820004  lh          $v0, 0x4($s4)
    ctx->pc = 0x14dac0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x14dac4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x14dac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14dac8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x14DAC8u;
    {
        const bool branch_taken_0x14dac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DAC8u;
        // 0x14dacc: 0x26b50002  addiu       $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dac8) {
            ctx->pc = 0x14DAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14daa0;
        }
    }
    ctx->pc = 0x14DAD0u;
label_14dad0:
    // 0x14dad0: 0x86820006  lh          $v0, 0x6($s4)
    ctx->pc = 0x14dad0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x14dad4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14dad4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14dad8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x14dad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14dadc: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x14DADCu;
    {
        const bool branch_taken_0x14dadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DADCu;
        // 0x14dae0: 0x4616a500  add.s       $f20, $f20, $f22 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dadc) {
            ctx->pc = 0x14DA1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14da1c;
        }
    }
    ctx->pc = 0x14DAE4u;
    // 0x14dae4: 0x0  nop
    ctx->pc = 0x14dae4u;
    // NOP
label_14dae8:
    // 0x14dae8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x14DAE8u;
    SET_GPR_U32(ctx, 31, 0x14DAF0u);
    ctx->pc = 0x14DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DAE8u;
    // 0x14daec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x14DAE8u, 0x14DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DAF0u;
label_14daf0:
    // 0x14daf0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x14daf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14daf4: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x14daf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x14daf8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x14daf8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14dafc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x14dafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x14db00: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x14db00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14db04: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x14db04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14db08: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x14db08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14db0c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x14db0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14db10: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x14db10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14db14: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x14db14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14db18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x14db18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14db1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x14db1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14db20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14db20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14db24: 0x3e00008  jr          $ra
    ctx->pc = 0x14DB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DB24u;
        // 0x14db28: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DB2Cu;
    // 0x14db2c: 0x0  nop
    ctx->pc = 0x14db2cu;
    // NOP
    ctx->pc = 0x14db30u;
}
