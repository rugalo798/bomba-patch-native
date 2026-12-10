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

// Function: sub_001A8240
// Address: 0x1a8240 - 0x1a8780
void sub_001A8240_0x1a8240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8240_0x1a8240");
#endif

    switch (ctx->pc) {
        case 0x1a826cu: goto label_1a826c;
        case 0x1a8278u: goto label_1a8278;
        case 0x1a82a8u: goto label_1a82a8;
        case 0x1a82e4u: goto label_1a82e4;
        case 0x1a82e8u: goto label_1a82e8;
        case 0x1a82f8u: goto label_1a82f8;
        case 0x1a8310u: goto label_1a8310;
        case 0x1a8324u: goto label_1a8324;
        case 0x1a8338u: goto label_1a8338;
        case 0x1a8350u: goto label_1a8350;
        case 0x1a8368u: goto label_1a8368;
        case 0x1a8380u: goto label_1a8380;
        case 0x1a8398u: goto label_1a8398;
        case 0x1a83b0u: goto label_1a83b0;
        case 0x1a83c8u: goto label_1a83c8;
        case 0x1a83e0u: goto label_1a83e0;
        case 0x1a83f8u: goto label_1a83f8;
        case 0x1a8420u: goto label_1a8420;
        case 0x1a8448u: goto label_1a8448;
        case 0x1a8470u: goto label_1a8470;
        case 0x1a8488u: goto label_1a8488;
        case 0x1a8498u: goto label_1a8498;
        case 0x1a84a8u: goto label_1a84a8;
        case 0x1a84d8u: goto label_1a84d8;
        case 0x1a84e0u: goto label_1a84e0;
        case 0x1a84e8u: goto label_1a84e8;
        case 0x1a8508u: goto label_1a8508;
        case 0x1a8510u: goto label_1a8510;
        case 0x1a8544u: goto label_1a8544;
        case 0x1a8598u: goto label_1a8598;
        case 0x1a85ccu: goto label_1a85cc;
        case 0x1a8620u: goto label_1a8620;
        case 0x1a8654u: goto label_1a8654;
        case 0x1a86a8u: goto label_1a86a8;
        case 0x1a86e4u: goto label_1a86e4;
        case 0x1a86ecu: goto label_1a86ec;
        case 0x1a8704u: goto label_1a8704;
        case 0x1a870cu: goto label_1a870c;
        case 0x1a8724u: goto label_1a8724;
        case 0x1a872cu: goto label_1a872c;
        case 0x1a8750u: goto label_1a8750;
        case 0x1a8758u: goto label_1a8758;
        default: break;
    }

    ctx->pc = 0x1a8240u;

    // 0x1a8240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a8240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a8244: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a8244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a8248: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a8248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a824c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a824cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a8250: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a8250u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8254: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a8254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a8258: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a8258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a825c: 0x90900036  lbu         $s0, 0x36($a0)
    ctx->pc = 0x1a825cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x1a8260: 0x2a01003e  slti        $at, $s0, 0x3E
    ctx->pc = 0x1a8260u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)62) ? 1 : 0);
    // 0x1a8264: 0x1020009e  beqz        $at, . + 4 + (0x9E << 2)
    ctx->pc = 0x1A8264u;
    {
        const bool branch_taken_0x1a8264 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8264u;
        // 0x1a8268: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8264) {
            ctx->pc = 0x1A84E0u;
            goto label_1a84e0;
        }
    }
    ctx->pc = 0x1A826Cu;
label_1a826c:
    // 0x1a826c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1a826cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1a8270: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a8270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8274: 0x2484a6c0  addiu       $a0, $a0, -0x5940
    ctx->pc = 0x1a8274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944448));
label_1a8278:
    // 0x1a8278: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x1a8278u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a827c: 0x2031023  subu        $v0, $s0, $v1
    ctx->pc = 0x1a827cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1a8280: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A8280u;
    {
        const bool branch_taken_0x1a8280 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1a8280) {
            ctx->pc = 0x1A82A0u;
            goto label_1a82a0;
        }
    }
    ctx->pc = 0x1A8288u;
    // 0x1a8288: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a8288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a828c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a828cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a8290: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x1a8290u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1a8294: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x1a8294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1a8298: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A8298u;
    {
        const bool branch_taken_0x1a8298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8298u;
        // 0x1a829c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8298) {
            ctx->pc = 0x1A8278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8278;
        }
    }
    ctx->pc = 0x1A82A0u;
