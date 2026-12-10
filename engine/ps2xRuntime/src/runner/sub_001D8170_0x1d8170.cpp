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

// Function: sub_001D8170
// Address: 0x1d8170 - 0x1d82b0
void sub_001D8170_0x1d8170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8170_0x1d8170");
#endif

    switch (ctx->pc) {
        case 0x1d8184u: goto label_1d8184;
        case 0x1d81bcu: goto label_1d81bc;
        case 0x1d81c8u: goto label_1d81c8;
        case 0x1d81dcu: goto label_1d81dc;
        case 0x1d81f0u: goto label_1d81f0;
        case 0x1d8208u: goto label_1d8208;
        case 0x1d8218u: goto label_1d8218;
        case 0x1d8220u: goto label_1d8220;
        case 0x1d8228u: goto label_1d8228;
        case 0x1d8244u: goto label_1d8244;
        case 0x1d824cu: goto label_1d824c;
        case 0x1d825cu: goto label_1d825c;
        case 0x1d8264u: goto label_1d8264;
        case 0x1d8274u: goto label_1d8274;
        case 0x1d8288u: goto label_1d8288;
        case 0x1d8290u: goto label_1d8290;
        case 0x1d8298u: goto label_1d8298;
        case 0x1d82a0u: goto label_1d82a0;
        default: break;
    }

    ctx->pc = 0x1d8170u;

    // 0x1d8170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d8174: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d8174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d8178: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d8178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d817c: 0xc0771e8  jal         func_1DC7A0
    ctx->pc = 0x1D817Cu;
    SET_GPR_U32(ctx, 31, 0x1D8184u);
    ctx->pc = 0x1D8180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D817Cu;
    // 0x1d8180: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1D817Cu, 0x1D8184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8184u;
label_1d8184:
    // 0x1d8184: 0x30440002  andi        $a0, $v0, 0x2
    ctx->pc = 0x1d8184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1d8188: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d8188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d818c: 0x14830044  bne         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x1D818Cu;
    {
        const bool branch_taken_0x1d818c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d818c) {
            ctx->pc = 0x1D82A0u;
            goto label_1d82a0;
        }
    }
    ctx->pc = 0x1D8194u;
    // 0x1d8194: 0x92040074  lbu         $a0, 0x74($s0)
    ctx->pc = 0x1d8194u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1d8198: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x1d8198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1d819c: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D819Cu;
    {
        const bool branch_taken_0x1d819c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d819c) {
            ctx->pc = 0x1D8220u;
            goto label_1d8220;
        }
    }
    ctx->pc = 0x1D81A4u;
    // 0x1d81a4: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x1d81a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1d81a8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d81a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d81ac: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D81ACu;
    {
        const bool branch_taken_0x1d81ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d81ac) {
            ctx->pc = 0x1D81C8u;
            goto label_1d81c8;
        }
    }
    ctx->pc = 0x1D81B4u;
    // 0x1d81b4: 0xc0760fc  jal         func_1D83F0
    ctx->pc = 0x1D81B4u;
    SET_GPR_U32(ctx, 31, 0x1D81BCu);
    ctx->pc = 0x1D81B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D81B4u;
    // 0x1d81b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D83F0u, 0x1D81B4u, 0x1D81BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D81BCu;
label_1d81bc:
    // 0x1d81bc: 0x92030074  lbu         $v1, 0x74($s0)
    ctx->pc = 0x1d81bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1d81c0: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x1d81c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x1d81c4: 0xa2030074  sb          $v1, 0x74($s0)
    ctx->pc = 0x1d81c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 116), (uint8_t)GPR_U32(ctx, 3));
label_1d81c8:
    // 0x1d81c8: 0x92030074  lbu         $v1, 0x74($s0)
    ctx->pc = 0x1d81c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1d81cc: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x1d81ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1d81d0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d81d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d81d4: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D81D4u;
    {
        const bool branch_taken_0x1d81d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d81d4) {
            ctx->pc = 0x1D8244u;
            goto label_1d8244;
        }
    }
    ctx->pc = 0x1D81DCu;
label_1d81dc:
    // 0x1d81dc: 0x92030074  lbu         $v1, 0x74($s0)
    ctx->pc = 0x1d81dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1d81e0: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x1d81e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x1d81e4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d81e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d81e8: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D81E8u;
    {
        const bool branch_taken_0x1d81e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d81e8) {
            ctx->pc = 0x1D825Cu;
            goto label_1d825c;
        }
    }
    ctx->pc = 0x1D81F0u;
label_1d81f0:
    // 0x1d81f0: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x1d81f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1d81f4: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x1d81f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x1d81f8: 0x96030046  lhu         $v1, 0x46($s0)
    ctx->pc = 0x1d81f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1d81fc: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D81FCu;
    {
        const bool branch_taken_0x1d81fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d81fc) {
            ctx->pc = 0x1D8274u;
            goto label_1d8274;
        }
    }
    ctx->pc = 0x1D8204u;
    // 0x1d8204: 0xa2000079  sb          $zero, 0x79($s0)
    ctx->pc = 0x1d8204u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 121), (uint8_t)GPR_U32(ctx, 0));
