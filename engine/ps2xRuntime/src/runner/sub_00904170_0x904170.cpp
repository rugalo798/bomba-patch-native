#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_defaultdataset_functions.h"


#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00904170
// Address: 0x904170 - 0x904890
void sub_00904170_0x904170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00904170_0x904170");
#endif

    switch (ctx->pc) {
        case 0x9041e0u: goto label_9041e0;
        case 0x9041f0u: goto label_9041f0;
        case 0x904220u: goto label_904220;
        case 0x904250u: goto label_904250;
        case 0x904260u: goto label_904260;
        case 0x90426cu: goto label_90426c;
        case 0x90427cu: goto label_90427c;
        case 0x90428cu: goto label_90428c;
        case 0x904298u: goto label_904298;
        case 0x9042a8u: goto label_9042a8;
        case 0x9042c8u: goto label_9042c8;
        case 0x9042ecu: goto label_9042ec;
        case 0x904300u: goto label_904300;
        case 0x904308u: goto label_904308;
        case 0x90430cu: goto label_90430c;
        case 0x904314u: goto label_904314;
        case 0x90431cu: goto label_90431c;
        case 0x904334u: goto label_904334;
        case 0x90435cu: goto label_90435c;
        case 0x904368u: goto label_904368;
        case 0x90437cu: goto label_90437c;
        case 0x904384u: goto label_904384;
        case 0x90438cu: goto label_90438c;
        case 0x9043a0u: goto label_9043a0;
        case 0x9043a8u: goto label_9043a8;
        case 0x9043d0u: goto label_9043d0;
        case 0x9043e0u: goto label_9043e0;
        case 0x9043fcu: goto label_9043fc;
        case 0x904404u: goto label_904404;
        case 0x90440cu: goto label_90440c;
        case 0x904420u: goto label_904420;
        case 0x904434u: goto label_904434;
        case 0x90443cu: goto label_90443c;
        case 0x90444cu: goto label_90444c;
        case 0x904460u: goto label_904460;
        case 0x90449cu: goto label_90449c;
        case 0x9044a8u: goto label_9044a8;
        case 0x9044d0u: goto label_9044d0;
        case 0x9044f8u: goto label_9044f8;
        case 0x904520u: goto label_904520;
        case 0x904548u: goto label_904548;
        case 0x904570u: goto label_904570;
        case 0x904598u: goto label_904598;
        case 0x9045c0u: goto label_9045c0;
        case 0x904604u: goto label_904604;
        case 0x90460cu: goto label_90460c;
        case 0x904614u: goto label_904614;
        case 0x90461cu: goto label_90461c;
        case 0x904634u: goto label_904634;
        case 0x904650u: goto label_904650;
        case 0x9046c8u: goto label_9046c8;
        case 0x9046dcu: goto label_9046dc;
        case 0x9046e4u: goto label_9046e4;
        case 0x9046fcu: goto label_9046fc;
        case 0x904714u: goto label_904714;
        case 0x90472cu: goto label_90472c;
        case 0x904744u: goto label_904744;
        case 0x90475cu: goto label_90475c;
        case 0x904778u: goto label_904778;
        case 0x904790u: goto label_904790;
        case 0x9047a8u: goto label_9047a8;
        case 0x9047c0u: goto label_9047c0;
        case 0x9047d8u: goto label_9047d8;
        case 0x9047e4u: goto label_9047e4;
        case 0x9047ecu: goto label_9047ec;
        case 0x904810u: goto label_904810;
        case 0x904820u: goto label_904820;
        case 0x904828u: goto label_904828;
        case 0x904830u: goto label_904830;
        case 0x904838u: goto label_904838;
        case 0x904840u: goto label_904840;
        case 0x904848u: goto label_904848;
        case 0x904854u: goto label_904854;
        case 0x904868u: goto label_904868;
        case 0x904870u: goto label_904870;
        case 0x904878u: goto label_904878;
        default: break;
    }

    ctx->pc = 0x904170u;

    // 0x904170: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x904170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x904174: 0x3c03009a  lui         $v1, 0x9A
    ctx->pc = 0x904174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)154 << 16));
    // 0x904178: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x904178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x90417c: 0x3c02009a  lui         $v0, 0x9A
    ctx->pc = 0x90417cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)154 << 16));
    // 0x904180: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x904180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x904184: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x904184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x904188: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x904188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x90418c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x90418cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904190: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x904190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x904194: 0x3c110051  lui         $s1, 0x51
    ctx->pc = 0x904194u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)81 << 16));
    // 0x904198: 0xc465e0a0  lwc1        $f5, -0x1F60($v1)
    ctx->pc = 0x904198u;
    { uint32_t bits = FAST_READ32(0x99E0A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x90419c: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x90419cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x9041a0: 0xc444e0a4  lwc1        $f4, -0x1F5C($v0)
    ctx->pc = 0x9041a0u;
    { uint32_t bits = FAST_READ32(0x99E0A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x9041a4: 0x263105f0  addiu       $s1, $s1, 0x5F0
    ctx->pc = 0x9041a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1520));
    // 0x9041a8: 0x3c03009a  lui         $v1, 0x9A
    ctx->pc = 0x9041a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)154 << 16));
    // 0x9041ac: 0xc463e0a8  lwc1        $f3, -0x1F58($v1)
    ctx->pc = 0x9041acu;
    { uint32_t bits = FAST_READ32(0x99E0A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x9041b0: 0x3c02009a  lui         $v0, 0x9A
    ctx->pc = 0x9041b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)154 << 16));
    // 0x9041b4: 0xc442e0ac  lwc1        $f2, -0x1F54($v0)
    ctx->pc = 0x9041b4u;
    { uint32_t bits = FAST_READ32(0x99E0ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x9041b8: 0xe7a50110  swc1        $f5, 0x110($sp)
    ctx->pc = 0x9041b8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x9041bc: 0xe7a40114  swc1        $f4, 0x114($sp)
    ctx->pc = 0x9041bcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x9041c0: 0x3c03009a  lui         $v1, 0x9A
    ctx->pc = 0x9041c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)154 << 16));
    // 0x9041c4: 0x3c02009a  lui         $v0, 0x9A
    ctx->pc = 0x9041c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)154 << 16));
    // 0x9041c8: 0xc461e0b0  lwc1        $f1, -0x1F50($v1)
    ctx->pc = 0x9041c8u;
    { uint32_t bits = FAST_READ32(0x99E0B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x9041cc: 0xc440e0b4  lwc1        $f0, -0x1F4C($v0)
    ctx->pc = 0x9041ccu;
    { uint32_t bits = FAST_READ32(0x99E0B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x9041d0: 0xe7a30118  swc1        $f3, 0x118($sp)
    ctx->pc = 0x9041d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x9041d4: 0xe7a2011c  swc1        $f2, 0x11C($sp)
    ctx->pc = 0x9041d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x9041d8: 0xe7a10120  swc1        $f1, 0x120($sp)
    ctx->pc = 0x9041d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x9041dc: 0xe7a00124  swc1        $f0, 0x124($sp)
    ctx->pc = 0x9041dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
label_9041e0:
    // 0x9041e0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x9041e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x9041e4: 0x50400181  beql        $v0, $zero, . + 4 + (0x181 << 2)
    ctx->pc = 0x9041E4u;
    {
        const bool branch_taken_0x9041e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x9041e4) {
            ctx->pc = 0x9041E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x9041E4u;
            // 0x9041e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x9047ECu;
            goto label_9047ec;
        }
    }
    ctx->pc = 0x9041ECu;
    // 0x9041ec: 0x0  nop
    ctx->pc = 0x9041ecu;
    // NOP
label_9041f0:
    // 0x9041f0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x9041f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x9041f4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x9041f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x9041f8: 0x1062018f  beq         $v1, $v0, . + 4 + (0x18F << 2)
    ctx->pc = 0x9041F8u;
    {
        const bool branch_taken_0x9041f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x9041f8) {
            ctx->pc = 0x904838u;
            goto label_904838;
        }
    }
    ctx->pc = 0x904200u;
    // 0x904200: 0x28620018  slti        $v0, $v1, 0x18
    ctx->pc = 0x904200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x904204: 0x14400190  bnez        $v0, . + 4 + (0x190 << 2)
    ctx->pc = 0x904204u;
    {
        const bool branch_taken_0x904204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x904204) {
            ctx->pc = 0x904848u;
            goto label_904848;
        }
    }
    ctx->pc = 0x90420Cu;
    // 0x90420c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x90420cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x904210: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x904210u;
    {
        const bool branch_taken_0x904210 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x904210) {
            ctx->pc = 0x904220u;
            goto label_904220;
        }
    }
    ctx->pc = 0x904218u;
    // 0x904218: 0xc0b4ddc  jal         func_2D3770
    ctx->pc = 0x904218u;
    SET_GPR_U32(ctx, 31, 0x904220u);
    ctx->pc = 0x90421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904218u;
    // 0x90421c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3770u, 0x904218u, 0x904220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904220u;