label_1a82a0:
    // 0x1a82a0: 0xc069524  jal         func_1A5490
    ctx->pc = 0x1A82A0u;
    SET_GPR_U32(ctx, 31, 0x1A82A8u);
    ctx->pc = 0x1A82A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A82A0u;
    // 0x1a82a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5490u, 0x1A82A0u, 0x1A82A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82A8u;
label_1a82a8:
    // 0x1a82a8: 0xa3828083  sb          $v0, -0x7F7D($gp)
    ctx->pc = 0x1a82a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934659), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a82ac: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a82acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a82b0: 0x2442a6c0  addiu       $v0, $v0, -0x5940
    ctx->pc = 0x1a82b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944448));
    // 0x1a82b4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1a82b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a82b8: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1a82b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a82bc: 0x1040008a  beqz        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x1A82BCu;
    {
        const bool branch_taken_0x1a82bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a82bc) {
            ctx->pc = 0x1A84E8u;
            goto label_1a84e8;
        }
    }
    ctx->pc = 0x1A82C4u;
    // 0x1a82c4: 0x24480001  addiu       $t0, $v0, 0x1
    ctx->pc = 0x1a82c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a82c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1a82c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a82cc: 0x2625044f  addiu       $a1, $s1, 0x44F
    ctx->pc = 0x1a82ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1103));
    // 0x1a82d0: 0x26260450  addiu       $a2, $s1, 0x450
    ctx->pc = 0x1a82d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1104));
    // 0x1a82d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a82d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a82d8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a82d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a82dc: 0xc05e274  jal         func_1789D0
    ctx->pc = 0x1A82DCu;
    SET_GPR_U32(ctx, 31, 0x1A82E4u);
    ctx->pc = 0x1A82E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A82DCu;
    // 0x1a82e0: 0x240a0060  addiu       $t2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1789D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1789D0u, 0x1A82DCu, 0x1A82E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82E4u;
label_1a82e4:
    // 0x1a82e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a82e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1a82e8:
    // 0x1a82e8: 0x2405044f  addiu       $a1, $zero, 0x44F
    ctx->pc = 0x1a82e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
    // 0x1a82ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a82ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a82f0: 0xc05e29c  jal         func_178A70
    ctx->pc = 0x1A82F0u;
    SET_GPR_U32(ctx, 31, 0x1A82F8u);
    ctx->pc = 0x1A82F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A82F0u;
    // 0x1a82f4: 0x24070060  addiu       $a3, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178A70u, 0x1A82F0u, 0x1A82F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A82F8u;
label_1a82f8:
    // 0x1a82f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a82f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a82fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a82fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8300: 0x27868080  addiu       $a2, $gp, -0x7F80
    ctx->pc = 0x1a8300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934656));
    // 0x1a8304: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a8304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8308: 0xc05e258  jal         func_178960
    ctx->pc = 0x1A8308u;
    SET_GPR_U32(ctx, 31, 0x1A8310u);
    ctx->pc = 0x1A830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8308u;
    // 0x1a830c: 0x24080060  addiu       $t0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178960u, 0x1A8308u, 0x1A8310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8310u;
label_1a8310:
    // 0x1a8310: 0x92620036  lbu         $v0, 0x36($s3)
    ctx->pc = 0x1a8310u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x1a8314: 0x2841003e  slti        $at, $v0, 0x3E
    ctx->pc = 0x1a8314u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)62) ? 1 : 0);
    // 0x1a8318: 0x1020007d  beqz        $at, . + 4 + (0x7D << 2)
    ctx->pc = 0x1A8318u;
    {
        const bool branch_taken_0x1a8318 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8318) {
            ctx->pc = 0x1A8510u;
            goto label_1a8510;
        }
    }
    ctx->pc = 0x1A8320u;
    // 0x1a8320: 0x926201f3  lbu         $v0, 0x1F3($s3)
    ctx->pc = 0x1a8320u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 499)));
