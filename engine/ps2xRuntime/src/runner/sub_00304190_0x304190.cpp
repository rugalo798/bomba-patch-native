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

// Function: sub_00304190
// Address: 0x304190 - 0x304360
void sub_00304190_0x304190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00304190_0x304190");
#endif

    switch (ctx->pc) {
        case 0x3041d0u: goto label_3041d0;
        case 0x3041e0u: goto label_3041e0;
        case 0x3041e8u: goto label_3041e8;
        case 0x3041f4u: goto label_3041f4;
        case 0x304204u: goto label_304204;
        case 0x304214u: goto label_304214;
        case 0x304228u: goto label_304228;
        case 0x304234u: goto label_304234;
        case 0x304240u: goto label_304240;
        case 0x30424cu: goto label_30424c;
        case 0x304260u: goto label_304260;
        case 0x30426cu: goto label_30426c;
        case 0x30427cu: goto label_30427c;
        case 0x30428cu: goto label_30428c;
        case 0x3042b8u: goto label_3042b8;
        case 0x3042c0u: goto label_3042c0;
        case 0x3042d0u: goto label_3042d0;
        case 0x3042d8u: goto label_3042d8;
        case 0x3042e8u: goto label_3042e8;
        case 0x3042fcu: goto label_3042fc;
        case 0x304314u: goto label_304314;
        case 0x304324u: goto label_304324;
        case 0x30432cu: goto label_30432c;
        default: break;
    }

    ctx->pc = 0x304190u;

    // 0x304190: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x304190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x304194: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x304194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304198: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x304198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x30419c: 0x27a500a8  addiu       $a1, $sp, 0xA8
    ctx->pc = 0x30419cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x3041a0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x3041a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x3041a4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3041a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3041a8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3041a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3041ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3041acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3041b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3041b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3041b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3041b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3041b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3041b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3041bc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x3041bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x3041c0: 0x8c910040  lw          $s1, 0x40($a0)
    ctx->pc = 0x3041c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x3041c4: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x3041c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3041c8: 0xc0bd218  jal         func_2F4860
    ctx->pc = 0x3041C8u;
    SET_GPR_U32(ctx, 31, 0x3041D0u);
    ctx->pc = 0x3041CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3041C8u;
    // 0x3041cc: 0x26040074  addiu       $a0, $s0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4860u, 0x3041C8u, 0x3041D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3041D0u;
label_3041d0:
    // 0x3041d0: 0x26040074  addiu       $a0, $s0, 0x74
    ctx->pc = 0x3041d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x3041d4: 0x27a500a4  addiu       $a1, $sp, 0xA4
    ctx->pc = 0x3041d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x3041d8: 0xc0bd218  jal         func_2F4860
    ctx->pc = 0x3041D8u;
    SET_GPR_U32(ctx, 31, 0x3041E0u);
    ctx->pc = 0x3041DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3041D8u;
    // 0x3041dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4860u, 0x3041D8u, 0x3041E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3041E0u;
label_3041e0:
    // 0x3041e0: 0xc0bce00  jal         func_2F3800
    ctx->pc = 0x3041E0u;
    SET_GPR_U32(ctx, 31, 0x3041E8u);
    ctx->pc = 0x3041E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3041E0u;
    // 0x3041e4: 0x27a40098  addiu       $a0, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3800u, 0x3041E0u, 0x3041E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3041E8u;
label_3041e8:
    // 0x3041e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3041e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3041ec: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3041ECu;
    SET_GPR_U32(ctx, 31, 0x3041F4u);
    ctx->pc = 0x3041F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3041ECu;
    // 0x3041f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3041ECu, 0x3041F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3041F4u;
label_3041f4:
    // 0x3041f4: 0xc7ac0098  lwc1        $f12, 0x98($sp)
    ctx->pc = 0x3041f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x3041f8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x3041f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3041fc: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x3041FCu;
    SET_GPR_U32(ctx, 31, 0x304204u);
    ctx->pc = 0x304200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3041FCu;
    // 0x304200: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x3041FCu, 0x304204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304204u;
label_304204:
    // 0x304204: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x304204u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x304208: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x304208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30420c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x30420Cu;
    SET_GPR_U32(ctx, 31, 0x304214u);
    ctx->pc = 0x304210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30420Cu;
    // 0x304210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x30420Cu, 0x304214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304214u;
label_304214:
    // 0x304214: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x304214u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304218: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x304218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30421c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30421cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x304220: 0xc0c7438  jal         func_31D0E0
    ctx->pc = 0x304220u;
    SET_GPR_U32(ctx, 31, 0x304228u);
    ctx->pc = 0x304224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304220u;
    // 0x304224: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D0E0u, 0x304220u, 0x304228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304228u;
label_304228:
    // 0x304228: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x304228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x30422c: 0xc0c9498  jal         func_325260
    ctx->pc = 0x30422Cu;
    SET_GPR_U32(ctx, 31, 0x304234u);
    ctx->pc = 0x304230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30422Cu;
    // 0x304230: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325260u, 0x30422Cu, 0x304234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304234u;
label_304234:
    // 0x304234: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x304234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x304238: 0xc0c9310  jal         func_324C40
    ctx->pc = 0x304238u;
    SET_GPR_U32(ctx, 31, 0x304240u);
    ctx->pc = 0x30423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304238u;
    // 0x30423c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C40u, 0x304238u, 0x304240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304240u;
label_304240:
    // 0x304240: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x304240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x304244: 0xc0c94a0  jal         func_325280
    ctx->pc = 0x304244u;
    SET_GPR_U32(ctx, 31, 0x30424Cu);
    ctx->pc = 0x304248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304244u;
    // 0x304248: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325280u, 0x304244u, 0x30424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30424Cu;