label_904220:
    // 0x904220: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x904220u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x904224: 0x2a420006  slti        $v0, $s2, 0x6
    ctx->pc = 0x904224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x904228: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x904228u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x90422c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x90422Cu;
    {
        const bool branch_taken_0x90422c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x904230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x90422Cu;
        // 0x904230: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x90422c) {
            ctx->pc = 0x9041E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_9041e0;
        }
    }
    ctx->pc = 0x904234u;
    // 0x904234: 0x3c12009a  lui         $s2, 0x9A
    ctx->pc = 0x904234u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)154 << 16));
    // 0x904238: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x904238u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x90423c: 0x3c10009a  lui         $s0, 0x9A
    ctx->pc = 0x90423cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)154 << 16));
    // 0x904240: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x904240u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904244: 0x2652c9e0  addiu       $s2, $s2, -0x3620
    ctx->pc = 0x904244u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294953440));
    // 0x904248: 0x2631ad40  addiu       $s1, $s1, -0x52C0
    ctx->pc = 0x904248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946112));
    // 0x90424c: 0x2610cb80  addiu       $s0, $s0, -0x3480
    ctx->pc = 0x90424cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953856));
label_904250:
    // 0x904250: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x904250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x904254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x904254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904258: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x904258u;
    SET_GPR_U32(ctx, 31, 0x904260u);
    ctx->pc = 0x90425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904258u;
    // 0x90425c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x904258u, 0x904260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904260u;
label_904260:
    // 0x904260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x904260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904264: 0xc07bb50  jal         func_1EED40
    ctx->pc = 0x904264u;
    SET_GPR_U32(ctx, 31, 0x90426Cu);
    ctx->pc = 0x904268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904264u;
    // 0x904268: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EED40u, 0x904264u, 0x90426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90426Cu;
label_90426c:
    // 0x90426c: 0x26240044  addiu       $a0, $s1, 0x44
    ctx->pc = 0x90426cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    // 0x904270: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x904270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x904274: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x904274u;
    SET_GPR_U32(ctx, 31, 0x90427Cu);
    ctx->pc = 0x904278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904274u;
    // 0x904278: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x904274u, 0x90427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90427Cu;
label_90427c:
    // 0x90427c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x90427cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x904280: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x904280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904284: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x904284u;
    SET_GPR_U32(ctx, 31, 0x90428Cu);
    ctx->pc = 0x904288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904284u;
    // 0x904288: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x904284u, 0x90428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90428Cu;
label_90428c:
    // 0x90428c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x90428cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904290: 0xc07bb50  jal         func_1EED40
    ctx->pc = 0x904290u;
    SET_GPR_U32(ctx, 31, 0x904298u);
    ctx->pc = 0x904294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904290u;
    // 0x904294: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EED40u, 0x904290u, 0x904298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904298u;
label_904298:
    // 0x904298: 0x26240164  addiu       $a0, $s1, 0x164
    ctx->pc = 0x904298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 356));
    // 0x90429c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x90429cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x9042a0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x9042A0u;
    SET_GPR_U32(ctx, 31, 0x9042A8u);
    ctx->pc = 0x9042A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9042A0u;
    // 0x9042a4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x9042A0u, 0x9042A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9042A8u;