label_1a8324:
    // 0x1a8324: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x1a8324u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1a8328: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8328u;
    {
        const bool branch_taken_0x1a8328 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8328) {
            ctx->pc = 0x1A8338u;
            goto label_1a8338;
        }
    }
    ctx->pc = 0x1A8330u;
    // 0x1a8330: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8330u;
    {
        const bool branch_taken_0x1a8330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8330u;
        // 0x1a8334: 0x2446044f  addiu       $a2, $v0, 0x44F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8330) {
            ctx->pc = 0x1A833Cu;
            goto label_1a833c;
        }
    }
    ctx->pc = 0x1A8338u;
label_1a8338:
    // 0x1a8338: 0x2406238d  addiu       $a2, $zero, 0x238D
    ctx->pc = 0x1a8338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9101));
label_1a833c:
    // 0x1a833c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1a833cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a8340: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8344: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a8344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8348: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A8348u;
    SET_GPR_U32(ctx, 31, 0x1A8350u);
    ctx->pc = 0x1A834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8348u;
    // 0x1a834c: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A8348u, 0x1A8350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8350u;
label_1a8350:
    // 0x1a8350: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1a8350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a8354: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8358: 0x2406238d  addiu       $a2, $zero, 0x238D
    ctx->pc = 0x1a8358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9101));
    // 0x1a835c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a835cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8360: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A8360u;
    SET_GPR_U32(ctx, 31, 0x1A8368u);
    ctx->pc = 0x1A8364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8360u;
    // 0x1a8364: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A8360u, 0x1A8368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8368u;
label_1a8368:
    // 0x1a8368: 0x926201f6  lbu         $v0, 0x1F6($s3)
    ctx->pc = 0x1a8368u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 502)));
    // 0x1a836c: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x1a836cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1a8370: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8370u;
    {
        const bool branch_taken_0x1a8370 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8370) {
            ctx->pc = 0x1A8380u;
            goto label_1a8380;
        }
    }
    ctx->pc = 0x1A8378u;
    // 0x1a8378: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8378u;
    {
        const bool branch_taken_0x1a8378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8378u;
        // 0x1a837c: 0x2446044f  addiu       $a2, $v0, 0x44F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8378) {
            ctx->pc = 0x1A8384u;
            goto label_1a8384;
        }
    }
    ctx->pc = 0x1A8380u;
label_1a8380:
    // 0x1a8380: 0x2406238d  addiu       $a2, $zero, 0x238D
    ctx->pc = 0x1a8380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9101));
label_1a8384:
    // 0x1a8384: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x1a8384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1a8388: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a838c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a838cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8390: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A8390u;
    SET_GPR_U32(ctx, 31, 0x1A8398u);
    ctx->pc = 0x1A8394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8390u;
    // 0x1a8394: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A8390u, 0x1A8398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8398u;
label_1a8398:
    // 0x1a8398: 0x926201f7  lbu         $v0, 0x1F7($s3)
    ctx->pc = 0x1a8398u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 503)));
    // 0x1a839c: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x1a839cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1a83a0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A83A0u;
    {
        const bool branch_taken_0x1a83a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a83a0) {
            ctx->pc = 0x1A83B0u;
            goto label_1a83b0;
        }
    }
    ctx->pc = 0x1A83A8u;
    // 0x1a83a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A83A8u;
    {
        const bool branch_taken_0x1a83a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A83ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A83A8u;
        // 0x1a83ac: 0x2446044f  addiu       $a2, $v0, 0x44F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a83a8) {
            ctx->pc = 0x1A83B4u;
            goto label_1a83b4;
        }
    }
    ctx->pc = 0x1A83B0u;
label_1a83b0:
    // 0x1a83b0: 0x2406238d  addiu       $a2, $zero, 0x238D
    ctx->pc = 0x1a83b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9101));
label_1a83b4:
    // 0x1a83b4: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x1a83b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1a83b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a83b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83bc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a83bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83c0: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A83C0u;
    SET_GPR_U32(ctx, 31, 0x1A83C8u);
    ctx->pc = 0x1A83C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A83C0u;
    // 0x1a83c4: 0x24080017  addiu       $t0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A83C0u, 0x1A83C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A83C8u;
label_1a83c8:
    // 0x1a83c8: 0x240500d7  addiu       $a1, $zero, 0xD7
    ctx->pc = 0x1a83c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
    // 0x1a83cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a83ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83d0: 0x2406044f  addiu       $a2, $zero, 0x44F
    ctx->pc = 0x1a83d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
    // 0x1a83d4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a83d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83d8: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A83D8u;
    SET_GPR_U32(ctx, 31, 0x1A83E0u);
    ctx->pc = 0x1A83DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A83D8u;
    // 0x1a83dc: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A83D8u, 0x1A83E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A83E0u;
