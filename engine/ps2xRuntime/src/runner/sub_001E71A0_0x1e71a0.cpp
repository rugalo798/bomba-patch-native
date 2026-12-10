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

// Function: sub_001E71A0
// Address: 0x1e71a0 - 0x1e7300
void sub_001E71A0_0x1e71a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E71A0_0x1e71a0");
#endif

    switch (ctx->pc) {
        case 0x1e720cu: goto label_1e720c;
        case 0x1e7220u: goto label_1e7220;
        case 0x1e7230u: goto label_1e7230;
        case 0x1e723cu: goto label_1e723c;
        case 0x1e725cu: goto label_1e725c;
        case 0x1e7268u: goto label_1e7268;
        case 0x1e72e0u: goto label_1e72e0;
        default: break;
    }

    ctx->pc = 0x1e71a0u;

    // 0x1e71a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e71a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e71a4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e71a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1e71a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e71a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e71ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e71acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e71b0: 0xc443bba0  lwc1        $f3, -0x4460($v0)
    ctx->pc = 0x1e71b0u;
    { uint32_t bits = FAST_READ32(0x37BBA0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e71b4: 0x938580c8  lbu         $a1, -0x7F38($gp)
    ctx->pc = 0x1e71b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934728)));
    // 0x1e71b8: 0x938380c9  lbu         $v1, -0x7F37($gp)
    ctx->pc = 0x1e71b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934729)));
    // 0x1e71bc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e71bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1e71c0: 0xa3a5003c  sb          $a1, 0x3C($sp)
    ctx->pc = 0x1e71c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e71c4: 0xc442bba4  lwc1        $f2, -0x445C($v0)
    ctx->pc = 0x1e71c4u;
    { uint32_t bits = FAST_READ32(0x37BBA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e71c8: 0xa3a3003d  sb          $v1, 0x3D($sp)
    ctx->pc = 0x1e71c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 61), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e71cc: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x1e71ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1e71d0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e71d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1e71d4: 0xc441bba8  lwc1        $f1, -0x4458($v0)
    ctx->pc = 0x1e71d4u;
    { uint32_t bits = FAST_READ32(0x37BBA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e71d8: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x1e71d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1e71dc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e71dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1e71e0: 0xc440bbac  lwc1        $f0, -0x4454($v0)
    ctx->pc = 0x1e71e0u;
    { uint32_t bits = FAST_READ32(0x37BBACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e71e4: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x1e71e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1e71e8: 0x938280ca  lbu         $v0, -0x7F36($gp)
    ctx->pc = 0x1e71e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934730)));
    // 0x1e71ec: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1e71ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1e71f0: 0xa3a2003e  sb          $v0, 0x3E($sp)
    ctx->pc = 0x1e71f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e71f4: 0x938280cb  lbu         $v0, -0x7F35($gp)
    ctx->pc = 0x1e71f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934731)));
    // 0x1e71f8: 0x10800039  beqz        $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1E71F8u;
    {
        const bool branch_taken_0x1e71f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E71FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E71F8u;
        // 0x1e71fc: 0xa3a2003f  sb          $v0, 0x3F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e71f8) {
            ctx->pc = 0x1E72E0u;
            goto label_1e72e0;
        }
    }
    ctx->pc = 0x1E7200u;
    // 0x1e7200: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1e7200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e7204: 0xc07a9fc  jal         func_1EA7F0
    ctx->pc = 0x1E7204u;
    SET_GPR_U32(ctx, 31, 0x1E720Cu);
    ctx->pc = 0x1E7208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7204u;
    // 0x1e7208: 0x24060260  addiu       $a2, $zero, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA7F0u, 0x1E7204u, 0x1E720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E720Cu;
label_1e720c:
    // 0x1e720c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e720cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7210: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e7210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e7214: 0x24a57300  addiu       $a1, $a1, 0x7300
    ctx->pc = 0x1e7214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29440));
    // 0x1e7218: 0xc07a8ac  jal         func_1EA2B0
    ctx->pc = 0x1E7218u;
    SET_GPR_U32(ctx, 31, 0x1E7220u);
    ctx->pc = 0x1E721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7218u;
    // 0x1e721c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2B0u, 0x1E7218u, 0x1E7220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7220u;
label_1e7220:
    // 0x1e7220: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e7220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7224: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x1e7224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e7228: 0xc07ae70  jal         func_1EB9C0
    ctx->pc = 0x1E7228u;
    SET_GPR_U32(ctx, 31, 0x1E7230u);
    ctx->pc = 0x1E722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7228u;
    // 0x1e722c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB9C0u, 0x1E7228u, 0x1E7230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7230u;
label_1e7230:
    // 0x1e7230: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e7230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7234: 0xc07a890  jal         func_1EA240
    ctx->pc = 0x1E7234u;
    SET_GPR_U32(ctx, 31, 0x1E723Cu);
    ctx->pc = 0x1E7238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7234u;
    // 0x1e7238: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA240u, 0x1E7234u, 0x1E723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E723Cu;