label_9042a8:
    // 0x9042a8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x9042a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x9042ac: 0x2652002e  addiu       $s2, $s2, 0x2E
    ctx->pc = 0x9042acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 46));
    // 0x9042b0: 0x2a620009  slti        $v0, $s3, 0x9
    ctx->pc = 0x9042b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x9042b4: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x9042b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x9042b8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x9042B8u;
    {
        const bool branch_taken_0x9042b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x9042BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x9042B8u;
        // 0x9042bc: 0x2610002e  addiu       $s0, $s0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x9042b8) {
            ctx->pc = 0x904250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904250;
        }
    }
    ctx->pc = 0x9042C0u;
    // 0x9042c0: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x9042C0u;
    SET_GPR_U32(ctx, 31, 0x9042C8u);
    ctx->pc = 0x9042C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9042C0u;
    // 0x9042c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x9042C0u, 0x9042C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9042C8u;
label_9042c8:
    // 0x9042c8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x9042c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x9042cc: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x9042ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x9042d0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x9042d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x9042d4: 0x2484ad44  addiu       $a0, $a0, -0x52BC
    ctx->pc = 0x9042d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946116));
    // 0x9042d8: 0x2442ad40  addiu       $v0, $v0, -0x52C0
    ctx->pc = 0x9042d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946112));
    // 0x9042dc: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x9042dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x9042e0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x9042e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x9042e4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x9042E4u;
    SET_GPR_U32(ctx, 31, 0x9042ECu);
    ctx->pc = 0x9042E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9042E4u;
    // 0x9042e8: 0x26050044  addiu       $a1, $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x9042E4u, 0x9042ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9042ECu;
label_9042ec:
    // 0x9042ec: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x9042ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x9042f0: 0x26050164  addiu       $a1, $s0, 0x164
    ctx->pc = 0x9042f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 356));
    // 0x9042f4: 0x2484ad64  addiu       $a0, $a0, -0x529C
    ctx->pc = 0x9042f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946148));
    // 0x9042f8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x9042F8u;
    SET_GPR_U32(ctx, 31, 0x904300u);
    ctx->pc = 0x9042FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9042F8u;
    // 0x9042fc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x9042F8u, 0x904300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904300u;
label_904300:
    // 0x904300: 0xc24142c  jal         func_9050B0
    ctx->pc = 0x904300u;
    SET_GPR_U32(ctx, 31, 0x904308u);
    ctx->pc = 0x9050B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9050B0u, 0x904300u, 0x904308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904308u;
label_904308:
    // 0x904308: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x904308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_90430c:
    // 0x90430c: 0xc0863e4  jal         func_218F90
    ctx->pc = 0x90430Cu;
    SET_GPR_U32(ctx, 31, 0x904314u);
    ctx->pc = 0x904310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x90430Cu;
    // 0x904310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F90u, 0x90430Cu, 0x904314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904314u;
label_904314:
    // 0x904314: 0xc08ed6c  jal         func_23B5B0
    ctx->pc = 0x904314u;
    SET_GPR_U32(ctx, 31, 0x90431Cu);
    ctx->pc = 0x904318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904314u;
    // 0x904318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B5B0u, 0x904314u, 0x90431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90431Cu;
label_90431c:
    // 0x90431c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x90431cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x904320: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x904320u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x904324: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x904324u;
    {
        const bool branch_taken_0x904324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x904324) {
            ctx->pc = 0x90430Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_90430c;
        }
    }
    ctx->pc = 0x90432Cu;
    // 0x90432c: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x90432Cu;
    SET_GPR_U32(ctx, 31, 0x904334u);
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x90432Cu, 0x904334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904334u;
label_904334:
    // 0x904334: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x904334u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x904338: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x904338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x90433c: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x90433cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x904340: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x904340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x904344: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x904344u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x904348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x904348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x90434c: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x90434cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x904350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x904350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904354: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x904354u;
    SET_GPR_U32(ctx, 31, 0x90435Cu);
    ctx->pc = 0x904358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904354u;
    // 0x904358: 0xa0430004  sb          $v1, 0x4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x904354u, 0x90435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90435Cu;
label_90435c:
    // 0x90435c: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x90435cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x904360: 0xc098c20  jal         func_263080
    ctx->pc = 0x904360u;
    SET_GPR_U32(ctx, 31, 0x904368u);
    ctx->pc = 0x904364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904360u;
    // 0x904364: 0xa2000006  sb          $zero, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263080u, 0x904360u, 0x904368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904368u;
label_904368:
    // 0x904368: 0x8f8280d4  lw          $v0, -0x7F2C($gp)
    ctx->pc = 0x904368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934740)));
    // 0x90436c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x90436Cu;
    {
        const bool branch_taken_0x90436c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x90436c) {
            ctx->pc = 0x90438Cu;
            goto label_90438c;
        }
    }
    ctx->pc = 0x904374u;
    // 0x904374: 0xc098e00  jal         func_263800
    ctx->pc = 0x904374u;
    SET_GPR_U32(ctx, 31, 0x90437Cu);
    ctx->pc = 0x904378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904374u;
    // 0x904378: 0x92040002  lbu         $a0, 0x2($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263800u, 0x904374u, 0x90437Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90437Cu;
label_90437c:
    // 0x90437c: 0xc098df0  jal         func_2637C0
    ctx->pc = 0x90437Cu;
    SET_GPR_U32(ctx, 31, 0x904384u);
    ctx->pc = 0x904380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x90437Cu;
    // 0x904380: 0x92040003  lbu         $a0, 0x3($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637C0u, 0x90437Cu, 0x904384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904384u;
label_904384:
    // 0x904384: 0xc098dec  jal         func_2637B0
    ctx->pc = 0x904384u;
    SET_GPR_U32(ctx, 31, 0x90438Cu);
    ctx->pc = 0x904388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904384u;
    // 0x904388: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637B0u, 0x904384u, 0x90438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90438Cu;