label_1a83e0:
    // 0x1a83e0: 0x240500e0  addiu       $a1, $zero, 0xE0
    ctx->pc = 0x1a83e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x1a83e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a83e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83e8: 0x2406044f  addiu       $a2, $zero, 0x44F
    ctx->pc = 0x1a83e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
    // 0x1a83ec: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a83ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83f0: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A83F0u;
    SET_GPR_U32(ctx, 31, 0x1A83F8u);
    ctx->pc = 0x1A83F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A83F0u;
    // 0x1a83f4: 0x2408000c  addiu       $t0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A83F0u, 0x1A83F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A83F8u;
label_1a83f8:
    // 0x1a83f8: 0x82630214  lb          $v1, 0x214($s3)
    ctx->pc = 0x1a83f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 532)));
    // 0x1a83fc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a83fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a8400: 0x2442a6e0  addiu       $v0, $v0, -0x5920
    ctx->pc = 0x1a8400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944480));
    // 0x1a8404: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8408: 0x2405044f  addiu       $a1, $zero, 0x44F
    ctx->pc = 0x1a8408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
    // 0x1a840c: 0x240700ec  addiu       $a3, $zero, 0xEC
    ctx->pc = 0x1a840cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
    // 0x1a8410: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1a8410u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a8414: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a8414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a8418: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1A8418u;
    SET_GPR_U32(ctx, 31, 0x1A8420u);
    ctx->pc = 0x1A841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8418u;
    // 0x1a841c: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1A8418u, 0x1A8420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8420u;
label_1a8420:
    // 0x1a8420: 0x82630213  lb          $v1, 0x213($s3)
    ctx->pc = 0x1a8420u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 531)));
    // 0x1a8424: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a8424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a8428: 0x2442a6e0  addiu       $v0, $v0, -0x5920
    ctx->pc = 0x1a8428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944480));
    // 0x1a842c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a842cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8430: 0x2405044f  addiu       $a1, $zero, 0x44F
    ctx->pc = 0x1a8430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
    // 0x1a8434: 0x240700f0  addiu       $a3, $zero, 0xF0
    ctx->pc = 0x1a8434u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1a8438: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x1a8438u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a843c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a843cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a8440: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1A8440u;
    SET_GPR_U32(ctx, 31, 0x1A8448u);
    ctx->pc = 0x1A8444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8440u;
    // 0x1a8444: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1A8440u, 0x1A8448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8448u;
label_1a8448:
    // 0x1a8448: 0x82630215  lb          $v1, 0x215($s3)
    ctx->pc = 0x1a8448u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 533)));
    // 0x1a844c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a844cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a8450: 0x2442a6e0  addiu       $v0, $v0, -0x5920
    ctx->pc = 0x1a8450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944480));
    // 0x1a8454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8458: 0x2405044f  addiu       $a1, $zero, 0x44F
    ctx->pc = 0x1a8458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
    // 0x1a845c: 0x240700f5  addiu       $a3, $zero, 0xF5
    ctx->pc = 0x1a845cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 245));
    // 0x1a8460: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1a8460u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8464: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a8464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1a8468: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1A8468u;
    SET_GPR_U32(ctx, 31, 0x1A8470u);
    ctx->pc = 0x1A846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8468u;
    // 0x1a846c: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1A8468u, 0x1A8470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8470u;
label_1a8470:
    // 0x1a8470: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8474: 0x240500f6  addiu       $a1, $zero, 0xF6
    ctx->pc = 0x1a8474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
    // 0x1a8478: 0x2406238d  addiu       $a2, $zero, 0x238D
    ctx->pc = 0x1a8478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9101));
    // 0x1a847c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a847cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8480: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A8480u;
    SET_GPR_U32(ctx, 31, 0x1A8488u);
    ctx->pc = 0x1A8484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8480u;
    // 0x1a8484: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A8480u, 0x1A8488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8488u;
