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

// Function: sub_0015D138
// Address: 0x15d138 - 0x15d258
void sub_0015D138_0x15d138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D138_0x15d138");
#endif

    switch (ctx->pc) {
        case 0x15d138u: goto label_15d138;
        case 0x15d13cu: goto label_15d13c;
        case 0x15d140u: goto label_15d140;
        case 0x15d144u: goto label_15d144;
        case 0x15d148u: goto label_15d148;
        case 0x15d14cu: goto label_15d14c;
        case 0x15d150u: goto label_15d150;
        case 0x15d154u: goto label_15d154;
        case 0x15d158u: goto label_15d158;
        case 0x15d15cu: goto label_15d15c;
        case 0x15d160u: goto label_15d160;
        case 0x15d164u: goto label_15d164;
        case 0x15d168u: goto label_15d168;
        case 0x15d16cu: goto label_15d16c;
        case 0x15d170u: goto label_15d170;
        case 0x15d174u: goto label_15d174;
        case 0x15d178u: goto label_15d178;
        case 0x15d17cu: goto label_15d17c;
        case 0x15d180u: goto label_15d180;
        case 0x15d184u: goto label_15d184;
        case 0x15d188u: goto label_15d188;
        case 0x15d18cu: goto label_15d18c;
        case 0x15d190u: goto label_15d190;
        case 0x15d194u: goto label_15d194;
        case 0x15d198u: goto label_15d198;
        case 0x15d19cu: goto label_15d19c;
        case 0x15d1a0u: goto label_15d1a0;
        case 0x15d1a4u: goto label_15d1a4;
        case 0x15d1a8u: goto label_15d1a8;
        case 0x15d1acu: goto label_15d1ac;
        case 0x15d1b0u: goto label_15d1b0;
        case 0x15d1b4u: goto label_15d1b4;
        case 0x15d1b8u: goto label_15d1b8;
        case 0x15d1bcu: goto label_15d1bc;
        case 0x15d1c0u: goto label_15d1c0;
        case 0x15d1c4u: goto label_15d1c4;
        case 0x15d1c8u: goto label_15d1c8;
        case 0x15d1ccu: goto label_15d1cc;
        case 0x15d1d0u: goto label_15d1d0;
        case 0x15d1d4u: goto label_15d1d4;
        case 0x15d1d8u: goto label_15d1d8;
        case 0x15d1dcu: goto label_15d1dc;
        case 0x15d1e0u: goto label_15d1e0;
        case 0x15d1e4u: goto label_15d1e4;
        case 0x15d1e8u: goto label_15d1e8;
        case 0x15d1ecu: goto label_15d1ec;
        case 0x15d1f0u: goto label_15d1f0;
        case 0x15d1f4u: goto label_15d1f4;
        case 0x15d1f8u: goto label_15d1f8;
        case 0x15d1fcu: goto label_15d1fc;
        case 0x15d200u: goto label_15d200;
        case 0x15d204u: goto label_15d204;
        case 0x15d208u: goto label_15d208;
        case 0x15d20cu: goto label_15d20c;
        case 0x15d210u: goto label_15d210;
        case 0x15d214u: goto label_15d214;
        case 0x15d218u: goto label_15d218;
        case 0x15d21cu: goto label_15d21c;
        case 0x15d220u: goto label_15d220;
        case 0x15d224u: goto label_15d224;
        case 0x15d228u: goto label_15d228;
        case 0x15d22cu: goto label_15d22c;
        case 0x15d230u: goto label_15d230;
        case 0x15d234u: goto label_15d234;
        case 0x15d238u: goto label_15d238;
        case 0x15d23cu: goto label_15d23c;
        case 0x15d240u: goto label_15d240;
        case 0x15d244u: goto label_15d244;
        case 0x15d248u: goto label_15d248;
        case 0x15d24cu: goto label_15d24c;
        case 0x15d250u: goto label_15d250;
        case 0x15d254u: goto label_15d254;
        default: break;
    }

    ctx->pc = 0x15d138u;