label_90438c:
    // 0x90438c: 0x3c12009a  lui         $s2, 0x9A
    ctx->pc = 0x90438cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)154 << 16));
    // 0x904390: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x904390u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x904394: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x904394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904398: 0x2652e100  addiu       $s2, $s2, -0x1F00
    ctx->pc = 0x904398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959360));
    // 0x90439c: 0x2610c3c0  addiu       $s0, $s0, -0x3C40
    ctx->pc = 0x90439cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951872));
label_9043a0:
    // 0x9043a0: 0xc0863d0  jal         func_218F40
    ctx->pc = 0x9043A0u;
    SET_GPR_U32(ctx, 31, 0x9043A8u);
    ctx->pc = 0x9043A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9043A0u;
    // 0x9043a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F40u, 0x9043A0u, 0x9043A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9043A8u;
label_9043a8:
    // 0x9043a8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x9043a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x9043ac: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x9043acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x9043b0: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x9043b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x9043b4: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x9043b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x9043b8: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x9043b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x9043bc: 0x39e3c  dsll32      $s3, $v1, 24
    ctx->pc = 0x9043bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 24));
    // 0x9043c0: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x9043c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x9043c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x9043c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9043c8: 0xc0863d0  jal         func_218F40
    ctx->pc = 0x9043C8u;
    SET_GPR_U32(ctx, 31, 0x9043D0u);
    ctx->pc = 0x9043CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9043C8u;
    // 0x9043cc: 0x139e3f  dsra32      $s3, $s3, 24 (Delay Slot)
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F40u, 0x9043C8u, 0x9043D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9043D0u;
label_9043d0:
    // 0x9043d0: 0xa0530003  sb          $s3, 0x3($v0)
    ctx->pc = 0x9043d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 19));
    // 0x9043d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x9043d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9043d8: 0xc070482  jal         func_1C1208
    ctx->pc = 0x9043D8u;
    SET_GPR_U32(ctx, 31, 0x9043E0u);
    ctx->pc = 0x9043DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9043D8u;
    // 0x9043dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x9043D8u, 0x9043E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9043E0u;
label_9043e0:
    // 0x9043e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x9043e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x9043e4: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x9043e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x9043e8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x9043E8u;
    {
        const bool branch_taken_0x9043e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x9043ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x9043E8u;
        // 0x9043ec: 0x2610002e  addiu       $s0, $s0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x9043e8) {
            ctx->pc = 0x9043A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_9043a0;
        }
    }
    ctx->pc = 0x9043F0u;
    // 0x9043f0: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x9043f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x9043f4: 0xc0861d4  jal         func_218750
    ctx->pc = 0x9043F4u;
    SET_GPR_U32(ctx, 31, 0x9043FCu);
    ctx->pc = 0x9043F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9043F4u;
    // 0x9043f8: 0x2484c3c0  addiu       $a0, $a0, -0x3C40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218750u, 0x9043F4u, 0x9043FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9043FCu;
label_9043fc:
    // 0x9043fc: 0xc241330  jal         func_904CC0
    ctx->pc = 0x9043FCu;
    SET_GPR_U32(ctx, 31, 0x904404u);
    ctx->pc = 0x904CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x904CC0u, 0x9043FCu, 0x904404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904404u;
label_904404:
    // 0x904404: 0xc0863ac  jal         func_218EB0
    ctx->pc = 0x904404u;
    SET_GPR_U32(ctx, 31, 0x90440Cu);
    ctx->pc = 0x218EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EB0u, 0x904404u, 0x90440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90440Cu;
label_90440c:
    // 0x90440c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x90440cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904410: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x904410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x904414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904418: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x904418u;
    SET_GPR_U32(ctx, 31, 0x904420u);
    ctx->pc = 0x90441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904418u;
    // 0x90441c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x904418u, 0x904420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904420u;
label_904420:
    // 0x904420: 0x24031662  addiu       $v1, $zero, 0x1662
    ctx->pc = 0x904420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5730));
    // 0x904424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x904424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x904428: 0xa6030040  sh          $v1, 0x40($s0)
    ctx->pc = 0x904428u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x90442c: 0xc24140c  jal         func_905030
    ctx->pc = 0x90442Cu;
    SET_GPR_U32(ctx, 31, 0x904434u);
    ctx->pc = 0x904430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x90442Cu;
    // 0x904430: 0xa2020042  sb          $v0, 0x42($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 66), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x905030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x905030u, 0x90442Cu, 0x904434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904434u;
label_904434:
    // 0x904434: 0xc086e64  jal         func_21B990
    ctx->pc = 0x904434u;
    SET_GPR_U32(ctx, 31, 0x90443Cu);
    ctx->pc = 0x21B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B990u, 0x904434u, 0x90443Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90443Cu;
label_90443c:
    // 0x90443c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x90443cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904440: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x904440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904444: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x904444u;
    SET_GPR_U32(ctx, 31, 0x90444Cu);
    ctx->pc = 0x904448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904444u;
    // 0x904448: 0x24060c30  addiu       $a2, $zero, 0xC30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x904444u, 0x90444Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90444Cu;
