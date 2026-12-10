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

// Function: sub_002611C0
// Address: 0x2611c0 - 0x261410
void sub_002611C0_0x2611c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002611C0_0x2611c0");
#endif

    switch (ctx->pc) {
        case 0x261204u: goto label_261204;
        case 0x26120cu: goto label_26120c;
        case 0x2612b8u: goto label_2612b8;
        case 0x2612d0u: goto label_2612d0;
        case 0x2612e0u: goto label_2612e0;
        case 0x2612e8u: goto label_2612e8;
        case 0x2612fcu: goto label_2612fc;
        case 0x26130cu: goto label_26130c;
        case 0x261314u: goto label_261314;
        case 0x261334u: goto label_261334;
        case 0x261354u: goto label_261354;
        case 0x261370u: goto label_261370;
        case 0x261394u: goto label_261394;
        case 0x2613a0u: goto label_2613a0;
        case 0x2613d8u: goto label_2613d8;
        default: break;
    }

    ctx->pc = 0x2611c0u;

    // 0x2611c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2611c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2611c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2611c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2611c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2611c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2611cc: 0x804217b4  lb          $v0, 0x17B4($v0)
    ctx->pc = 0x2611ccu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B4u));
    // 0x2611d0: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2611D0u;
    {
        const bool branch_taken_0x2611d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2611d0) {
            ctx->pc = 0x2612D0u;
            goto label_2612d0;
        }
    }
    ctx->pc = 0x2611D8u;
    // 0x2611d8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2611d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2611dc: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x2611dcu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x2611e0: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2611E0u;
    {
        const bool branch_taken_0x2611e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2611e0) {
            ctx->pc = 0x2612D0u;
            goto label_2612d0;
        }
    }
    ctx->pc = 0x2611E8u;
    // 0x2611e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2611e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2611ec: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2611ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x2611f0: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2611F0u;
    {
        const bool branch_taken_0x2611f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2611f0) {
            ctx->pc = 0x2612D0u;
            goto label_2612d0;
        }
    }
    ctx->pc = 0x2611F8u;
    // 0x2611f8: 0x83829f6c  lb          $v0, -0x6094($gp)
    ctx->pc = 0x2611f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942572)));
    // 0x2611fc: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2611FCu;
    {
        const bool branch_taken_0x2611fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2611fc) {
            ctx->pc = 0x2612E0u;
            goto label_2612e0;
        }
    }
    ctx->pc = 0x261204u;
label_261204:
    // 0x261204: 0xc053e44  jal         func_14F910
    ctx->pc = 0x261204u;
    SET_GPR_U32(ctx, 31, 0x26120Cu);
    ctx->pc = 0x14F910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F910u, 0x261204u, 0x26120Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26120Cu;
label_26120c:
    // 0x26120c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x26120cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x261210: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261214: 0x94431238  lhu         $v1, 0x1238($v0)
    ctx->pc = 0x261214u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x391238u));
    // 0x261218: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x261218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x26121c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x26121cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x261220: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x261220u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x261224: 0x10a00035  beqz        $a1, . + 4 + (0x35 << 2)
    ctx->pc = 0x261224u;
    {
        const bool branch_taken_0x261224 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x261224) {
            ctx->pc = 0x2612FCu;
            goto label_2612fc;
        }
    }
    ctx->pc = 0x26122Cu;
    // 0x26122c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26122cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261230: 0x80421227  lb          $v0, 0x1227($v0)
    ctx->pc = 0x261230u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x391227u));
    // 0x261234: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x261234u;
    {
        const bool branch_taken_0x261234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261234) {
            ctx->pc = 0x26130Cu;
            goto label_26130c;
        }
    }
    ctx->pc = 0x26123Cu;
    // 0x26123c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26123cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261240: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261244: 0x94441238  lhu         $a0, 0x1238($v0)
    ctx->pc = 0x261244u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x391238u));
    // 0x261248: 0x3082000e  andi        $v0, $a0, 0xE
    ctx->pc = 0x261248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)14);
    // 0x26124c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x26124Cu;
    {
        const bool branch_taken_0x26124c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26124Cu;
        // 0x261250: 0xa0601227  sb          $zero, 0x1227($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4647), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26124c) {
            ctx->pc = 0x261278u;
            goto label_261278;
        }
    }
    ctx->pc = 0x261254u;
    // 0x261254: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261258: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x261258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x26125c: 0x8c421234  lw          $v0, 0x1234($v0)
    ctx->pc = 0x26125cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391234u));
    // 0x261260: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x261260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x261264: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x261264u;
    {
        const bool branch_taken_0x261264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261264) {
            ctx->pc = 0x261278u;
            goto label_261278;
        }
    }
    ctx->pc = 0x26126Cu;
    // 0x26126c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x26126cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x261270: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x261270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x261274: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x261274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_261278:
    // 0x261278: 0x308200e0  andi        $v0, $a0, 0xE0
    ctx->pc = 0x261278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)224);
    // 0x26127c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x26127Cu;
    {
        const bool branch_taken_0x26127c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26127c) {
            ctx->pc = 0x2612ACu;
            goto label_2612ac;
        }
    }
    ctx->pc = 0x261284u;
    // 0x261284: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261288: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x261288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x26128c: 0x8c421234  lw          $v0, 0x1234($v0)
    ctx->pc = 0x26128cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391234u));
    // 0x261290: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x261290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x261294: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x261294u;
    {
        const bool branch_taken_0x261294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261294) {
            ctx->pc = 0x2612ACu;
            goto label_2612ac;
        }
    }
    ctx->pc = 0x26129Cu;
    // 0x26129c: 0x308200f0  andi        $v0, $a0, 0xF0
    ctx->pc = 0x26129cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
    // 0x2612a0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2612a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2612a4: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x2612a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x2612a8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x2612a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2612ac:
    // 0x2612ac: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x2612acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2612b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2612b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2612b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2612b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2612b8:
    // 0x2612b8: 0xc31004  sllv        $v0, $v1, $a2
    ctx->pc = 0x2612b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 6) & 0x1F));
    // 0x2612bc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x2612bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x2612c0: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2612C0u;
    {
        const bool branch_taken_0x2612c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2612c0) {
            ctx->pc = 0x261334u;
            goto label_261334;
        }
    }
    ctx->pc = 0x2612C8u;
    // 0x2612c8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2612C8u;
    {
        const bool branch_taken_0x2612c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2612CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612C8u;
        // 0x2612cc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612c8) {
            ctx->pc = 0x2612B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2612b8;
        }
    }
    ctx->pc = 0x2612D0u;