label_1a8488:
    // 0x1a8488: 0x92630205  lbu         $v1, 0x205($s3)
    ctx->pc = 0x1a8488u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 517)));
    // 0x1a848c: 0x14600097  bnez        $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x1A848Cu;
    {
        const bool branch_taken_0x1a848c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a848c) {
            ctx->pc = 0x1A86ECu;
            goto label_1a86ec;
        }
    }
    ctx->pc = 0x1A8494u;
    // 0x1a8494: 0x92640205  lbu         $a0, 0x205($s3)
    ctx->pc = 0x1a8494u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 517)));
label_1a8498:
    // 0x1a8498: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a8498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a849c: 0x1083009b  beq         $a0, $v1, . + 4 + (0x9B << 2)
    ctx->pc = 0x1A849Cu;
    {
        const bool branch_taken_0x1a849c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a849c) {
            ctx->pc = 0x1A870Cu;
            goto label_1a870c;
        }
    }
    ctx->pc = 0x1A84A4u;
    // 0x1a84a4: 0x82640216  lb          $a0, 0x216($s3)
    ctx->pc = 0x1a84a4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 534)));
label_1a84a8:
    // 0x1a84a8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1a84a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a84ac: 0x1483009f  bne         $a0, $v1, . + 4 + (0x9F << 2)
    ctx->pc = 0x1A84ACu;
    {
        const bool branch_taken_0x1a84ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a84ac) {
            ctx->pc = 0x1A872Cu;
            goto label_1a872c;
        }
    }
    ctx->pc = 0x1A84B4u;
    // 0x1a84b4: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x1a84b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1a84b8: 0x106000a7  beqz        $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1A84B8u;
    {
        const bool branch_taken_0x1a84b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a84b8) {
            ctx->pc = 0x1A8758u;
            goto label_1a8758;
        }
    }
    ctx->pc = 0x1A84C0u;
    // 0x1a84c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a84c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a84c4: 0x24660042  addiu       $a2, $v1, 0x42
    ctx->pc = 0x1a84c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 66));
    // 0x1a84c8: 0x2405044f  addiu       $a1, $zero, 0x44F
    ctx->pc = 0x1a84c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
    // 0x1a84cc: 0x240700f8  addiu       $a3, $zero, 0xF8
    ctx->pc = 0x1a84ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x1a84d0: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1A84D0u;
    SET_GPR_U32(ctx, 31, 0x1A84D8u);
    ctx->pc = 0x1A84D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A84D0u;
    // 0x1a84d4: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1A84D0u, 0x1A84D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A84D8u;
label_1a84d8:
    // 0x1a84d8: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x1A84D8u;
    {
        const bool branch_taken_0x1a84d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A84DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A84D8u;
        // 0x1a84dc: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a84d8) {
            ctx->pc = 0x1A875Cu;
            goto label_1a875c;
        }
    }
    ctx->pc = 0x1A84E0u;
label_1a84e0:
    // 0x1a84e0: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x1A84E0u;
    {
        const bool branch_taken_0x1a84e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A84E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A84E0u;
        // 0x1a84e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a84e0) {
            ctx->pc = 0x1A826Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a826c;
        }
    }
    ctx->pc = 0x1A84E8u;
label_1a84e8:
    // 0x1a84e8: 0x2625044f  addiu       $a1, $s1, 0x44F
    ctx->pc = 0x1a84e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1103));
    // 0x1a84ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a84ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a84f0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a84f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a84f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a84f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a84f8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1a84f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a84fc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a84fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8500: 0xc05e274  jal         func_1789D0
    ctx->pc = 0x1A8500u;
    SET_GPR_U32(ctx, 31, 0x1A8508u);
    ctx->pc = 0x1A8504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8500u;
    // 0x1a8504: 0x240a0060  addiu       $t2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1789D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1789D0u, 0x1A8500u, 0x1A8508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8508u;
label_1a8508:
    // 0x1a8508: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x1A8508u;
    {
        const bool branch_taken_0x1a8508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8508u;
        // 0x1a850c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8508) {
            ctx->pc = 0x1A82E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a82e8;
        }
    }
    ctx->pc = 0x1A8510u;