label_90444c:
    // 0x90444c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x90444cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x904450: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x904450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904454: 0x24845400  addiu       $a0, $a0, 0x5400
    ctx->pc = 0x904454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21504));
    // 0x904458: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x904458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x90445c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x90445cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_904460:
    // 0x904460: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x904460u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x904464: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x904464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x904468: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x904468u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x90446c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x90446cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x904470: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x904470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x904474: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x904474u;
    {
        const bool branch_taken_0x904474 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x904474) {
            ctx->pc = 0x904460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904460;
        }
    }
    ctx->pc = 0x90447Cu;
    // 0x90447c: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x90447cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x904480: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x904480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x904484: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x904484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x904488: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x904488u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x90448c: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x90448cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x904490: 0x24842c40  addiu       $a0, $a0, 0x2C40
    ctx->pc = 0x904490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11328));
    // 0x904494: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x904494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x904498: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x904498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_90449c:
    // 0x90449c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x90449cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9044a0: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x9044a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9044a4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x9044a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_9044a8:
    // 0x9044a8: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x9044a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x9044ac: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x9044acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x9044b0: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x9044b0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x9044b4: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x9044b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x9044b8: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x9044b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x9044bc: 0x1ce0fffa  bgtz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x9044BCu;
    {
        const bool branch_taken_0x9044bc = (GPR_S64(ctx, 7) > 0);
        if (branch_taken_0x9044bc) {
            ctx->pc = 0x9044A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_9044a8;
        }
    }
    ctx->pc = 0x9044C4u;
    // 0x9044c4: 0x2488007c  addiu       $t0, $a0, 0x7C
    ctx->pc = 0x9044c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 124));
    // 0x9044c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x9044c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9044cc: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x9044ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_9044d0:
    // 0x9044d0: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x9044d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x9044d4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x9044d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x9044d8: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x9044d8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x9044dc: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x9044dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x9044e0: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x9044e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x9044e4: 0x1ce0fffa  bgtz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x9044E4u;
    {
        const bool branch_taken_0x9044e4 = (GPR_S64(ctx, 7) > 0);
        if (branch_taken_0x9044e4) {
            ctx->pc = 0x9044D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_9044d0;
        }
    }
    ctx->pc = 0x9044ECu;
    // 0x9044ec: 0x248800f8  addiu       $t0, $a0, 0xF8
    ctx->pc = 0x9044ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 248));
    // 0x9044f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x9044f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9044f4: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x9044f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_9044f8:
    // 0x9044f8: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x9044f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x9044fc: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x9044fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x904500: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x904500u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x904504: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x904504u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x904508: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x904508u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x90450c: 0x1ce0fffa  bgtz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x90450Cu;
    {
        const bool branch_taken_0x90450c = (GPR_S64(ctx, 7) > 0);
        if (branch_taken_0x90450c) {
            ctx->pc = 0x9044F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_9044f8;
        }
    }
    ctx->pc = 0x904514u;
    // 0x904514: 0x24880174  addiu       $t0, $a0, 0x174
    ctx->pc = 0x904514u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 372));
    // 0x904518: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x904518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x90451c: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x90451cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_904520:
    // 0x904520: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x904520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x904524: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x904524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x904528: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x904528u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x90452c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x90452cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x904530: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x904530u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x904534: 0x1ce0fffa  bgtz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x904534u;
    {
        const bool branch_taken_0x904534 = (GPR_S64(ctx, 7) > 0);
        if (branch_taken_0x904534) {
            ctx->pc = 0x904520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904520;
        }
    }
    ctx->pc = 0x90453Cu;
    // 0x90453c: 0x248801f0  addiu       $t0, $a0, 0x1F0
    ctx->pc = 0x90453cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 496));
    // 0x904540: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x904540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904544: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x904544u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_904548:
    // 0x904548: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x904548u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x90454c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x90454cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x904550: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x904550u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x904554: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x904554u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x904558: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x904558u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x90455c: 0x1ce0fffa  bgtz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x90455Cu;
    {
        const bool branch_taken_0x90455c = (GPR_S64(ctx, 7) > 0);
        if (branch_taken_0x90455c) {
            ctx->pc = 0x904548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904548;
        }
    }
    ctx->pc = 0x904564u;
    // 0x904564: 0x2488026c  addiu       $t0, $a0, 0x26C
    ctx->pc = 0x904564u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 620));
    // 0x904568: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x904568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x90456c: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x90456cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_904570:
    // 0x904570: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x904570u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x904574: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x904574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x904578: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x904578u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x90457c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x90457cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x904580: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x904580u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x904584: 0x1ce0fffa  bgtz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x904584u;
    {
        const bool branch_taken_0x904584 = (GPR_S64(ctx, 7) > 0);
        if (branch_taken_0x904584) {
            ctx->pc = 0x904570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904570;
        }
    }
    ctx->pc = 0x90458Cu;
    // 0x90458c: 0x248802e8  addiu       $t0, $a0, 0x2E8
    ctx->pc = 0x90458cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 744));
    // 0x904590: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x904590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904594: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x904594u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_904598:
    // 0x904598: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x904598u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x90459c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x90459cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x9045a0: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x9045a0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x9045a4: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x9045a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x9045a8: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x9045a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x9045ac: 0x1ce0fffa  bgtz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x9045ACu;
    {
        const bool branch_taken_0x9045ac = (GPR_S64(ctx, 7) > 0);
        if (branch_taken_0x9045ac) {
            ctx->pc = 0x904598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904598;
        }
    }
    ctx->pc = 0x9045B4u;
    // 0x9045b4: 0x24880364  addiu       $t0, $a0, 0x364
    ctx->pc = 0x9045b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 868));
    // 0x9045b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x9045b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9045bc: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x9045bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_9045c0:
    // 0x9045c0: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x9045c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x9045c4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x9045c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x9045c8: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x9045c8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x9045cc: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x9045ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x9045d0: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x9045d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x9045d4: 0x1ce0fffa  bgtz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x9045D4u;
    {
        const bool branch_taken_0x9045d4 = (GPR_S64(ctx, 7) > 0);
        if (branch_taken_0x9045d4) {
            ctx->pc = 0x9045C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_9045c0;
        }
    }
    ctx->pc = 0x9045DCu;
    // 0x9045dc: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x9045dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x9045e0: 0x28a600b8  slti        $a2, $a1, 0xB8
    ctx->pc = 0x9045e0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)184) ? 1 : 0);
    // 0x9045e4: 0x14c0ffad  bnez        $a2, . + 4 + (-0x53 << 2)
    ctx->pc = 0x9045E4u;
    {
        const bool branch_taken_0x9045e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x9045E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x9045E4u;
        // 0x9045e8: 0x248403e0  addiu       $a0, $a0, 0x3E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x9045e4) {
            ctx->pc = 0x90449Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_90449c;
        }
    }
    ctx->pc = 0x9045ECu;
    // 0x9045ec: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x9045ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x9045f0: 0x3c05009a  lui         $a1, 0x9A
    ctx->pc = 0x9045f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)154 << 16));
    // 0x9045f4: 0x8c440628  lw          $a0, 0x628($v0)
    ctx->pc = 0x9045f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510628u));
    // 0x9045f8: 0x24a52c40  addiu       $a1, $a1, 0x2C40
    ctx->pc = 0x9045f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11328));
    // 0x9045fc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x9045FCu;
    SET_GPR_U32(ctx, 31, 0x904604u);
    ctx->pc = 0x904600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9045FCu;
    // 0x904600: 0x24065920  addiu       $a2, $zero, 0x5920 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x9045FCu, 0x904604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904604u;