label_1e723c:
    // 0x1e723c: 0x92030048  lbu         $v1, 0x48($s0)
    ctx->pc = 0x1e723cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x1e7240: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1e7240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1e7244: 0x244247e0  addiu       $v0, $v0, 0x47E0
    ctx->pc = 0x1e7244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18400));
    // 0x1e7248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e724c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1e724cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e7250: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e7250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e7254: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x1E7254u;
    SET_GPR_U32(ctx, 31, 0x1E725Cu);
    ctx->pc = 0x1E7258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7254u;
    // 0x1e7258: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x1E7254u, 0x1E725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E725Cu;
label_1e725c:
    // 0x1e725c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e725cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7260: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x1E7260u;
    SET_GPR_U32(ctx, 31, 0x1E7268u);
    ctx->pc = 0x1E7264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7260u;
    // 0x1e7264: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x1E7260u, 0x1E7268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7268u;
label_1e7268:
    // 0x1e7268: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7268u;
    {
        const bool branch_taken_0x1e7268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7268) {
            ctx->pc = 0x1E7278u;
            goto label_1e7278;
        }
    }
    ctx->pc = 0x1E7270u;
    // 0x1e7270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e7270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7274: 0xa2020048  sb          $v0, 0x48($s0)
    ctx->pc = 0x1e7274u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 2));
label_1e7278:
    // 0x1e7278: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E7278u;
    {
        const bool branch_taken_0x1e7278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7278) {
            ctx->pc = 0x1E72ACu;
            goto label_1e72ac;
        }
    }
    ctx->pc = 0x1E7280u;
    // 0x1e7280: 0x27a2003c  addiu       $v0, $sp, 0x3C
    ctx->pc = 0x1e7280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1e7284: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E7284u;
    {
        const bool branch_taken_0x1e7284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7284) {
            ctx->pc = 0x1E72ACu;
            goto label_1e72ac;
        }
    }
    ctx->pc = 0x1E728Cu;
    // 0x1e728c: 0x93a5003c  lbu         $a1, 0x3C($sp)
    ctx->pc = 0x1e728cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1e7290: 0x93a4003d  lbu         $a0, 0x3D($sp)
    ctx->pc = 0x1e7290u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
    // 0x1e7294: 0x93a3003e  lbu         $v1, 0x3E($sp)
    ctx->pc = 0x1e7294u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x1e7298: 0x93a2003f  lbu         $v0, 0x3F($sp)
    ctx->pc = 0x1e7298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x1e729c: 0xa2050053  sb          $a1, 0x53($s0)
    ctx->pc = 0x1e729cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 83), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e72a0: 0xa2040054  sb          $a0, 0x54($s0)
    ctx->pc = 0x1e72a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e72a4: 0xa2030055  sb          $v1, 0x55($s0)
    ctx->pc = 0x1e72a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 85), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e72a8: 0xa2020056  sb          $v0, 0x56($s0)
    ctx->pc = 0x1e72a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 86), (uint8_t)GPR_U32(ctx, 2));
label_1e72ac:
    // 0x1e72ac: 0x3c02001e  lui         $v0, 0x1E
    ctx->pc = 0x1e72acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30 << 16));
    // 0x1e72b0: 0x3c03001e  lui         $v1, 0x1E
    ctx->pc = 0x1e72b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30 << 16));
    // 0x1e72b4: 0x24427580  addiu       $v0, $v0, 0x7580
    ctx->pc = 0x1e72b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30080));
    // 0x1e72b8: 0x24637300  addiu       $v1, $v1, 0x7300
    ctx->pc = 0x1e72b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29440));
    // 0x1e72bc: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1e72bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1e72c0: 0x3c02001e  lui         $v0, 0x1E
    ctx->pc = 0x1e72c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30 << 16));
    // 0x1e72c4: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x1e72c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x1e72c8: 0x24427130  addiu       $v0, $v0, 0x7130
    ctx->pc = 0x1e72c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28976));
    // 0x1e72cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e72ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e72d0: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x1e72d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x1e72d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e72d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e72d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E72D8u;
    {
        const bool branch_taken_0x1e72d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E72DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72D8u;
        // 0x1e72dc: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e72d8) {
            ctx->pc = 0x1E72E4u;
            goto label_1e72e4;
        }
    }
    ctx->pc = 0x1E72E0u;
label_1e72e0:
    // 0x1e72e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e72e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e72e4:
    // 0x1e72e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e72e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e72e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e72e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e72ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1E72ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E72F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E72ECu;
        // 0x1e72f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E72ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E72F4u;
    // 0x1e72f4: 0x0  nop
    ctx->pc = 0x1e72f4u;
    // NOP
    // 0x1e72f8: 0x0  nop
    ctx->pc = 0x1e72f8u;
    // NOP
    // 0x1e72fc: 0x0  nop
    ctx->pc = 0x1e72fcu;
    // NOP
    ctx->pc = 0x1e7300u;
}