label_2612d0:
    // 0x2612d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2612d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2612d4: 0xa3829f6c  sb          $v0, -0x6094($gp)
    ctx->pc = 0x2612d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942572), (uint8_t)GPR_U32(ctx, 2));
    // 0x2612d8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2612D8u;
    {
        const bool branch_taken_0x2612d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2612DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612D8u;
        // 0x2612dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612d8) {
            ctx->pc = 0x261364u;
            goto label_261364;
        }
    }
    ctx->pc = 0x2612E0u;
label_2612e0:
    // 0x2612e0: 0xc053e48  jal         func_14F920
    ctx->pc = 0x2612E0u;
    SET_GPR_U32(ctx, 31, 0x2612E8u);
    ctx->pc = 0x14F920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F920u, 0x2612E0u, 0x2612E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2612E8u;
label_2612e8:
    // 0x2612e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2612e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2612ec: 0xa3809f6c  sb          $zero, -0x6094($gp)
    ctx->pc = 0x2612ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942572), (uint8_t)GPR_U32(ctx, 0));
    // 0x2612f0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2612f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2612f4: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x2612F4u;
    {
        const bool branch_taken_0x2612f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2612F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612F4u;
        // 0x2612f8: 0xac431234  sw          $v1, 0x1234($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4660), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612f4) {
            ctx->pc = 0x261204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261204;
        }
    }
    ctx->pc = 0x2612FCu;
label_2612fc:
    // 0x2612fc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2612fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261300: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x261300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261304: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x261304u;
    {
        const bool branch_taken_0x261304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261304u;
        // 0x261308: 0xa0601227  sb          $zero, 0x1227($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4647), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261304) {
            ctx->pc = 0x261364u;
            goto label_261364;
        }
    }
    ctx->pc = 0x26130Cu;
label_26130c:
    // 0x26130c: 0xc053e48  jal         func_14F920
    ctx->pc = 0x26130Cu;
    SET_GPR_U32(ctx, 31, 0x261314u);
    ctx->pc = 0x14F920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F920u, 0x26130Cu, 0x261314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261314u;
label_261314:
    // 0x261314: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x261314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x261318: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x261318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26131c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26131cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261320: 0xac431234  sw          $v1, 0x1234($v0)
    ctx->pc = 0x261320u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x391234u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391234u, _value); } while (0);
    // 0x261324: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x261324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x261328: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x261328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26132c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x26132Cu;
    {
        const bool branch_taken_0x26132c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26132Cu;
        // 0x261330: 0xa0641227  sb          $a0, 0x1227($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4647), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26132c) {
            ctx->pc = 0x261364u;
            goto label_261364;
        }
    }
    ctx->pc = 0x261334u;