label_904604:
    // 0x904604: 0xc24144c  jal         func_905130
    ctx->pc = 0x904604u;
    SET_GPR_U32(ctx, 31, 0x90460Cu);
    ctx->pc = 0x905130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x905130u, 0x904604u, 0x90460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90460Cu;
label_90460c:
    // 0x90460c: 0xc2414b0  jal         func_9052C0
    ctx->pc = 0x90460Cu;
    SET_GPR_U32(ctx, 31, 0x904614u);
    ctx->pc = 0x9052C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9052C0u, 0x90460Cu, 0x904614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904614u;
label_904614:
    // 0x904614: 0xc086e14  jal         func_21B850
    ctx->pc = 0x904614u;
    SET_GPR_U32(ctx, 31, 0x90461Cu);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x904614u, 0x90461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90461Cu;
label_90461c:
    // 0x90461c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x90461cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904620: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x904620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x904624: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x904624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x904628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x904628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x90462c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x90462Cu;
    SET_GPR_U32(ctx, 31, 0x904634u);
    ctx->pc = 0x904630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x90462Cu;
    // 0x904630: 0x3446f524  ori         $a2, $v0, 0xF524 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62756);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x90462Cu, 0x904634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904634u;
label_904634:
    // 0x904634: 0x260200a4  addiu       $v0, $s0, 0xA4
    ctx->pc = 0x904634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 164));
    // 0x904638: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x904638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x90463c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x90463cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x904640: 0x24040099  addiu       $a0, $zero, 0x99
    ctx->pc = 0x904640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x904644: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x904644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x904648: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x904648u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x90464c: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x90464cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
label_904650:
    // 0x904650: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x904650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x904654: 0xa0640006  sb          $a0, 0x6($v1)
    ctx->pc = 0x904654u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x904658: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x904658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x90465c: 0xa0640007  sb          $a0, 0x7($v1)
    ctx->pc = 0x90465cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x904660: 0x28a2008e  slti        $v0, $a1, 0x8E
    ctx->pc = 0x904660u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)142) ? 1 : 0);
    // 0x904664: 0xa0640008  sb          $a0, 0x8($v1)
    ctx->pc = 0x904664u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x904668: 0xa0640009  sb          $a0, 0x9($v1)
    ctx->pc = 0x904668u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x90466c: 0xa064000a  sb          $a0, 0xA($v1)
    ctx->pc = 0x90466cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x904670: 0xa064000b  sb          $a0, 0xB($v1)
    ctx->pc = 0x904670u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x904674: 0xa064000c  sb          $a0, 0xC($v1)
    ctx->pc = 0x904674u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x904678: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x904678u;
    {
        const bool branch_taken_0x904678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x90467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904678u;
        // 0x90467c: 0xa064000d  sb          $a0, 0xD($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x904678) {
            ctx->pc = 0x904650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904650;
        }
    }
    ctx->pc = 0x904680u;
    // 0x904680: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x904680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x904684: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x904684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x904688: 0xa0640006  sb          $a0, 0x6($v1)
    ctx->pc = 0x904688u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x90468c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x90468cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x904690: 0xa0440006  sb          $a0, 0x6($v0)
    ctx->pc = 0x904690u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x904694: 0x24a20002  addiu       $v0, $a1, 0x2
    ctx->pc = 0x904694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x904698: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x904698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x90469c: 0x24a20003  addiu       $v0, $a1, 0x3
    ctx->pc = 0x90469cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x9046a0: 0xa0640006  sb          $a0, 0x6($v1)
    ctx->pc = 0x9046a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x9046a4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x9046a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x9046a8: 0xa0440006  sb          $a0, 0x6($v0)
    ctx->pc = 0x9046a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x9046ac: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x9046acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x9046b0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x9046b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x9046b4: 0x24a20005  addiu       $v0, $a1, 0x5
    ctx->pc = 0x9046b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x9046b8: 0xa0640006  sb          $a0, 0x6($v1)
    ctx->pc = 0x9046b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x9046bc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x9046bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x9046c0: 0xc086e10  jal         func_21B840
    ctx->pc = 0x9046C0u;
    SET_GPR_U32(ctx, 31, 0x9046C8u);
    ctx->pc = 0x9046C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9046C0u;
    // 0x9046c4: 0xa0440006  sb          $a0, 0x6($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B840u, 0x9046C0u, 0x9046C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9046C8u;
label_9046c8:
    // 0x9046c8: 0x3c05009d  lui         $a1, 0x9D
    ctx->pc = 0x9046c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)157 << 16));
    // 0x9046cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x9046ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x9046d0: 0x24a59210  addiu       $a1, $a1, -0x6DF0
    ctx->pc = 0x9046d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939152));
    // 0x9046d4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x9046D4u;
    SET_GPR_U32(ctx, 31, 0x9046DCu);
    ctx->pc = 0x9046D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9046D4u;
    // 0x9046d8: 0x2406033c  addiu       $a2, $zero, 0x33C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x9046D4u, 0x9046DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9046DCu;
label_9046dc:
    // 0x9046dc: 0xc24129c  jal         func_904A70
    ctx->pc = 0x9046DCu;
    SET_GPR_U32(ctx, 31, 0x9046E4u);
    ctx->pc = 0x904A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x904A70u, 0x9046DCu, 0x9046E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9046E4u;
label_9046e4:
    // 0x9046e4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x9046e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x9046e8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x9046e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x9046ec: 0x8c640614  lw          $a0, 0x614($v1)
    ctx->pc = 0x9046ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510614u));
    // 0x9046f0: 0x8c450610  lw          $a1, 0x610($v0)
    ctx->pc = 0x9046f0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x510610u));
    // 0x9046f4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x9046F4u;
    SET_GPR_U32(ctx, 31, 0x9046FCu);
    ctx->pc = 0x9046F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9046F4u;
    // 0x9046f8: 0x240603f0  addiu       $a2, $zero, 0x3F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x9046F4u, 0x9046FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9046FCu;