label_1a8510:
    // 0x1a8510: 0x92650217  lbu         $a1, 0x217($s3)
    ctx->pc = 0x1a8510u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 535)));
    // 0x1a8514: 0x92640218  lbu         $a0, 0x218($s3)
    ctx->pc = 0x1a8514u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 536)));
    // 0x1a8518: 0x92630219  lbu         $v1, 0x219($s3)
    ctx->pc = 0x1a8518u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 537)));
    // 0x1a851c: 0x9262021a  lbu         $v0, 0x21A($s3)
    ctx->pc = 0x1a851cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 538)));
    // 0x1a8520: 0xa3a5005c  sb          $a1, 0x5C($sp)
    ctx->pc = 0x1a8520u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a8524: 0xa3a2005f  sb          $v0, 0x5F($sp)
    ctx->pc = 0x1a8524u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a8528: 0x93a2005c  lbu         $v0, 0x5C($sp)
    ctx->pc = 0x1a8528u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1a852c: 0xa3a4005d  sb          $a0, 0x5D($sp)
    ctx->pc = 0x1a852cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 93), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a8530: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8530u;
    {
        const bool branch_taken_0x1a8530 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1A8534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8530u;
        // 0x1a8534: 0xa3a3005e  sb          $v1, 0x5E($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 94), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8530) {
            ctx->pc = 0x1A8544u;
            goto label_1a8544;
        }
    }
    ctx->pc = 0x1A8538u;
    // 0x1a8538: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8538u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a853c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A853Cu;
    {
        const bool branch_taken_0x1a853c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A853Cu;
        // 0x1a8540: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a853c) {
            ctx->pc = 0x1A8560u;
            goto label_1a8560;
        }
    }
    ctx->pc = 0x1A8544u;
label_1a8544:
    // 0x1a8544: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a8544u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a8548: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a8548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a854c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a854cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a8550: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a8550u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8554: 0x0  nop
    ctx->pc = 0x1a8554u;
    // NOP
    // 0x1a8558: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1a8558u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a855c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1a855cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1a8560:
    // 0x1a8560: 0x3c034081  lui         $v1, 0x4081
    ctx->pc = 0x1a8560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16513 << 16));
    // 0x1a8564: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1a8564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1a8568: 0x34638618  ori         $v1, $v1, 0x8618
    ctx->pc = 0x1a8568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34328);
    // 0x1a856c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a856cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a8570: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8570u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8574: 0x0  nop
    ctx->pc = 0x1a8574u;
    // NOP
    // 0x1a8578: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1a8578u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1a857c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1a857cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a8580: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8580u;
    {
        const bool branch_taken_0x1a8580 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a8580) {
            ctx->pc = 0x1A8598u;
            goto label_1a8598;
        }
    }
    ctx->pc = 0x1A8588u;
    // 0x1a8588: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a8588u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a858c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a858cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a8590: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8590u;
    {
        const bool branch_taken_0x1a8590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8590u;
        // 0x1a8594: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8590) {
            ctx->pc = 0x1A85B4u;
            goto label_1a85b4;
        }
    }
    ctx->pc = 0x1A8598u;
label_1a8598:
    // 0x1a8598: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a8598u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a859c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1a859cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1a85a0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a85a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a85a4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a85a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a85a8: 0x0  nop
    ctx->pc = 0x1a85a8u;
    // NOP
    // 0x1a85ac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a85acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a85b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a85b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a85b4:
    // 0x1a85b4: 0x93a2005d  lbu         $v0, 0x5D($sp)
    ctx->pc = 0x1a85b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 93)));
    // 0x1a85b8: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A85B8u;
    {
        const bool branch_taken_0x1a85b8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1A85BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85B8u;
        // 0x1a85bc: 0xa3a3005c  sb          $v1, 0x5C($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85b8) {
            ctx->pc = 0x1A85CCu;
            goto label_1a85cc;
        }
    }
    ctx->pc = 0x1A85C0u;
    // 0x1a85c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a85c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a85c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A85C4u;
    {
        const bool branch_taken_0x1a85c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A85C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85C4u;
        // 0x1a85c8: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85c4) {
            ctx->pc = 0x1A85E8u;
            goto label_1a85e8;
        }
    }
    ctx->pc = 0x1A85CCu;