label_1d8208:
    // 0x1d8208: 0x9204006c  lbu         $a0, 0x6C($s0)
    ctx->pc = 0x1d8208u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x1d820c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d820cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8210: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D8210u;
    {
        const bool branch_taken_0x1d8210 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d8210) {
            ctx->pc = 0x1D8290u;
            goto label_1d8290;
        }
    }
    ctx->pc = 0x1D8218u;
label_1d8218:
    // 0x1d8218: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1D8218u;
    {
        const bool branch_taken_0x1d8218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8218u;
        // 0x1d821c: 0xa2000074  sb          $zero, 0x74($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 116), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8218) {
            ctx->pc = 0x1D82A0u;
            goto label_1d82a0;
        }
    }
    ctx->pc = 0x1D8220u;
label_1d8220:
    // 0x1d8220: 0xc076128  jal         func_1D84A0
    ctx->pc = 0x1D8220u;
    SET_GPR_U32(ctx, 31, 0x1D8228u);
    ctx->pc = 0x1D8224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8220u;
    // 0x1d8224: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D84A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D84A0u, 0x1D8220u, 0x1D8228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8228u;
label_1d8228:
    // 0x1d8228: 0x92030074  lbu         $v1, 0x74($s0)
    ctx->pc = 0x1d8228u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1d822c: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x1d822cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x1d8230: 0xa2030074  sb          $v1, 0x74($s0)
    ctx->pc = 0x1d8230u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 116), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d8234: 0x92030074  lbu         $v1, 0x74($s0)
    ctx->pc = 0x1d8234u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1d8238: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x1d8238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x1d823c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1D823Cu;
    {
        const bool branch_taken_0x1d823c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D823Cu;
        // 0x1d8240: 0xa2030074  sb          $v1, 0x74($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d823c) {
            ctx->pc = 0x1D81C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d81c8;
        }
    }
    ctx->pc = 0x1D8244u;
label_1d8244:
    // 0x1d8244: 0xc076b00  jal         func_1DAC00
    ctx->pc = 0x1D8244u;
    SET_GPR_U32(ctx, 31, 0x1D824Cu);
    ctx->pc = 0x1D8248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8244u;
    // 0x1d8248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC00u, 0x1D8244u, 0x1D824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D824Cu;
label_1d824c:
    // 0x1d824c: 0x92030074  lbu         $v1, 0x74($s0)
    ctx->pc = 0x1d824cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1d8250: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x1d8250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
    // 0x1d8254: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1D8254u;
    {
        const bool branch_taken_0x1d8254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8254u;
        // 0x1d8258: 0xa2030074  sb          $v1, 0x74($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8254) {
            ctx->pc = 0x1D81DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d81dc;
        }
    }
    ctx->pc = 0x1D825Cu;
label_1d825c:
    // 0x1d825c: 0xc0760ac  jal         func_1D82B0
    ctx->pc = 0x1D825Cu;
    SET_GPR_U32(ctx, 31, 0x1D8264u);
    ctx->pc = 0x1D8260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D825Cu;
    // 0x1d8260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D82B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D82B0u, 0x1D825Cu, 0x1D8264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8264u;
label_1d8264:
    // 0x1d8264: 0x92030074  lbu         $v1, 0x74($s0)
    ctx->pc = 0x1d8264u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1d8268: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x1d8268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x1d826c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1D826Cu;
    {
        const bool branch_taken_0x1d826c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D826Cu;
        // 0x1d8270: 0xa2030074  sb          $v1, 0x74($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d826c) {
            ctx->pc = 0x1D81F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d81f0;
        }
    }
    ctx->pc = 0x1D8274u;
label_1d8274:
    // 0x1d8274: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d8274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8278: 0xa2040079  sb          $a0, 0x79($s0)
    ctx->pc = 0x1d8278u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 121), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d827c: 0x96060046  lhu         $a2, 0x46($s0)
    ctx->pc = 0x1d827cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1d8280: 0xc07ae70  jal         func_1EB9C0
    ctx->pc = 0x1D8280u;
    SET_GPR_U32(ctx, 31, 0x1D8288u);
    ctx->pc = 0x1D8284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8280u;
    // 0x1d8284: 0x96050040  lhu         $a1, 0x40($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB9C0u, 0x1D8280u, 0x1D8288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8288u;
label_1d8288:
    // 0x1d8288: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1D8288u;
    {
        const bool branch_taken_0x1d8288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8288u;
        // 0x1d828c: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8288) {
            ctx->pc = 0x1D8208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8208;
        }
    }
    ctx->pc = 0x1D8290u;
label_1d8290:
    // 0x1d8290: 0xc076ac8  jal         func_1DAB20
    ctx->pc = 0x1D8290u;
    SET_GPR_U32(ctx, 31, 0x1D8298u);
    ctx->pc = 0x1D8294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8290u;
    // 0x1d8294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAB20u, 0x1D8290u, 0x1D8298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8298u;
label_1d8298:
    // 0x1d8298: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1D8298u;
    {
        const bool branch_taken_0x1d8298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8298) {
            ctx->pc = 0x1D8218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8218;
        }
    }
    ctx->pc = 0x1D82A0u;
label_1d82a0:
    // 0x1d82a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d82a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d82a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d82a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d82a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D82A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D82ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D82A8u;
        // 0x1d82ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D82A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D82B0u;
}