label_30424c:
    // 0x30424c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30424cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304250: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x304250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x304254: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x304254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x304258: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x304258u;
    SET_GPR_U32(ctx, 31, 0x304260u);
    ctx->pc = 0x30425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304258u;
    // 0x30425c: 0x27a600ac  addiu       $a2, $sp, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x304258u, 0x304260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304260u;
label_304260:
    // 0x304260: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x304260u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x304264: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x304264u;
    SET_GPR_U32(ctx, 31, 0x30426Cu);
    ctx->pc = 0x304268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304264u;
    // 0x304268: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x304264u, 0x30426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30426Cu;
label_30426c:
    // 0x30426c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x30426cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x304270: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x304270u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x304274: 0xc0c9160  jal         func_324580
    ctx->pc = 0x304274u;
    SET_GPR_U32(ctx, 31, 0x30427Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x304274u, 0x30427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30427Cu;
label_30427c:
    // 0x30427c: 0x282302a  slt         $a2, $s4, $v0
    ctx->pc = 0x30427cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x304280: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x304280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x304284: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x304284u;
    SET_GPR_U32(ctx, 31, 0x30428Cu);
    ctx->pc = 0x304288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304284u;
    // 0x304288: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x304284u, 0x30428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30428Cu;
label_30428c:
    // 0x30428c: 0x3c02c5e0  lui         $v0, 0xC5E0
    ctx->pc = 0x30428cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50656 << 16));
    // 0x304290: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x304290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x304294: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x304294u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x304298: 0x0  nop
    ctx->pc = 0x304298u;
    // NOP
    // 0x30429c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x30429cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3042a0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x3042A0u;
    {
        const bool branch_taken_0x3042a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x3042A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3042A0u;
        // 0x3042a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3042a0) {
            ctx->pc = 0x3042ACu;
            goto label_3042ac;
        }
    }
    ctx->pc = 0x3042A8u;
    // 0x3042a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3042a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3042ac:
    // 0x3042ac: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3042acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3042b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3042B0u;
    SET_GPR_U32(ctx, 31, 0x3042B8u);
    ctx->pc = 0x3042B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3042B0u;
    // 0x3042b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3042B0u, 0x3042B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3042B8u;
label_3042b8:
    // 0x3042b8: 0xc0c92e4  jal         func_324B90
    ctx->pc = 0x3042B8u;
    SET_GPR_U32(ctx, 31, 0x3042C0u);
    ctx->pc = 0x3042BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3042B8u;
    // 0x3042bc: 0x8fa400a8  lw          $a0, 0xA8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B90u, 0x3042B8u, 0x3042C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3042C0u;
label_3042c0:
    // 0x3042c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3042c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3042c4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3042c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3042c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3042C8u;
    SET_GPR_U32(ctx, 31, 0x3042D0u);
    ctx->pc = 0x3042CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3042C8u;
    // 0x3042cc: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3042C8u, 0x3042D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3042D0u;
label_3042d0:
    // 0x3042d0: 0xc0c92e4  jal         func_324B90
    ctx->pc = 0x3042D0u;
    SET_GPR_U32(ctx, 31, 0x3042D8u);
    ctx->pc = 0x3042D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3042D0u;
    // 0x3042d4: 0x8fa400a4  lw          $a0, 0xA4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B90u, 0x3042D0u, 0x3042D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3042D8u;
label_3042d8:
    // 0x3042d8: 0x2423024  and         $a2, $s2, $v0
    ctx->pc = 0x3042d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x3042dc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3042dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3042e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3042E0u;
    SET_GPR_U32(ctx, 31, 0x3042E8u);
    ctx->pc = 0x3042E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3042E0u;
    // 0x3042e4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3042E0u, 0x3042E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3042E8u;
label_3042e8:
    // 0x3042e8: 0x2328824  and         $s1, $s1, $s2
    ctx->pc = 0x3042e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 18));
    // 0x3042ec: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3042ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3042f0: 0x2113024  and         $a2, $s0, $s1
    ctx->pc = 0x3042f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 17));
    // 0x3042f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3042F4u;
    SET_GPR_U32(ctx, 31, 0x3042FCu);
    ctx->pc = 0x3042F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3042F4u;
    // 0x3042f8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3042F4u, 0x3042FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3042FCu;
label_3042fc:
    // 0x3042fc: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x3042fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x304300: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x304300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x304304: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x304304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x304308: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x304308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x30430c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30430Cu;
    SET_GPR_U32(ctx, 31, 0x304314u);
    ctx->pc = 0x304310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30430Cu;
    // 0x304310: 0x513024  and         $a2, $v0, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30430Cu, 0x304314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304314u;
label_304314:
    // 0x304314: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x304314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x304318: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x304318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x30431c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30431Cu;
    SET_GPR_U32(ctx, 31, 0x304324u);
    ctx->pc = 0x304320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30431Cu;
    // 0x304320: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30431Cu, 0x304324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304324u;
label_304324:
    // 0x304324: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x304324u;
    SET_GPR_U32(ctx, 31, 0x30432Cu);
    ctx->pc = 0x304328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304324u;
    // 0x304328: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x304324u, 0x30432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30432Cu;
label_30432c:
    // 0x30432c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x30432cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x304330: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x304330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x304334: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x304334u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x304338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x304338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30433c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x30433cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x304340: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x304340u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x304344: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x304344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x304348: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x304348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30434c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30434cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x304350: 0x3e00008  jr          $ra
    ctx->pc = 0x304350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304350u;
        // 0x304354: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304358u;
    // 0x304358: 0x0  nop
    ctx->pc = 0x304358u;
    // NOP
    // 0x30435c: 0x0  nop
    ctx->pc = 0x30435cu;
    // NOP
    ctx->pc = 0x304360u;
}