label_1a85cc:
    // 0x1a85cc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a85ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a85d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a85d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a85d4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a85d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a85d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a85d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a85dc: 0x0  nop
    ctx->pc = 0x1a85dcu;
    // NOP
    // 0x1a85e0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1a85e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a85e4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1a85e4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1a85e8:
    // 0x1a85e8: 0x3c034081  lui         $v1, 0x4081
    ctx->pc = 0x1a85e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16513 << 16));
    // 0x1a85ec: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1a85ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1a85f0: 0x34638618  ori         $v1, $v1, 0x8618
    ctx->pc = 0x1a85f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34328);
    // 0x1a85f4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a85f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a85f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a85f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a85fc: 0x0  nop
    ctx->pc = 0x1a85fcu;
    // NOP
    // 0x1a8600: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1a8600u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1a8604: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1a8604u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a8608: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8608u;
    {
        const bool branch_taken_0x1a8608 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a8608) {
            ctx->pc = 0x1A8620u;
            goto label_1a8620;
        }
    }
    ctx->pc = 0x1A8610u;
    // 0x1a8610: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a8610u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a8614: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a8614u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a8618: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8618u;
    {
        const bool branch_taken_0x1a8618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8618u;
        // 0x1a861c: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8618) {
            ctx->pc = 0x1A863Cu;
            goto label_1a863c;
        }
    }
    ctx->pc = 0x1A8620u;
label_1a8620:
    // 0x1a8620: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a8620u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a8624: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1a8624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1a8628: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a8628u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a862c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a862cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a8630: 0x0  nop
    ctx->pc = 0x1a8630u;
    // NOP
    // 0x1a8634: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a8634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a8638: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a8638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a863c:
    // 0x1a863c: 0x93a2005e  lbu         $v0, 0x5E($sp)
    ctx->pc = 0x1a863cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x1a8640: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8640u;
    {
        const bool branch_taken_0x1a8640 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1A8644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8640u;
        // 0x1a8644: 0xa3a3005d  sb          $v1, 0x5D($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 93), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8640) {
            ctx->pc = 0x1A8654u;
            goto label_1a8654;
        }
    }
    ctx->pc = 0x1A8648u;
    // 0x1a8648: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a864c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A864Cu;
    {
        const bool branch_taken_0x1a864c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A864Cu;
        // 0x1a8650: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a864c) {
            ctx->pc = 0x1A8670u;
            goto label_1a8670;
        }
    }
    ctx->pc = 0x1A8654u;
label_1a8654:
    // 0x1a8654: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1a8654u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a8658: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a8658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a865c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a865cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a8660: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a8660u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8664: 0x0  nop
    ctx->pc = 0x1a8664u;
    // NOP
    // 0x1a8668: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1a8668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a866c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1a866cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1a8670:
    // 0x1a8670: 0x3c034081  lui         $v1, 0x4081
    ctx->pc = 0x1a8670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16513 << 16));
    // 0x1a8674: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1a8674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1a8678: 0x34638618  ori         $v1, $v1, 0x8618
    ctx->pc = 0x1a8678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34328);
    // 0x1a867c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a867cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a8680: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a8680u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8684: 0x0  nop
    ctx->pc = 0x1a8684u;
    // NOP
    // 0x1a8688: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1a8688u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1a868c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1a868cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a8690: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8690u;
    {
        const bool branch_taken_0x1a8690 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a8690) {
            ctx->pc = 0x1A86A8u;
            goto label_1a86a8;
        }
    }
    ctx->pc = 0x1A8698u;
    // 0x1a8698: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a8698u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a869c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a869cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a86a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A86A0u;
    {
        const bool branch_taken_0x1a86a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A86A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A86A0u;
        // 0x1a86a4: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a86a0) {
            ctx->pc = 0x1A86C4u;
            goto label_1a86c4;
        }
    }
    ctx->pc = 0x1A86A8u;
label_1a86a8:
    // 0x1a86a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a86a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a86ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1a86acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1a86b0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a86b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a86b4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a86b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a86b8: 0x0  nop
    ctx->pc = 0x1a86b8u;
    // NOP
    // 0x1a86bc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a86bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a86c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a86c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a86c4:
    // 0x1a86c4: 0xa3a3005e  sb          $v1, 0x5E($sp)
    ctx->pc = 0x1a86c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 94), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a86c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a86c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a86cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a86ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a86d0: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x1a86d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1a86d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a86d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a86d8: 0x24080060  addiu       $t0, $zero, 0x60
    ctx->pc = 0x1a86d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a86dc: 0xc05e170  jal         func_1785C0
    ctx->pc = 0x1A86DCu;
    SET_GPR_U32(ctx, 31, 0x1A86E4u);
    ctx->pc = 0x1A86E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A86DCu;
    // 0x1a86e0: 0xa3a0005f  sb          $zero, 0x5F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1785C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1785C0u, 0x1A86DCu, 0x1A86E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A86E4u;