label_15d138:
    // 0x15d138: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15d138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_15d13c:
    // 0x15d13c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15d13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_15d140:
    // 0x15d140: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15d140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_15d144:
    // 0x15d144: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15d144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_15d148:
    // 0x15d148: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x15d148u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15d14c:
    // 0x15d14c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15d14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_15d150:
    // 0x15d150: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x15d150u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d154:
    // 0x15d154: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x15d154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_15d158:
    // 0x15d158: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x15d158u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_15d15c:
    // 0x15d15c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x15d15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_15d160:
    // 0x15d160: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x15d160u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15d164:
    // 0x15d164: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x15d164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_15d168:
    // 0x15d168: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x15d168u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_15d16c:
    // 0x15d16c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15d16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_15d170:
    // 0x15d170: 0x2651001c  addiu       $s1, $s2, 0x1C
    ctx->pc = 0x15d170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_15d174:
    // 0x15d174: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x15d174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_15d178:
    // 0x15d178: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x15d178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_15d17c:
    // 0x15d17c: 0x10000008  b           . + 4 + (0x8 << 2)
label_15d180:
    if (ctx->pc == 0x15D180u) {
        ctx->pc = 0x15D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D17Cu;
        // 0x15d180: 0x8e54000c  lw          $s4, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D184u;
        goto label_15d184;
    }
    ctx->pc = 0x15D17Cu;
    {
        const bool branch_taken_0x15d17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D17Cu;
        // 0x15d180: 0x8e54000c  lw          $s4, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d17c) {
            ctx->pc = 0x15D1A0u;
            goto label_15d1a0;
        }
    }
    ctx->pc = 0x15D184u;
label_15d184:
    // 0x15d184: 0x0  nop
    ctx->pc = 0x15d184u;
    // NOP
label_15d188:
    // 0x15d188: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15d188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15d18c:
    // 0x15d18c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x15d18cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_15d190:
    // 0x15d190: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15d190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15d194:
    // 0x15d194: 0x8c680018  lw          $t0, 0x18($v1)
    ctx->pc = 0x15d194u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15d198:
    // 0x15d198: 0x100f809  jalr        $t0
label_15d19c:
    if (ctx->pc == 0x15D19Cu) {
        ctx->pc = 0x15D19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D198u;
        // 0x15d19c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D1A0u;
        goto label_15d1a0;
    }
    ctx->pc = 0x15D198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x15D1A0u);
        ctx->pc = 0x15D19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D198u;
        // 0x15d19c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D198u, 0x15D1A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D1A0u;
label_15d1a0:
    // 0x15d1a0: 0xc054e64  jal         func_153990
label_15d1a4:
    if (ctx->pc == 0x15D1A4u) {
        ctx->pc = 0x15D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1A0u;
        // 0x15d1a4: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D1A8u;
        goto label_15d1a8;
    }
    ctx->pc = 0x15D1A0u;
    SET_GPR_U32(ctx, 31, 0x15D1A8u);
    ctx->pc = 0x15D1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D1A0u;
    // 0x15d1a4: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153990u, 0x15D1A0u, 0x15D1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D1A8u;
label_15d1a8:
    // 0x15d1a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15d1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d1ac:
    // 0x15d1ac: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x15d1acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_15d1b0:
    // 0x15d1b0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x15d1b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_15d1b4:
    // 0x15d1b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x15d1b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15d1b8:
    // 0x15d1b8: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x15d1b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_15d1bc:
    // 0x15d1bc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_15d1c0:
    if (ctx->pc == 0x15D1C0u) {
        ctx->pc = 0x15D1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1BCu;
        // 0x15d1c0: 0x24064000  addiu       $a2, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D1C4u;
        goto label_15d1c4;
    }
    ctx->pc = 0x15D1BCu;
    {
        const bool branch_taken_0x15d1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15D1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1BCu;
        // 0x15d1c0: 0x24064000  addiu       $a2, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d1bc) {
            ctx->pc = 0x15D188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15d188;
        }
    }
    ctx->pc = 0x15D1C4u;
label_15d1c4:
    // 0x15d1c4: 0xc05cb7e  jal         func_172DF8