label_9046fc:
    // 0x9046fc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x9046fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x904700: 0x3c05009a  lui         $a1, 0x9A
    ctx->pc = 0x904700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)154 << 16));
    // 0x904704: 0x8c440658  lw          $a0, 0x658($v0)
    ctx->pc = 0x904704u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510658u));
    // 0x904708: 0x24a5df90  addiu       $a1, $a1, -0x2070
    ctx->pc = 0x904708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958992));
    // 0x90470c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x90470Cu;
    SET_GPR_U32(ctx, 31, 0x904714u);
    ctx->pc = 0x904710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x90470Cu;
    // 0x904710: 0x24060104  addiu       $a2, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x90470Cu, 0x904714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904714u;
label_904714:
    // 0x904714: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x904714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x904718: 0x3c05009a  lui         $a1, 0x9A
    ctx->pc = 0x904718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)154 << 16));
    // 0x90471c: 0x8c44065c  lw          $a0, 0x65C($v0)
    ctx->pc = 0x90471cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51065Cu));
    // 0x904720: 0x24a5df90  addiu       $a1, $a1, -0x2070
    ctx->pc = 0x904720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958992));
    // 0x904724: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x904724u;
    SET_GPR_U32(ctx, 31, 0x90472Cu);
    ctx->pc = 0x904728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904724u;
    // 0x904728: 0x24060104  addiu       $a2, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x904724u, 0x90472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90472Cu;
label_90472c:
    // 0x90472c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x90472cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x904730: 0x3c05009a  lui         $a1, 0x9A
    ctx->pc = 0x904730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)154 << 16));
    // 0x904734: 0x8c44061c  lw          $a0, 0x61C($v0)
    ctx->pc = 0x904734u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51061Cu));
    // 0x904738: 0x24a5cd20  addiu       $a1, $a1, -0x32E0
    ctx->pc = 0x904738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954272));
    // 0x90473c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x90473Cu;
    SET_GPR_U32(ctx, 31, 0x904744u);
    ctx->pc = 0x904740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x90473Cu;
    // 0x904740: 0x24060934  addiu       $a2, $zero, 0x934 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x90473Cu, 0x904744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904744u;
label_904744:
    // 0x904744: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x904744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x904748: 0x3c05009a  lui         $a1, 0x9A
    ctx->pc = 0x904748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)154 << 16));
    // 0x90474c: 0x8c440620  lw          $a0, 0x620($v0)
    ctx->pc = 0x90474cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510620u));
    // 0x904750: 0x24a5d660  addiu       $a1, $a1, -0x29A0
    ctx->pc = 0x904750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956640));
    // 0x904754: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x904754u;
    SET_GPR_U32(ctx, 31, 0x90475Cu);
    ctx->pc = 0x904758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904754u;
    // 0x904758: 0x24060930  addiu       $a2, $zero, 0x930 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x904754u, 0x90475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x90475Cu;
label_90475c:
    // 0x90475c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x90475cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x904760: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x904760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x904764: 0x8c440624  lw          $a0, 0x624($v0)
    ctx->pc = 0x904764u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510624u));
    // 0x904768: 0x24a55400  addiu       $a1, $a1, 0x5400
    ctx->pc = 0x904768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21504));
    // 0x90476c: 0x3c020009  lui         $v0, 0x9
    ctx->pc = 0x90476cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9 << 16));
    // 0x904770: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x904770u;
    SET_GPR_U32(ctx, 31, 0x904778u);
    ctx->pc = 0x904774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904770u;
    // 0x904774: 0x344675e0  ori         $a2, $v0, 0x75E0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30176);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x904770u, 0x904778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904778u;
label_904778:
    // 0x904778: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x904778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x90477c: 0x3c05009a  lui         $a1, 0x9A
    ctx->pc = 0x90477cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)154 << 16));
    // 0x904780: 0x8c44062c  lw          $a0, 0x62C($v0)
    ctx->pc = 0x904780u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51062Cu));
    // 0x904784: 0x24a5e180  addiu       $a1, $a1, -0x1E80
    ctx->pc = 0x904784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959488));
    // 0x904788: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x904788u;
    SET_GPR_U32(ctx, 31, 0x904790u);
    ctx->pc = 0x90478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904788u;
    // 0x90478c: 0x240606a6  addiu       $a2, $zero, 0x6A6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1702));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x904788u, 0x904790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904790u;
label_904790:
    // 0x904790: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x904790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x904794: 0x3c05009a  lui         $a1, 0x9A
    ctx->pc = 0x904794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)154 << 16));
    // 0x904798: 0x8c440630  lw          $a0, 0x630($v0)
    ctx->pc = 0x904798u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510630u));
    // 0x90479c: 0x24a5e830  addiu       $a1, $a1, -0x17D0
    ctx->pc = 0x90479cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961200));
    // 0x9047a0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x9047A0u;
    SET_GPR_U32(ctx, 31, 0x9047A8u);
    ctx->pc = 0x9047A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9047A0u;
    // 0x9047a4: 0x24061240  addiu       $a2, $zero, 0x1240 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x9047A0u, 0x9047A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9047A8u;
label_9047a8:
    // 0x9047a8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x9047a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x9047ac: 0x3c05009a  lui         $a1, 0x9A
    ctx->pc = 0x9047acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)154 << 16));
    // 0x9047b0: 0x8c440634  lw          $a0, 0x634($v0)
    ctx->pc = 0x9047b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510634u));
    // 0x9047b4: 0x24a5fa70  addiu       $a1, $a1, -0x590
    ctx->pc = 0x9047b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965872));
    // 0x9047b8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x9047B8u;
    SET_GPR_U32(ctx, 31, 0x9047C0u);
    ctx->pc = 0x9047BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9047B8u;
    // 0x9047bc: 0x24060d4c  addiu       $a2, $zero, 0xD4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3404));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x9047B8u, 0x9047C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9047C0u;