label_1a86e4:
    // 0x1a86e4: 0x1000ff0f  b           . + 4 + (-0xF1 << 2)
    ctx->pc = 0x1A86E4u;
    {
        const bool branch_taken_0x1a86e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A86E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A86E4u;
        // 0x1a86e8: 0x926201f3  lbu         $v0, 0x1F3($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 499)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a86e4) {
            ctx->pc = 0x1A8324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8324;
        }
    }
    ctx->pc = 0x1A86ECu;
label_1a86ec:
    // 0x1a86ec: 0x240500f7  addiu       $a1, $zero, 0xF7
    ctx->pc = 0x1a86ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x1a86f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a86f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a86f4: 0x2406044f  addiu       $a2, $zero, 0x44F
    ctx->pc = 0x1a86f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
    // 0x1a86f8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a86f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a86fc: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A86FCu;
    SET_GPR_U32(ctx, 31, 0x1A8704u);
    ctx->pc = 0x1A8700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A86FCu;
    // 0x1a8700: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A86FCu, 0x1A8704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8704u;
label_1a8704:
    // 0x1a8704: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x1A8704u;
    {
        const bool branch_taken_0x1a8704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8704u;
        // 0x1a8708: 0x92640205  lbu         $a0, 0x205($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 517)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8704) {
            ctx->pc = 0x1A8498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8498;
        }
    }
    ctx->pc = 0x1A870Cu;
label_1a870c:
    // 0x1a870c: 0x240500f6  addiu       $a1, $zero, 0xF6
    ctx->pc = 0x1a870cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
    // 0x1a8710: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8714: 0x2406044f  addiu       $a2, $zero, 0x44F
    ctx->pc = 0x1a8714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
    // 0x1a8718: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a8718u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a871c: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1A871Cu;
    SET_GPR_U32(ctx, 31, 0x1A8724u);
    ctx->pc = 0x1A8720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A871Cu;
    // 0x1a8720: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1A871Cu, 0x1A8724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8724u;
label_1a8724:
    // 0x1a8724: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x1A8724u;
    {
        const bool branch_taken_0x1a8724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8724u;
        // 0x1a8728: 0x82640216  lb          $a0, 0x216($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 534)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8724) {
            ctx->pc = 0x1A84A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a84a8;
        }
    }
    ctx->pc = 0x1A872Cu;
label_1a872c:
    // 0x1a872c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1a872cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1a8730: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1a8730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1a8734: 0x2442a6e0  addiu       $v0, $v0, -0x5920
    ctx->pc = 0x1a8734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944480));
    // 0x1a8738: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a873c: 0x2405044f  addiu       $a1, $zero, 0x44F
    ctx->pc = 0x1a873cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
    // 0x1a8740: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1a8740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8744: 0x240700f8  addiu       $a3, $zero, 0xF8
    ctx->pc = 0x1a8744u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x1a8748: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1A8748u;
    SET_GPR_U32(ctx, 31, 0x1A8750u);
    ctx->pc = 0x1A874Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8748u;
    // 0x1a874c: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1A8748u, 0x1A8750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8750u;
label_1a8750:
    // 0x1a8750: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x1A8750u;
    {
        const bool branch_taken_0x1a8750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8750) {
            ctx->pc = 0x1A84D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a84d8;
        }
    }
    ctx->pc = 0x1A8758u;
label_1a8758:
    // 0x1a8758: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a8758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1a875c:
    // 0x1a875c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a875cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8760: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a8760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8764: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a8764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8768: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a8768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a876c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A876Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A876Cu;
        // 0x1a8770: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A876Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8774u;
    // 0x1a8774: 0x0  nop
    ctx->pc = 0x1a8774u;
    // NOP
    // 0x1a8778: 0x0  nop
    ctx->pc = 0x1a8778u;
    // NOP
    // 0x1a877c: 0x0  nop
    ctx->pc = 0x1a877cu;
    // NOP
    ctx->pc = 0x1a8780u;
}