label_15d1c8:
    if (ctx->pc == 0x15D1C8u) {
        ctx->pc = 0x15D1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1C4u;
        // 0x15d1c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D1CCu;
        goto label_15d1cc;
    }
    ctx->pc = 0x15D1C4u;
    SET_GPR_U32(ctx, 31, 0x15D1CCu);
    ctx->pc = 0x15D1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D1C4u;
    // 0x15d1c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172DF8u, 0x15D1C4u, 0x15D1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D1CCu;
label_15d1cc:
    // 0x15d1cc: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x15d1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_15d1d0:
    // 0x15d1d0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x15d1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15d1d4:
    // 0x15d1d4: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x15d1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_15d1d8:
    // 0x15d1d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15d1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15d1dc:
    // 0x15d1dc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x15d1dcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_15d1e0:
    // 0x15d1e0: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x15d1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_15d1e4:
    // 0x15d1e4: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x15d1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_15d1e8:
    // 0x15d1e8: 0x8e440038  lw          $a0, 0x38($s2)
    ctx->pc = 0x15d1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_15d1ec:
    // 0x15d1ec: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x15d1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_15d1f0:
    // 0x15d1f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15d1f4:
    // 0x15d1f4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x15d1f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_15d1f8:
    // 0x15d1f8: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x15d1f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_15d1fc:
    // 0x15d1fc: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x15d1fcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_15d200:
    // 0x15d200: 0xaee40000  sw          $a0, 0x0($s7)
    ctx->pc = 0x15d200u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 4));
label_15d204:
    // 0x15d204: 0x8e43003c  lw          $v1, 0x3C($s2)
    ctx->pc = 0x15d204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_15d208:
    // 0x15d208: 0x4620005  bltzl       $v1, . + 4 + (0x5 << 2)
label_15d20c:
    if (ctx->pc == 0x15D20Cu) {
        ctx->pc = 0x15D20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D208u;
        // 0x15d20c: 0x3c021fff  lui         $v0, 0x1FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8191 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D210u;
        goto label_15d210;
    }
    ctx->pc = 0x15D208u;
    {
        const bool branch_taken_0x15d208 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x15d208) {
            ctx->pc = 0x15D20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D208u;
            // 0x15d20c: 0x3c021fff  lui         $v0, 0x1FFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8191 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D220u;
            goto label_15d220;
        }
    }
    ctx->pc = 0x15D210u;
label_15d210:
    // 0x15d210: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x15d210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_15d214:
    // 0x15d214: 0x10000003  b           . + 4 + (0x3 << 2)
label_15d218:
    if (ctx->pc == 0x15D218u) {
        ctx->pc = 0x15D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D214u;
        // 0x15d218: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D21Cu;
        goto label_15d21c;
    }
    ctx->pc = 0x15D214u;
    {
        const bool branch_taken_0x15d214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D214u;
        // 0x15d218: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d214) {
            ctx->pc = 0x15D224u;
            goto label_15d224;
        }
    }
    ctx->pc = 0x15D21Cu;
label_15d21c:
    // 0x15d21c: 0x0  nop
    ctx->pc = 0x15d21cu;
    // NOP
label_15d220:
    // 0x15d220: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x15d220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_15d224:
    // 0x15d224: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x15d224u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_15d228:
    // 0x15d228: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x15d228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_15d22c:
    // 0x15d22c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15d22cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15d230:
    // 0x15d230: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15d230u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15d234:
    // 0x15d234: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15d234u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15d238:
    // 0x15d238: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15d238u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_15d23c:
    // 0x15d23c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15d23cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15d240:
    // 0x15d240: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15d240u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_15d244:
    // 0x15d244: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x15d244u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_15d248:
    // 0x15d248: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x15d248u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_15d24c:
    // 0x15d24c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x15d24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_15d250:
    // 0x15d250: 0x8054e5e  j           func_153978
label_15d254:
    if (ctx->pc == 0x15D254u) {
        ctx->pc = 0x15D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D250u;
        // 0x15d254: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D258u;
        goto label_fallthrough_0x15d250;
    }
    ctx->pc = 0x15D250u;
    ctx->pc = 0x15D254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D250u;
    // 0x15d254: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153978u, 0x15D250u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_fallthrough_0x15d250:
    ctx->pc = 0x15D258u;
}