label_9047c0:
    // 0x9047c0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x9047c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x9047c4: 0x3c05009a  lui         $a1, 0x9A
    ctx->pc = 0x9047c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)154 << 16));
    // 0x9047c8: 0x8c440638  lw          $a0, 0x638($v0)
    ctx->pc = 0x9047c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x510638u));
    // 0x9047cc: 0x24a507c0  addiu       $a1, $a1, 0x7C0
    ctx->pc = 0x9047ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1984));
    // 0x9047d0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x9047D0u;
    SET_GPR_U32(ctx, 31, 0x9047D8u);
    ctx->pc = 0x9047D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x9047D0u;
    // 0x9047d4: 0x24062480  addiu       $a2, $zero, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x9047D0u, 0x9047D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x9047D8u;
label_9047d8:
    // 0x9047d8: 0x8f83ac84  lw          $v1, -0x537C($gp)
    ctx->pc = 0x9047d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294945924)));
    // 0x9047dc: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x9047DCu;
    {
        const bool branch_taken_0x9047dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x9047dc) {
            ctx->pc = 0x904860u;
            goto label_904860;
        }
    }
    ctx->pc = 0x9047E4u;
label_9047e4:
    // 0x9047e4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x9047E4u;
    {
        const bool branch_taken_0x9047e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x9047E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x9047E4u;
        // 0x9047e8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x9047e4) {
            ctx->pc = 0x904878u;
            goto label_904878;
        }
    }
    ctx->pc = 0x9047ECu;
label_9047ec:
    // 0x9047ec: 0x28820018  slti        $v0, $a0, 0x18
    ctx->pc = 0x9047ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x9047f0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x9047F0u;
    {
        const bool branch_taken_0x9047f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x9047f0) {
            ctx->pc = 0x904828u;
            goto label_904828;
        }
    }
    ctx->pc = 0x9047F8u;
    // 0x9047f8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x9047f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x9047fc: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x9047FCu;
    {
        const bool branch_taken_0x9047fc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x9047fc) {
            ctx->pc = 0x904810u;
            goto label_904810;
        }
    }
    ctx->pc = 0x904804u;
    // 0x904804: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x904804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x904808: 0x3453d000  ori         $s3, $v0, 0xD000
    ctx->pc = 0x904808u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x90480c: 0x0  nop
    ctx->pc = 0x90480cu;
    // NOP
label_904810:
    // 0x904810: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x904810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x904814: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x904814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x904818: 0xc053d04  jal         func_14F410
    ctx->pc = 0x904818u;
    SET_GPR_U32(ctx, 31, 0x904820u);
    ctx->pc = 0x90481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904818u;
    // 0x90481c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x904818u, 0x904820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904820u;
label_904820:
    // 0x904820: 0x1000fe73  b           . + 4 + (-0x18D << 2)
    ctx->pc = 0x904820u;
    {
        const bool branch_taken_0x904820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x904824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904820u;
        // 0x904824: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x904820) {
            ctx->pc = 0x9041F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_9041f0;
        }
    }
    ctx->pc = 0x904828u;
label_904828:
    // 0x904828: 0xc086104  jal         func_218410
    ctx->pc = 0x904828u;
    SET_GPR_U32(ctx, 31, 0x904830u);
    ctx->pc = 0x218410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218410u, 0x904828u, 0x904830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904830u;
label_904830:
    // 0x904830: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x904830u;
    {
        const bool branch_taken_0x904830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x904834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904830u;
        // 0x904834: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x904830) {
            ctx->pc = 0x904810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904810;
        }
    }
    ctx->pc = 0x904838u;
label_904838:
    // 0x904838: 0xc086038  jal         func_2180E0
    ctx->pc = 0x904838u;
    SET_GPR_U32(ctx, 31, 0x904840u);
    ctx->pc = 0x90483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904838u;
    // 0x90483c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2180E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2180E0u, 0x904838u, 0x904840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904840u;
label_904840:
    // 0x904840: 0x1000fe77  b           . + 4 + (-0x189 << 2)
    ctx->pc = 0x904840u;
    {
        const bool branch_taken_0x904840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x904840) {
            ctx->pc = 0x904220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904220;
        }
    }
    ctx->pc = 0x904848u;
label_904848:
    // 0x904848: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x904848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x90484c: 0xc086098  jal         func_218260
    ctx->pc = 0x90484Cu;
    SET_GPR_U32(ctx, 31, 0x904854u);
    ctx->pc = 0x904850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x90484Cu;
    // 0x904850: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218260u, 0x90484Cu, 0x904854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904854u;
label_904854:
    // 0x904854: 0x1000fe72  b           . + 4 + (-0x18E << 2)
    ctx->pc = 0x904854u;
    {
        const bool branch_taken_0x904854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x904854) {
            ctx->pc = 0x904220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_904220;
        }
    }
    ctx->pc = 0x90485Cu;
    // 0x90485c: 0x0  nop
    ctx->pc = 0x90485cu;
    // NOP
label_904860:
    // 0x904860: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x904860u;
    SET_GPR_U32(ctx, 31, 0x904868u);
    ctx->pc = 0x904864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904860u;
    // 0x904864: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x904860u, 0x904868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904868u;
label_904868:
    // 0x904868: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x904868u;
    SET_GPR_U32(ctx, 31, 0x904870u);
    ctx->pc = 0x90486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x904868u;
    // 0x90486c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x904868u, 0x904870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x904870u;
label_904870:
    // 0x904870: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x904870u;
    {
        const bool branch_taken_0x904870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x904874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904870u;
        // 0x904874: 0xaf80ac84  sw          $zero, -0x537C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294945924), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x904870) {
            ctx->pc = 0x9047E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_9047e4;
        }
    }
    ctx->pc = 0x904878u;
label_904878:
    // 0x904878: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x904878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x90487c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x90487cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x904880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x904880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x904884: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x904884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x904888: 0x3e00008  jr          $ra
    ctx->pc = 0x904888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x90488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x904888u;
        // 0x90488c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x904888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x904890u;
}