label_261334:
    // 0x261334: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261338: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26133c: 0x2442dd70  addiu       $v0, $v0, -0x2290
    ctx->pc = 0x26133cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958448));
    // 0x261340: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x261340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x261344: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x261344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x261348: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x261348u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26134c: 0xc098404  jal         func_261010
    ctx->pc = 0x26134Cu;
    SET_GPR_U32(ctx, 31, 0x261354u);
    ctx->pc = 0x261350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26134Cu;
    // 0x261350: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261010u, 0x26134Cu, 0x261354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261354u;
label_261354:
    // 0x261354: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x261354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261358: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26135c: 0xa0431231  sb          $v1, 0x1231($v0)
    ctx->pc = 0x26135cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x391231u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x391231u, _value); } while (0);
    // 0x261360: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x261360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_261364:
    // 0x261364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x261364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261368: 0x3e00008  jr          $ra
    ctx->pc = 0x261368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261368u;
        // 0x26136c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261370u;
label_261370:
    // 0x261370: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x261370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x261374: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x261374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261378: 0x9067235b  lbu         $a3, 0x235B($v1)
    ctx->pc = 0x261378u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x57235Bu));
    // 0x26137c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x26137cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261380: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x261380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x261384: 0x9066235c  lbu         $a2, 0x235C($v1)
    ctx->pc = 0x261384u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x57235Cu));
    // 0x261388: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x261388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26138c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x26138cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x261390: 0x24a52200  addiu       $a1, $a1, 0x2200
    ctx->pc = 0x261390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8704));
label_261394:
    // 0x261394: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x261394u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261398: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x261398u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26139c: 0x0  nop
    ctx->pc = 0x26139cu;
    // NOP
label_2613a0:
    // 0x2613a0: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x2613a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2613a4: 0x15430004  bne         $t2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2613A4u;
    {
        const bool branch_taken_0x2613a4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 3));
        if (branch_taken_0x2613a4) {
            ctx->pc = 0x2613B8u;
            goto label_2613b8;
        }
    }
    ctx->pc = 0x2613ACu;
    // 0x2613ac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2613ACu;
    {
        const bool branch_taken_0x2613ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2613ac) {
            ctx->pc = 0x2613E8u;
            goto label_2613e8;
        }
    }
    ctx->pc = 0x2613B4u;
    // 0x2613b4: 0x0  nop
    ctx->pc = 0x2613b4u;
    // NOP
label_2613b8:
    // 0x2613b8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2613b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2613bc: 0x29230008  slti        $v1, $t1, 0x8
    ctx->pc = 0x2613bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2613c0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2613C0u;
    {
        const bool branch_taken_0x2613c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2613C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613C0u;
        // 0x2613c4: 0x25080028  addiu       $t0, $t0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2613c0) {
            ctx->pc = 0x2613A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2613a0;
        }
    }
    ctx->pc = 0x2613C8u;
    // 0x2613c8: 0x14ea0003  bne         $a3, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2613C8u;
    {
        const bool branch_taken_0x2613c8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 10));
        if (branch_taken_0x2613c8) {
            ctx->pc = 0x2613D8u;
            goto label_2613d8;
        }
    }
    ctx->pc = 0x2613D0u;
    // 0x2613d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2613D0u;
    {
        const bool branch_taken_0x2613d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2613D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613D0u;
        // 0x2613d4: 0x140482d  daddu       $t1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2613d0) {
            ctx->pc = 0x2613E8u;
            goto label_2613e8;
        }
    }
    ctx->pc = 0x2613D8u;
label_2613d8:
    // 0x2613d8: 0x54ca0003  bnel        $a2, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2613D8u;
    {
        const bool branch_taken_0x2613d8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 10));
        if (branch_taken_0x2613d8) {
            ctx->pc = 0x2613DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2613D8u;
            // 0x2613dc: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2613E8u;
            goto label_2613e8;
        }
    }
    ctx->pc = 0x2613E0u;
    // 0x2613e0: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x2613e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2613e4: 0x0  nop
    ctx->pc = 0x2613e4u;
    // NOP
label_2613e8:
    // 0x2613e8: 0x11240003  beq         $t1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2613E8u;
    {
        const bool branch_taken_0x2613e8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        if (branch_taken_0x2613e8) {
            ctx->pc = 0x2613F8u;
            goto label_2613f8;
        }
    }
    ctx->pc = 0x2613F0u;
    // 0x2613f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2613f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2613f4: 0x0  nop
    ctx->pc = 0x2613f4u;
    // NOP
label_2613f8:
    // 0x2613f8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2613f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2613fc: 0x29430008  slti        $v1, $t2, 0x8
    ctx->pc = 0x2613fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x261400: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x261400u;
    {
        const bool branch_taken_0x261400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x261400) {
            ctx->pc = 0x261394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261394;
        }
    }
    ctx->pc = 0x261408u;
    // 0x261408: 0x3e00008  jr          $ra
    ctx->pc = 0x261408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261410u;
}
